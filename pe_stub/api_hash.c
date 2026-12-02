/*
 * pe_stub/api_hash.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 4   range: 0x140001030 - 0x1400011f0
 */

/* ---- resolve_export_by_ror13 @ 0x140001030 ---- */
longlong resolve_export_by_ror13(short *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  uint *puVar7;
  
  if ((((param_1 != (short *)0x0) && (*param_1 == 0x5a4d)) &&
      (*(int *)((longlong)*(int *)(param_1 + 0x1e) + (longlong)param_1) == 0x4550)) &&
     (uVar2 = *(uint *)((longlong)*(int *)(param_1 + 0x1e) + 0x88 + (longlong)param_1),
     uVar4 = (ulonglong)uVar2, uVar2 != 0)) {
    uVar6 = 0;
    puVar7 = (uint *)((ulonglong)*(uint *)(uVar4 + 0x20 + (longlong)param_1) + (longlong)param_1);
    uVar2 = *(uint *)(uVar4 + 0x18 + (longlong)param_1);
    if (uVar2 != 0) {
      do {
        uVar3 = 0;
        pbVar5 = (byte *)((ulonglong)*puVar7 + (longlong)param_1);
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = (uVar3 >> 0xd | uVar3 << 0x13) + (uint)bVar1;
          bVar1 = *pbVar5;
        }
        if (uVar3 == param_2) {
          return (ulonglong)
                 *(uint *)((longlong)param_1 +
                          (ulonglong)
                          *(ushort *)
                           ((longlong)param_1 +
                           uVar6 * 2 + (ulonglong)*(uint *)(uVar4 + 0x24 + (longlong)param_1)) * 4 +
                          (ulonglong)*(uint *)(uVar4 + 0x1c + (longlong)param_1)) +
                 (longlong)param_1;
        }
        uVar3 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar3;
        puVar7 = puVar7 + 1;
      } while (uVar3 < uVar2);
    }
  }
  return 0;
}

/* ---- resolve_export_checked @ 0x1400010f0 ---- */
longlong resolve_export_checked(short *param_1,uint param_2)

{
  longlong lVar1;
  
  if (param_1 == (short *)0x0) {
    return 0;
  }
  lVar1 = resolve_export_by_ror13(param_1,param_2);
  return lVar1;
}

/* ---- get_kernel32_base @ 0x140001100 ---- */
longlong get_kernel32_base(void)

{
  wchar_t wVar1;
  longlong lVar2;
  undefined8 *puVar3;
  wchar_t *pwVar4;
  wchar_t wVar5;
  wchar_t wVar6;
  wchar_t *pwVar7;
  
  if (DAT_140006010 == 0) {
    if ((ProcessEnvironmentBlock == (void *)0x0) ||
       (lVar2 = *(longlong *)((longlong)ProcessEnvironmentBlock + 0x18), lVar2 == 0)) {
      DAT_140006010 = 0;
      return 0;
    }
    for (puVar3 = *(undefined8 **)(lVar2 + 0x20); puVar3 != (undefined8 *)(lVar2 + 0x20);
        puVar3 = (undefined8 *)*puVar3) {
      pwVar4 = (wchar_t *)puVar3[10];
      if ((pwVar4 != (wchar_t *)0x0) && (DAT_140006010 = puVar3[4], DAT_140006010 != 0)) {
        wVar1 = *pwVar4;
        for (pwVar7 = L"kernel32.dll"; (wVar1 != L'\0' && (wVar5 = *pwVar7, wVar5 != L'\0'));
            pwVar7 = pwVar7 + 1) {
          wVar6 = wVar5 + L' ';
          if (0x19 < (ushort)(wVar5 + L'﾿')) {
            wVar6 = wVar5;
          }
          wVar5 = wVar1 + L' ';
          if (0x19 < (ushort)(wVar1 + L'﾿')) {
            wVar5 = wVar1;
          }
          if (wVar5 != wVar6) goto LAB_1400011cc;
          wVar1 = pwVar4[1];
          pwVar4 = pwVar4 + 1;
        }
        if (*pwVar4 == *pwVar7) goto LAB_1400011e9;
      }
LAB_1400011cc:
    }
    DAT_140006010 = 0;
  }
LAB_1400011e9:
  return DAT_140006010;
}

/* ---- FUN_1400011f0 @ 0x1400011f0 ---- */
undefined8 FUN_1400011f0(undefined8 param_1)

{
  wchar_t wVar1;
  longlong lVar2;
  undefined8 *puVar3;
  wchar_t *pwVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  wchar_t wVar6;
  wchar_t wVar7;
  wchar_t *pwVar8;
  
  if (DAT_140006010 == (short *)0x0) {
    if (ProcessEnvironmentBlock != (void *)0x0) {
      lVar2 = *(longlong *)((longlong)ProcessEnvironmentBlock + 0x18);
      if (lVar2 == 0) {
        DAT_140006010 = (short *)0x0;
      }
      else {
        for (puVar3 = *(undefined8 **)(lVar2 + 0x20); puVar3 != (undefined8 *)(lVar2 + 0x20);
            puVar3 = (undefined8 *)*puVar3) {
          pwVar4 = (wchar_t *)puVar3[10];
          if ((pwVar4 != (wchar_t *)0x0) &&
             (DAT_140006010 = (short *)puVar3[4], DAT_140006010 != (short *)0x0)) {
            wVar6 = *pwVar4;
            for (pwVar8 = L"kernel32.dll"; (wVar6 != L'\0' && (wVar1 = *pwVar8, wVar1 != L'\0'));
                pwVar8 = pwVar8 + 1) {
              wVar7 = wVar6 + L' ';
              if (0x19 < (ushort)(wVar6 + L'﾿')) {
                wVar7 = wVar6;
              }
              wVar6 = wVar1 + L' ';
              if (0x19 < (ushort)(wVar1 + L'﾿')) {
                wVar6 = wVar1;
              }
              if (wVar7 != wVar6) goto LAB_1400012ad;
              wVar6 = pwVar4[1];
              pwVar4 = pwVar4 + 1;
            }
            if (*pwVar4 == *pwVar8) goto LAB_1400012bc;
          }
LAB_1400012ad:
        }
        DAT_140006010 = (short *)0x0;
      }
    }
LAB_1400012bc:
    if (DAT_140006010 == (short *)0x0) {
      return 0;
    }
  }
  UNRECOVERED_JUMPTABLE = (code *)resolve_export_by_ror13(DAT_140006010,0xec0e4ea4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400012e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*UNRECOVERED_JUMPTABLE)(param_1);
  return uVar5;
}

