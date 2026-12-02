/*
 * pe_stub/elevate.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 2   range: 0x1400016b0 - 0x140001860
 *
 * decrypted strings in this module:
 *   0x1400016eb  "advapi32.dll"
 *   0x1400018c0  "shell32.dll"
 *   0x140001913  "runas"
 */

/* ---- is_admin @ 0x1400016b0 ---- */
ulonglong is_admin(void)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  int local_res8 [2];
  undefined4 local_res10;
  undefined2 local_res14;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_98 [2];
  ushort local_88 [13];
  undefined2 local_6e;
  
  psVar2 = (short *)get_kernel32_base();
  pcVar10 = (code *)0x0;
  if (psVar2 != (short *)0x0) {
    decode_wstring(0x1400050c0,local_88,0xd);
    local_6e = 0;
    psVar3 = (short *)FUN_1400011f0(local_88);
    pcVar10 = (code *)0x0;
    if (psVar3 != (short *)0x0) {
      pcVar4 = (code *)resolve_export_checked(psVar3,0x591ea70f);
      pcVar5 = (code *)resolve_export_checked(psVar3,0xe8e0b6ec);
      pcVar6 = (code *)resolve_export_checked(psVar3,0x5bdce983);
      pcVar7 = (code *)resolve_export_checked(psVar3,0x2889045);
      pcVar8 = (code *)resolve_export_checked(psVar3,0xce66655d);
      pcVar9 = (code *)resolve_export_by_ror13(psVar2,0xffd97fb);
      pcVar10 = pcVar9;
      if (((((pcVar4 != (code *)0x0) && (pcVar5 != (code *)0x0)) && (pcVar6 != (code *)0x0)) &&
          ((pcVar7 != (code *)0x0 && (pcVar8 != (code *)0x0)))) && (pcVar9 != (code *)0x0)) {
        local_res18 = 0;
        pcVar10 = (code *)(*pcVar4)(0xffffffffffffffff,10,&local_res18);
        if ((int)pcVar10 != 0) {
          local_res20 = 0;
          iVar1 = (*pcVar5)(local_res18,1,&local_res20);
          if (iVar1 != 0) {
            (*pcVar9)(local_res18);
            local_res10 = 0;
            local_res14 = 0x500;
            local_98[0] = 0;
            iVar1 = (*pcVar6)(&local_res10,2,0x20,0x220,0,0,0,0,0,0,local_98);
            if (iVar1 != 0) {
              local_res8[0] = 0;
              iVar1 = (*pcVar7)(local_res20,local_98[0],local_res8);
              (*pcVar8)(local_98[0]);
              pcVar10 = (code *)(*pcVar9)(local_res20);
              if ((iVar1 != 0) && (local_res8[0] != 0)) {
                return CONCAT71((int7)((ulonglong)pcVar10 >> 8),1);
              }
              goto LAB_1400017c3;
            }
          }
          pcVar10 = (code *)(*pcVar9)();
        }
      }
    }
  }
LAB_1400017c3:
  return (ulonglong)pcVar10 & 0xffffffffffffff00;
}

/* ---- relaunch_elevated_runas @ 0x140001860 ---- */
bool relaunch_elevated_runas(void)

{
  int iVar1;
  short *psVar2;
  code *pcVar3;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  ushort *local_8c8;
  undefined1 *puStack_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined8 uStack_890;
  undefined8 local_888;
  undefined8 uStack_880;
  undefined8 local_878;
  undefined8 uStack_870;
  ushort local_868 [6];
  undefined2 local_85c;
  ushort local_848 [12];
  undefined2 local_830;
  undefined1 local_808 [2048];
  
  psVar2 = (short *)get_kernel32_base();
  if (psVar2 != (short *)0x0) {
    pcVar3 = (code *)resolve_export_by_ror13(psVar2,0x45b06d8c);
    if (pcVar3 != (code *)0x0) {
      iVar1 = (*pcVar3)(0,local_808,0x400);
      if (iVar1 != 0) {
        decode_wstring(0x1400050f0,local_848,0xc);
        local_830 = 0;
        psVar2 = (short *)FUN_1400011f0(local_848);
        if (psVar2 != (short *)0x0) {
          pcVar3 = (code *)resolve_export_checked(psVar2,0xfc2ed8dd);
          if (pcVar3 != (code *)0x0) {
            decode_wstring(0x1400050e0,local_868,6);
            local_85c = 0;
            local_8c8 = local_868;
            uStack_8d0 = 0;
            puStack_8c0 = local_808;
            uStack_8a0 = 0;
            local_8b8 = 0;
            uStack_8b0 = 0;
            local_8d8 = 0x4000000070;
            local_898 = 0;
            uStack_890 = 0;
            local_8a8 = 0;
            local_888 = 0;
            uStack_880 = 0;
            local_878 = 0;
            uStack_870 = 0;
            iVar1 = (*pcVar3)(&local_8d8);
            return iVar1 != 0;
          }
        }
      }
    }
  }
  return false;
}

