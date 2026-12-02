# REVERSE ENGINEERING ANALYSIS REPORT — "RobRun-HK" fake cheat

Method: static only. Disassembly with capstone (Ghidra not installed); encrypted payload and strings recovered by emulating the sample's own routines in Unicorn. Nothing was executed on a host.
Tags: [D] read in disassembly · [E] confirmed by emulation · [I] inferred

## Samples

| Stage | File | SHA-256 | Notes |
|---|---|---|---|
| 1 loader | RobRun-HK.exe (16.4 MB) | 158c1bea59e4825001f1f272d6b7451d6b03127218ed9558d815c7e0cd6b11e3 | PE32+ GUI, unsigned, internal name `pe_stub.exe`, 22 KB of code + padded overlay |
| 2 payload | child.exe (707 KB) | ea7292389eb563d9aadb38758e156a00136d67954b0e7cc5343ac4ed4dc71da3 | PE32+ GUI, version info spoofs `RuntimeBroker.exe` / "Microsoft Windows" |

Lure: `readme.txt` "Key: ROBRH-RKB02-OR642M (7 days free)", "hk driver" — both fake.

## Stage 1 — loader function map

| Address | Name | What it does |
|---|---|---|
| 0x140001000 | entry | calls main, ExitProcess [D] |
| 0x1400031a0 | main | locate payload → elevate → exclusions → drop & run [D] |
| 0x140001030 | resolve_by_hash | ROR13 hash over export names (PEB-walked modules) [D] |
| 0x140001100 | get_kernel32 | PEB → Ldr list walk [D] |
| 0x140004620 | decode_wstr | `w ^= (0x58129cf8c3ed5c99 >> 8*(i&3)) ^ (0x168 + 0x11*i)` [D][E] |
| 0x1400016b0 | is_admin | AllocateAndInitializeSid + CheckTokenMembership [D] |
| 0x140001860 | relaunch_elevated | ShellExecuteExW verb `runas` [D] |
| 0x1400019b0 | excl_path | builds `C:\ProgramData\Windows\Microsoft…` [E] |
| 0x140001ba0 | add_defender_exclusion | hidden `powershell.exe … Add-MpPreference -ExclusionPath` ×2 via CreateProcessW [D][E] |
| 0x140002560 | find_footer | reads last 1 MB of itself, scans backwards for footer with `(f24 ^ 3*f20 ^ 0xA5C3F19D) == 'EXPL'` and version 5 [D][E] |
| 0x140004570 | decrypt_payload | layer 1 0x1400038b0: FNV-1a-64(key1) seeds an xorshift/LCG keystream (`s^=s>>12; s^=s<<25; out=s>>56; s=(s^s>>27)*0x5851f42d4c957f2d+1+i`); layer 2 0x1400032d0: **AES-256-CTR** (0x140003ac0 = 240-byte key schedule, 12-byte nonce + 32-bit big-endian counter from 1). key1 = footer[0:32], key2 = footer[0x38:0x58]^key1, nonce = footer[0x58:0x64]^footer[0:12] [Ghidra][E] |
| 0x140002b90 | drop_and_run | decrypt → check MZ → write `child.exe` → CreateProcessW [D] |

Footer at file offset 0x1071E52; encrypted data from 0xD039; real PE = first 0xACA00 bytes after decryption, rest is padding (anti-scan size inflation) [E].
Imports are only decoys (GetStockObject, LoadIconW, PeekMessageW…); everything real is hash-resolved: CreateProcessW, CreateFileW, WriteFile, VirtualAlloc, OpenProcessToken, ShellExecuteExW, … [E]

## Stage 2 — payload function map

Obfuscation: OLLVM-style control-flow flattening + mixed boolean-arithmetic opaque predicates; 18 strings in `.strenc` (decryptor 0x1400a2730, 8-byte per-string keys whitened with F3 EB E2 46 18 16 C7 BC); 216 strings lazily decrypted into a TLS buffer by per-string getters. All 234 recovered [E].

| Address | Role | Evidence (decrypted strings) |
|---|---|---|
| 0x140001000 | config_init | dwm.exe path, `moooooooooooops.cv`, `406`, `408`, `8706418256`, `1.0.0`, `ready;` `;version;` `ping` `pong` `getinfo` `info;` `task` |
| 0x140001660 / 0x140001ee0 / 0x140003190 / 0x140003a50 / 0x140004510 | anti_vm | VBox/VMware/QEMU/Parallels/Xen drivers & devices, CPUID vendor strings, GPU names incl. `anyrun GPU`, CPU models `Broadwell`/`EPYC`/`G6900` |
| 0x140016c90 | priv_and_registry_api | advapi32 token/SID/registry APIs, GetUserNameW |
| 0x1400179b0 | defender_exclusion | `powershell -Command "Add-MpPreference -ExclusionPath 'C:\ProgramData\Windows\Microsoft','C:\ProgramData\Microsoft\Windows'" && gpupdate /force` |
| 0x14001e3xx–0x14001f4xx | sysinfo | `SELECT displayName FROM AntiVirusProduct/AntiSpywareProduct` (SecurityCenter2), Windows edition/version |
| 0x140017850 / 0x140022700 | remote_shell | `cmd.exe /C `, `C:\Windows\System32\cmd.exe` |
| 0x140020370 | c2_connect / task_download | getaddrinfo(host, "408", TCP) [D]; `GET /task/%s HTTP/1.1` |
| 0x140021760 / 0x1400219b0 | token_theft | SeDebugPrivilege, SeAssignPrimaryToken, SeIncreaseQuota; `winlogon`, `smartscreen` |
| 0x140021f20 | chunked_storage | `Software\WinRAR\Libs`, `%s_%s_chunk_%d` / `tempchunk` [I: stores downloaded data in registry chunks] |
| 0x140022940 | task_handler | `createtask` `task;` `task_id;` `type;` `param;` `version;` `update` `task_done;` `closetask` |
| 0x14003xxxx (flattened) | message_dispatcher | compares incoming message with `ping`(→`pong`), `getinfo`(→`info;…`), `task` via 0x140002730 [D] |
| 0x140040210 | websocket_upgrade | `GET / HTTP/1.1 … Upgrade: websocket … Sec-WebSocket-Key: dGhlIHNhbXBsZSBub25jZQ==` (fixed RFC-6455 sample key) |
| 0x14005f6f0 / 0x14006b210 / 0x140077020 | persistence | 4 scheduled tasks (BootTrigger / TimeRepetition) with Microsoft-looking paths & descriptions |
| 0x14005f6xx | amsi_bypass | `amsi.dll` / `AmsiOpenSession` [I: patch] |
| 0x1400889c0 / 0x140089390 | fallback_c2 | 6 nested loops over {`lav`,`ini`} + `.duckdns.org`, port `406`, 3 tries each [D]; `Software\Microsoft\EventSystem` value `System` [I: cached server] |
| 0x1400a41e0 | ntdll_api | RtlSetProcessIsCritical, NtAllocate/Write/FreeVirtualMemory, NtCreateThreadEx |
| 0x1400a4370 | net_api | ws2_32 (socket/connect/send/recv/select…), ole32/oleaut32 (COM) |
| 0x14009af29 | single_instance | mutex `Global\RuntimeBrokerAds` |
| .strenc | bsod | `RtlAdjustPrivilege` + `NtRaiseHardError` |

## C2 protocol

| | |
|---|---|
| Transport | plain TCP → HTTP/1.1 WebSocket upgrade (no TLS) [D] |
| Primary | `moooooooooooops.cv:408` [D] |
| Fallback | 64 hosts `{lav,ini}^6.duckdns.org:406`, e.g. `lavlavlavlavlavlav.duckdns.org` [D] |
| Encoding | plain text, `;`-separated keyword/value pairs [I from strings] |
| Hello | `ready;` … `;version;1.0.0` (+ build id `8706418256`) [I] |
| Keep-alive | `ping` → `pong` [D] |
| Recon | `getinfo` → `info;` + user, admin state, Windows edition, AV products, GPU, HWID [I] |
| Tasks | `createtask` with `task_id;` `type;` `param;` → `task_done;` / `closetask`; payloads fetched via `GET /task/<id>` [I] |
| Other | `update`, `checkserver;`, remote shell (`cmd.exe /C`), BSOD |

Field order and task `type` values not traced — hidden by control-flow flattening; needs a debugger run in an isolated VM.

## IOCs

- Network: `moooooooooooops.cv:408`; `*.duckdns.org:406` (64 {lav,ini}^6 names)
- Files: `C:\ProgramData\Windows\Microsoft\dwm.exe`; `child.exe` dropped by loader
- Defender exclusions: `C:\ProgramData\Windows\Microsoft`, `C:\ProgramData\Microsoft\Windows`
- Scheduled tasks: `\Microsoft\Windows\SoftwareProtectionPlatform\SvcRestartTaskWindowsLogins`, `\Microsoft\Windows\RegisterDeviceAccountChange\ProgramDataUpdate`, `\Microsoft\Windows\EDP\ScheduledDef`, `\Microsoft\Location\MicrosoftUpdaterMachineCore`
- Registry: `Software\Microsoft\EventSystem\System`, `Software\WinRAR\Libs`
- Mutex: `Global\RuntimeBrokerAds`
- Build id `8706418256`, version `1.0.0`

## Detection

`robrun_hk.yar` (2 rules). Tested with yara-x 1.25: matches the loader, the extracted payload and the padded payload; 0 hits on 2,908 clean PE files from System32 and Program Files.

## Not verified

- Exact message format and task types (needs dynamic run in an isolated VM).
- What is stored under `Software\WinRAR\Libs` and `EventSystem\System`.
- Ghidra 12.2 headless (434 functions exported): the payload's main C2 loop FUN_140023a20 (~115 KB, flattened) decompiles only partially, and FUN_140048260 / FUN_1400896f0 hit the decompiler timeout; the dispatcher remains documented from disassembly.
