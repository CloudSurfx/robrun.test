import "pe"

rule RobRunHK_Loader_PeStub
{
    meta:
        description = "Fake 'RobRun-HK' cheat loader (pe_stub): ROR13 API hashing, wide-string XOR decoder, EXPL footer check, Defender-exclusion stage exports"
        author = "static analysis 2026-12-02"
        sha256 = "158c1bea59e4825001f1f272d6b7451d6b03127218ed9558d815c7e0cd6b11e3"
    strings:
        // movabs rbx,0x58129cf8c3ed5c99 ; mov edi,0x168 (string decoder @0x14000464d)
        $strdec = { 48 BB 99 5C ED C3 F8 9C 12 58 BF 68 01 00 00 }
        // payload footer check: xor edx,0xA5C3F19D ; cmp edx,'EXPL' (@0x1400027f4)
        $footer = { 81 F2 9D F1 C3 A5 81 FA 45 58 50 4C }
        // ROR13 export-name hash loop (@0x1400010a0)
        $ror13  = { C1 C8 0D 48 8D 52 01 0F B6 C9 03 C1 0F B6 0A 84 C9 75 ED }
        $exp1 = "excl_runtime_ps_excl_apply" ascii
        $exp2 = "excl_runtime_uac_before_unpack" ascii
        $name = "pe_stub.exe" ascii
    condition:
        uint16(0) == 0x5A4D and
        ( ($strdec and $footer) or (2 of ($exp*) and $name) or ($footer and $ror13) )
}

rule RobRunHK_Payload_RuntimeBrokerRAT
{
    meta:
        description = "Second-stage backdoor dropped by RobRun-HK (masquerades as RuntimeBroker.exe, WebSocket C2, .strenc strings)"
        author = "static analysis 2026-12-02"
        sha256 = "ea7292389eb563d9aadb38758e156a00136d67954b0e7cc5343ac4ed4dc71da3"
    strings:
        // .strenc decryptor: per-byte key whitening xor 0xF3,0xEB,0xE2,0x46,0x18,0x16,0xC7,0xBC (@0x1400a2857)
        $keyxor = { 40 80 F6 F3 40 88 74 24 16 41 80 F0 EB 44 88 44 24 15 80 F3 E2 }
        // TLS-backed lazy string getter (mov rcx,gs:[58h] ; mov rax,[rcx+rax*8])
        $getter = { 8B 05 ?? ?? ?? ?? 65 48 8B 0C 25 58 00 00 00 48 8B 04 C1 48 8D 90 ?? ?? 00 00 48 8D 0D ?? ?? ?? ?? E8 }
        $clsid = "{3E5FC7F9-9A51-4367-9063-A120244FBEC7}" wide
        $elev  = "Elevation:Administrator!new:" wide
        $chunk = "%s_%s_tempchunk_%d" ascii
        $rb    = "RuntimeBroker.exe" wide
    condition:
        uint16(0) == 0x5A4D and
        ( $keyxor or (#getter > 50 and 2 of ($clsid, $elev, $chunk, $rb)) )
}
