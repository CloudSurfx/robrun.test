# RobRun-HK — decompiled project (reconstructed)

Ghidra 12.2 pseudo-C of the fake "RobRun-HK" cheat. **Not compilable** and **not the original source**:
original file names were not in the binaries, so module names below are reconstructed from
which code sits together (linker order) and what it does (decrypted strings + API calls).

Each `.c` file starts with a header listing its address range and every decrypted string it uses.
Known functions are renamed (e.g. `find_payload_footer`); string getters are called `str_<addr>()`
and every call is annotated with the decrypted text. Unrenamed code keeps Ghidra's `FUN_<addr>` names.

```
RobRun-HK-decompiled/
├── README.md                      this file
├── docs/
│   ├── REPORT.md                  full analysis report (behaviour, C2 protocol, function map)
│   ├── IOCs.txt                   domains, ports, paths, tasks, mutex, hashes
│   └── robrun_hk.yar              YARA rules (tested: 0 false positives on 2,908 clean files)
│
├── pe_stub/                       STAGE 1 — RobRun-HK.exe (loader/dropper, MSVC)
│   ├── main.c                     main(): find payload → elevate → Defender exclusions → drop & run
│   ├── crt_entry.c                entry, __chkstk
│   ├── api_hash.c                 PEB walk + ROR13 export-hash API resolving
│   ├── strings.c                  decode_wstring(): wide-string XOR decoder
│   ├── decoy.c                    harmless API calls to look normal
│   ├── util_paths.c               own path, create directories
│   ├── elevate.c                  is_admin, relaunch via "runas"
│   ├── exclusions.c               hidden PowerShell Add-MpPreference + excl_* exports
│   ├── overlay_footer.c           find the "EXPL" footer at the end of the exe
│   ├── dropper.c                  decrypt, check MZ, write child.exe, CreateProcessW
│   └── crypto/
│       ├── payload_decrypt.c      decrypt_payload(): both layers + key derivation
│       ├── fnv_keystream.c        layer 1: FNV-1a-64 seeded XOR keystream
│       └── aes256_ctr.c           layer 2: AES-256-CTR
│
└── agent/                         STAGE 2 — child.exe → dwm.exe (backdoor, clang + obfuscator)
    ├── config.c                   C2 host, ports 406/408, build id, version, protocol keywords
    ├── dispatcher.c               main message loop (115 KB, flattened; Ghidra output partial)
    ├── tasks.c                    createtask / closetask / task_done, process start/kill
    ├── shell.c                    cmd.exe /C remote commands
    ├── net/
    │   ├── c2_client.c            connect loop, checkserver, random id
    │   ├── websocket.c            WebSocket handshake
    │   ├── http_task.c            GET /task/<id> downloads
    │   └── fallback_dga.c         {lav,ini}^6.duckdns.org:406 fallback servers
    ├── installer.c                copy self to C:\ProgramData\Windows\Microsoft\dwm.exe
    ├── persistence.c              4 fake-Microsoft scheduled tasks (COM)
    ├── defender.c                 Defender exclusions + gpupdate
    ├── amsi_inject.c              AMSI patch, WriteProcessMemory
    ├── token.c                    SeDebugPrivilege, winlogon token theft
    ├── privileges.c               advapi32 table, admin/SID/user name
    ├── antivm.c                   VirtualBox/VMware/QEMU/Parallels/Xen/Hyper-V/ANY.RUN checks
    ├── sysinfo.c                  AV products (WMI), Windows edition/version
    ├── hwid.c                     volume serial
    ├── chunk_store.c              data chunks in HKCU\Software\WinRAR\Libs
    ├── window.c                   hidden window + message loop
    ├── bsod.c                     NtRaiseHardError
    ├── fsutil.c                   file/dir helpers
    ├── dynapi.c                   runtime-resolved ntdll / ws2_32 / ole32 / oleaut32
    ├── obfuscation/strenc.c       .strenc decryptor + TLS string helpers
    ├── runtime_crt.c              compiler runtime leftovers
    └── unknown/                   2 large blocks with no strings or recognisable APIs (purpose unknown)
```

Where to start reading: `pe_stub/main.c`, then `agent/config.c` → `agent/net/c2_client.c` → `agent/tasks.c`.

Not decompiled fully by Ghidra: `agent/dispatcher.c` (flattened control flow) and two functions that hit the
decompiler timeout (marked "decompile mislukt" inside their file).
