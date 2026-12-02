/*
 * pe_stub/util_paths.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 3   range: 0x140001300 - 0x1400015c0
 */

/* ---- create_directory_tree @ 0x140001300 ---- */
undefined8 create_directory_tree(short *param_1)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ulonglong in_RAX;
  short *psVar7;
  code *pcVar8;
  uint uVar9;
  ulonglong uVar10;
  ushort *puVar11;
  ulonglong uVar12;
  ushort local_818 [1024];
  
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    psVar7 = (short *)get_kernel32_base();
    in_RAX = 0;
    if (psVar7 != (short *)0x0) {
      pcVar8 = (code *)resolve_export_by_ror13(psVar7,0x9fcf597b);
      in_RAX = 0;
      if (pcVar8 != (code *)0x0) {
        sVar1 = *param_1;
        uVar5 = 0;
        while (sVar1 != 0) {
          uVar9 = uVar5 + 1;
          if (0x3ff < uVar9) break;
          local_818[uVar5] = param_1[uVar5];
          uVar5 = uVar9;
          sVar1 = param_1[uVar9];
        }
        local_818[uVar5] = 0;
        uVar12 = (ulonglong)local_818[1];
        if ((local_818[0] == 0) || (local_818[1] != 0x3a)) {
          if ((local_818[0] == 0x5c) && (local_818[1] == 0x5c)) {
            uVar10 = 2;
            uVar9 = 2;
            uVar6 = 0;
            while ((local_818[2] != 0 && (uVar9 = (uint)uVar10, (int)uVar6 < 2))) {
              if ((local_818[uVar10] == 0x5c) || (local_818[uVar10] == 0x2f)) {
                bVar4 = true;
              }
              else {
                bVar4 = false;
              }
              uVar9 = uVar9 + 1;
              uVar10 = (ulonglong)uVar9;
              uVar3 = uVar6 + 1;
              if (!bVar4) {
                uVar3 = uVar6;
              }
              uVar12 = (ulonglong)uVar3;
              local_818[2] = local_818[uVar10];
              uVar6 = uVar3;
            }
          }
          else {
            uVar9 = 0;
          }
        }
        else {
          uVar12 = (ulonglong)local_818[2];
          if ((local_818[2] == 0x5c) || (local_818[2] == 0x2f)) {
            uVar9 = 3;
          }
          else {
            uVar9 = 2;
          }
        }
        if (uVar9 < uVar5) {
          uVar12 = (ulonglong)(uVar5 - uVar9);
          puVar11 = local_818 + uVar9;
          do {
            uVar2 = *puVar11;
            if ((uVar2 == 0x5c) || (uVar2 == 0x2f)) {
              *puVar11 = 0;
              if (local_818[uVar9] != 0) {
                (*pcVar8)(local_818,0);
              }
              *puVar11 = uVar2;
            }
            puVar11 = puVar11 + 1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
          uVar12 = (*pcVar8)(local_818,0);
        }
        return CONCAT71((int7)(uVar12 >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

/* ---- get_self_path @ 0x1400014d0 ---- */
ulonglong get_self_path(ushort *param_1,uint param_2)

{
  bool bVar1;
  short *psVar2;
  code *pcVar3;
  ushort *puVar4;
  undefined7 uVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  psVar2 = (short *)get_kernel32_base();
  pcVar3 = (code *)0x0;
  if ((((psVar2 != (short *)0x0) &&
       (pcVar3 = (code *)resolve_export_by_ror13(psVar2,0x45b06d8c), pcVar3 != (code *)0x0)) &&
      (param_1 != (ushort *)0x0)) && (param_2 != 0)) {
    pcVar3 = (code *)(*pcVar3)(0,param_1);
    if (((uint)pcVar3 != 0) && ((uint)pcVar3 < param_2)) {
      pcVar3 = (code *)(ulonglong)*param_1;
      puVar6 = (ushort *)0x0;
      puVar7 = param_1;
      if (*param_1 != 0) {
        do {
          if (((short)pcVar3 == 0x5c) || ((short)pcVar3 == 0x2f)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          puVar4 = puVar7;
          if (!bVar1) {
            puVar4 = puVar6;
          }
          puVar7 = puVar7 + 1;
          pcVar3 = (code *)(ulonglong)*puVar7;
          puVar6 = puVar4;
        } while (*puVar7 != 0);
        pcVar3 = (code *)0x0;
        if (puVar4 != (ushort *)0x0) {
          uVar5 = (undefined7)((ulonglong)(param_1 + 2) >> 8);
          if (((puVar4 == param_1 + 2) && (param_1[1] == 0x3a)) || (puVar4 == param_1)) {
            puVar4[1] = 0;
            return CONCAT71(uVar5,1);
          }
          *puVar4 = 0;
          return CONCAT71(uVar5,1);
        }
      }
    }
    *param_1 = 0;
  }
  return (ulonglong)pcVar3 & 0xffffffffffffff00;
}

/* ---- FUN_1400015c0 @ 0x1400015c0 ---- */
ulonglong FUN_1400015c0(undefined2 *param_1,uint param_2,short *param_3,short *param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  ulonglong in_RAX;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if ((((param_1 == (undefined2 *)0x0) || (param_2 == 0)) || (param_3 == (short *)0x0)) ||
     (param_4 == (short *)0x0)) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar6 = 0;
  uVar3 = 0;
  if (*param_3 != 0) {
    do {
      iVar2 = (int)uVar6;
      uVar4 = iVar2 + 1;
      if (param_2 <= uVar4) goto LAB_140001694;
      sVar1 = param_3[uVar6];
      param_1[uVar6] = sVar1;
      in_RAX = uVar6;
      uVar6 = (ulonglong)uVar4;
    } while (param_3[uVar4] != 0);
    uVar3 = uVar4;
    if (((uVar4 != 0) && (sVar1 != 0x5c)) &&
       ((sVar1 != 0x2f && ((*param_4 != 0x5c && (*param_4 != 0x2f)))))) {
      uVar3 = iVar2 + 2;
      in_RAX = (ulonglong)uVar3;
      if (param_2 <= uVar3) goto LAB_140001694;
      param_1[uVar4] = 0x5c;
    }
  }
  uVar4 = 0;
  sVar1 = *param_4;
  uVar6 = 0;
  while( true ) {
    if (sVar1 == 0) {
      param_1[uVar4 + uVar3] = 0;
      return CONCAT71((uint7)(uint3)(uVar4 + uVar3 >> 8),1);
    }
    uVar5 = (int)uVar6 + uVar3;
    uVar4 = uVar5 + 1;
    in_RAX = (ulonglong)uVar4;
    if (param_2 <= uVar4) break;
    uVar4 = (int)uVar6 + 1;
    param_1[uVar5] = param_4[uVar6];
    sVar1 = param_4[uVar4];
    uVar6 = (ulonglong)uVar4;
  }
LAB_140001694:
  *param_1 = 0;
  return in_RAX & 0xffffffffffffff00;
}

