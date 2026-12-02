/*
 * pe_stub/overlay_footer.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 4   range: 0x140002560 - 0x1400029d0
 */

/* ---- find_payload_footer @ 0x140002560 ---- */
ulonglong find_payload_footer(undefined8 *param_1,uint *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  uint uVar4;
  code *in_RAX;
  short *psVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code cVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint local_res8 [2];
  uint *local_res10;
  code *local_res18;
  code *local_res20;
  undefined8 in_stack_fffffffffffff798;
  undefined4 uVar15;
  undefined1 local_848 [2056];
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffff798 >> 0x20);
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    *(undefined4 *)(param_1 + 0x11) = 0;
    local_res10 = param_2;
    psVar5 = (short *)get_kernel32_base();
    pcVar6 = (code *)resolve_export_by_ror13(psVar5,0x91afca54);
    in_RAX = (code *)0x0;
    if ((pcVar6 != (code *)0x0) &&
       (pcVar6 = (code *)(*pcVar6)(0,0x100000,0x3000,4), in_RAX = pcVar6, pcVar6 != (code *)0x0)) {
      psVar5 = (short *)get_kernel32_base();
      in_RAX = (code *)0x0;
      if (psVar5 != (short *)0x0) {
        local_res18 = (code *)resolve_export_by_ror13(psVar5,0x7c0017bb);
        pcVar7 = (code *)resolve_export_by_ror13(psVar5,0xdf7d9bad);
        pcVar8 = (code *)resolve_export_by_ror13(psVar5,0x76da08ac);
        pcVar9 = (code *)resolve_export_by_ror13(psVar5,0x10fa6516);
        pcVar10 = (code *)resolve_export_by_ror13(psVar5,0xffd97fb);
        local_res20 = pcVar10;
        in_RAX = (code *)resolve_export_by_ror13(psVar5,0x45b06d8c);
        pcVar3 = local_res18;
        if (((((local_res18 != (code *)0x0) && (pcVar7 != (code *)0x0)) && (pcVar8 != (code *)0x0))
            && ((pcVar9 != (code *)0x0 && (pcVar10 != (code *)0x0)))) &&
           ((in_RAX != (code *)0x0 &&
            ((in_RAX = (code *)(*in_RAX)(0,local_848,0x400), (int)in_RAX != 0 &&
             (in_RAX = (code *)(*pcVar3)(local_848,0x80000000,1,0,CONCAT44(uVar15,3),0x80,0),
             in_RAX != (code *)0xffffffffffffffff)))))) {
          uVar4 = (*pcVar7)(in_RAX,0);
          uVar13 = 0x100000;
          if (uVar4 < 0x100000) {
            uVar13 = uVar4;
          }
          iVar12 = uVar4 - uVar13;
          if (uVar4 <= uVar13) {
            iVar12 = 0;
          }
          (*pcVar8)(in_RAX,iVar12,0,0);
          local_res8[0] = 0;
          iVar12 = (*pcVar9)(in_RAX,pcVar6,uVar13,local_res8,0);
          in_RAX = (code *)(*local_res20)(in_RAX);
          if ((iVar12 != 0) && (0xbf < local_res8[0])) {
            uVar13 = local_res8[0] - 0x80;
            in_RAX = (code *)0x2000000;
            if (local_res8[0] < 0x2000000) {
              in_RAX = (code *)(ulonglong)local_res8[0];
            }
            uVar14 = uVar13 - (uint)in_RAX;
            if (uVar13 <= (uint)in_RAX) {
              uVar14 = 0;
            }
            iVar12 = uVar4 - local_res8[0];
            if (uVar4 <= local_res8[0]) {
              iVar12 = 0;
            }
            if (uVar14 < uVar13) {
              in_RAX = pcVar6 + (ulonglong)uVar13 + 0x22;
              cVar11 = *in_RAX;
              while( true ) {
                pcVar6 = in_RAX + -1;
                uVar4 = CONCAT31(CONCAT21(CONCAT11(in_RAX[1],cVar11),*pcVar6),in_RAX[-2]);
                if (((*(uint *)(in_RAX + 2) ^ uVar4 * 2 ^ uVar4) == 0xe993a9d8) &&
                   ((*(uint *)(in_RAX + 6) ^ (uVar4 ^ 0x288) >> 3) == 5)) {
                  uVar1 = *(undefined8 *)(in_RAX + -0x1a);
                  *param_1 = *(undefined8 *)(in_RAX + -0x22);
                  param_1[1] = uVar1;
                  uVar1 = *(undefined8 *)(in_RAX + -10);
                  param_1[2] = *(undefined8 *)(in_RAX + -0x12);
                  param_1[3] = uVar1;
                  uVar1 = *(undefined8 *)(in_RAX + 6);
                  param_1[4] = *(undefined8 *)(in_RAX + -2);
                  param_1[5] = uVar1;
                  uVar1 = *(undefined8 *)(in_RAX + 0x16);
                  param_1[6] = *(undefined8 *)(in_RAX + 0xe);
                  param_1[7] = uVar1;
                  uVar1 = *(undefined8 *)(in_RAX + 0x26);
                  param_1[8] = *(undefined8 *)(in_RAX + 0x1e);
                  param_1[9] = uVar1;
                  uVar1 = *(undefined8 *)(in_RAX + 0x36);
                  param_1[10] = *(undefined8 *)(in_RAX + 0x2e);
                  param_1[0xb] = uVar1;
                  uVar1 = *(undefined8 *)(in_RAX + 0x46);
                  param_1[0xc] = *(undefined8 *)(in_RAX + 0x3e);
                  param_1[0xd] = uVar1;
                  uVar1 = *(undefined8 *)(in_RAX + 0x4e);
                  uVar2 = *(undefined8 *)(in_RAX + 0x56);
                  *(uint *)(param_1 + 0x10) = uVar4;
                  param_1[0xe] = uVar1;
                  param_1[0xf] = uVar2;
                  uVar15 = *(undefined4 *)(in_RAX + 0x5a);
                  *(undefined1 *)(param_1 + 0x11) = 1;
                  *(undefined4 *)((longlong)param_1 + 0x84) = uVar15;
                  if (local_res10 != (uint *)0x0) {
                    in_RAX = (code *)(ulonglong)(iVar12 + uVar13);
                    *local_res10 = iVar12 + uVar13;
                  }
                  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
                }
                if (uVar13 == 0) break;
                uVar13 = uVar13 - 1;
                in_RAX = in_RAX + -1;
                if (uVar13 <= uVar14) break;
                cVar11 = *pcVar6;
              }
            }
          }
        }
      }
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

/* ---- sub_clamped @ 0x140002900 ---- */
int sub_clamped(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_2 <= param_1) {
    iVar1 = 0;
  }
  return iVar1;
}

/* ---- footer_get_layout @ 0x140002910 ---- */
uint * footer_get_layout(uint *param_1,longlong param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  if (*(char *)(param_2 + 0x88) != '\0') {
    uVar2 = *(uint *)(param_2 + 0x2c);
    uVar3 = *(undefined2 *)(param_2 + 0x36);
    *param_1 = uVar2;
    uVar5 = CONCAT31(CONCAT21(uVar3,*(undefined1 *)(param_2 + 0x35)),*(undefined1 *)(param_2 + 0x34)
                    );
    uVar1 = *(undefined1 *)(param_2 + 0x76);
    param_1[1] = uVar5;
    uVar4 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_2 + 0x77),uVar1),
                              *(undefined1 *)(param_2 + 0x75)),*(undefined1 *)(param_2 + 0x74));
    param_1[2] = uVar4;
    if (uVar4 == 0) {
      param_1[2] = 1;
    }
    param_1[3] = uVar5 + uVar2;
    *(bool *)(param_1 + 4) = 0x1ff < uVar2;
  }
  return param_1;
}

/* ---- pe_real_size @ 0x1400029d0 ---- */
ulonglong pe_real_size(char *param_1,ulonglong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  char *pcVar5;
  ulonglong uVar6;
  
  if ((((param_1 != (char *)0x0) && (0x3f < param_2)) && (*param_1 == 'M')) && (param_1[1] == 'Z'))
  {
    uVar1 = *(uint *)(param_1 + 0x3c);
    if ((((0x3f < uVar1) && (uVar1 + 0x1a <= param_2)) &&
        ((uVar6 = (ulonglong)uVar1, param_1[uVar1] == 'P' &&
         ((param_1[uVar1 + 1] == 'E' && (param_1[uVar1 + 2] == '\0')))))) &&
       (param_1[uVar1 + 3] == '\0')) {
      uVar2 = 0;
      lVar4 = (ulonglong)CONCAT11(param_1[(ulonglong)uVar1 + 0x15],param_1[(ulonglong)uVar1 + 0x14])
              + 0x18 + uVar6;
      if (uVar1 + 0x58 <= param_2) {
        uVar2 = (ulonglong)
                CONCAT31(CONCAT21(CONCAT11(param_1[uVar6 + 0x57],param_1[uVar6 + 0x56]),
                                  param_1[uVar6 + 0x55]),param_1[uVar6 + 0x54]);
      }
      if ((CONCAT11(param_1[(ulonglong)uVar1 + 7],param_1[(ulonglong)uVar1 + 6]) != 0) &&
         (uVar6 = (ulonglong)CONCAT11(param_1[(ulonglong)uVar1 + 7],param_1[(ulonglong)uVar1 + 6]),
         lVar4 + uVar6 * 0x28 <= param_2)) {
        pcVar5 = param_1 + lVar4 + 0x16;
        do {
          uVar3 = (ulonglong)CONCAT31(CONCAT21(*(undefined2 *)pcVar5,pcVar5[-1]),pcVar5[-2]) +
                  (ulonglong)*(uint *)(pcVar5 + -6);
          if ((uVar2 < uVar3) && (uVar3 <= param_2)) {
            uVar2 = uVar3;
          }
          pcVar5 = pcVar5 + 0x28;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      if ((0x3f < uVar2) && (uVar2 <= param_2)) {
        param_2 = uVar2;
      }
      return param_2;
    }
  }
  return 0;
}

