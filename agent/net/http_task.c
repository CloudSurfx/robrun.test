/*
 * agent/net/http_task.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 8   range: 0x140020030 - 0x140021110
 *
 * decrypted strings in this module:
 *   0x1400210c0  "GET /task/%s HTTP/1.1\r\nHost: %s\r\nUser-Agent: %s\r\nConnection: close\r\n\r\n"
 */

/* ---- FUN_140020030 @ 0x140020030 ---- */
void FUN_140020030(longlong param_1)

{
  longlong lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1400ab720);
  if (DAT_1400bb750 < 0x400) {
    lVar1 = (longlong)DAT_1400bb750;
    DAT_1400bb750 = DAT_1400bb750 + 1;
    FUN_140002dd0((longlong)(&DAT_1400ab750 + lVar1 * 0x40),0x40,param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1400ab720);
  return;
}

/* ---- FUN_1400200a0 @ 0x1400200a0 ---- */
void FUN_1400200a0(LPCSTR param_1,undefined4 param_2)

{
  int iVar1;
  HANDLE hHeap;
  LPSTR lpString1;
  LPSTR local_18;
  
  if ((param_1 != (LPCSTR)0x0) && (*param_1 != '\0')) {
    FUN_1400201b0();
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1400bb758);
    for (local_18 = DAT_1400bb780; local_18 != (LPCSTR)0x0; local_18 = *(LPSTR *)(local_18 + 0x48))
    {
      iVar1 = lstrcmpA(local_18,param_1);
      if (iVar1 == 0) {
        *(undefined4 *)(local_18 + 0x40) = param_2;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1400bb758);
        return;
      }
    }
    hHeap = GetProcessHeap();
    lpString1 = HeapAlloc(hHeap,8,0x50);
    if (lpString1 != (LPSTR)0x0) {
      lstrcpynA(lpString1,param_1,0x40);
      *(undefined4 *)(lpString1 + 0x40) = param_2;
      *(LPSTR *)(lpString1 + 0x48) = DAT_1400bb780;
      DAT_1400bb780 = lpString1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1400bb758);
  }
  return;
}

/* ---- FUN_1400201b0 @ 0x1400201b0 ---- */
void FUN_1400201b0(void)

{
  int iVar1;
  
  iVar1 = 0;
  LOCK();
  if (DAT_1400bb7dc == 0) {
    DAT_1400bb7dc = 1;
  }
  else {
    iVar1 = DAT_1400bb7dc;
  }
  UNLOCK();
  if (iVar1 == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1400bb758);
  }
  return;
}

/* ---- FUN_1400201e0 @ 0x1400201e0 ---- */
undefined4 FUN_1400201e0(LPCSTR param_1)

{
  int iVar1;
  LPCSTR local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((param_1 == (LPCSTR)0x0) || (*param_1 == '\0')) {
    local_c = 0;
  }
  else {
    FUN_1400201b0();
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1400bb758);
    local_10 = 0;
    for (local_18 = DAT_1400bb780; local_18 != (LPCSTR)0x0; local_18 = *(LPCSTR *)(local_18 + 0x48))
    {
      iVar1 = lstrcmpA(local_18,param_1);
      if (iVar1 == 0) {
        local_10 = *(undefined4 *)(local_18 + 0x40);
        break;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1400bb758);
    local_c = local_10;
  }
  return local_c;
}

/* ---- FUN_140020290 @ 0x140020290 ---- */
void FUN_140020290(LPCSTR param_1)

{
  int iVar1;
  HANDLE hHeap;
  LPCSTR local_20;
  LPCSTR local_18;
  
  if ((param_1 != (LPCSTR)0x0) && (*param_1 != '\0')) {
    FUN_1400201b0();
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1400bb758);
    local_18 = (LPCSTR)0x0;
    for (local_20 = DAT_1400bb780; local_20 != (LPCSTR)0x0; local_20 = *(LPCSTR *)(local_20 + 0x48))
    {
      iVar1 = lstrcmpA(local_20,param_1);
      if (iVar1 == 0) {
        if (local_18 == (LPCSTR)0x0) {
          DAT_1400bb780 = *(LPCSTR *)(local_20 + 0x48);
        }
        else {
          *(undefined8 *)(local_18 + 0x48) = *(undefined8 *)(local_20 + 0x48);
        }
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,local_20);
        break;
      }
      local_18 = local_20;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1400bb758);
  }
  return;
}

/* ---- http_fetch_task @ 0x140020370 ---- */
ulonglong http_fetch_task(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  short *psVar5;
  longlong lVar6;
  code *pcVar7;
  int iVar8;
  BOOL BVar9;
  undefined4 uVar10;
  LPVOID pvVar11;
  HANDLE pvVar12;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 uVar13;
  undefined4 extraout_var_03;
  char *pcVar14;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined1 *puVar15;
  bool bVar16;
  longlong lStackX_8;
  int aiStackX_10 [2];
  longlong alStackX_18 [2];
  undefined1 uStack00000000000000b0;
  undefined1 uStack00000000000000b8;
  undefined1 uStack00000000000000bc;
  undefined1 uStack00000000000000c0;
  undefined1 uStack00000000000000c8;
  undefined1 uStack00000000000000cc;
  undefined1 uStack00000000000000d0;
  undefined1 uStack00000000000000d8;
  undefined1 uStack00000000000000e0;
  undefined1 uStack00000000000000e8;
  undefined1 uStack00000000000000ec;
  undefined1 uStack00000000000000f0;
  undefined1 uStack00000000000000f4;
  undefined1 uStack0000000000000118;
  undefined1 uStack0000000000000198;
  undefined1 uStack0000000000000218;
  undefined8 uStack_20;
  
  uStack_20 = 0x14002037d;
  pvVar11 = (LPVOID)FUN_1400a69b0();
  lVar6 = -(longlong)pvVar11;
  *(undefined8 *)(&uStack00000000000000e0 + lVar6) = param_4;
  *(undefined8 *)(&uStack00000000000000d8 + lVar6) = param_3;
  *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x90) = param_2;
  *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x80) = param_1;
  if (((((((*(longlong *)((longlong)alStackX_18 + lVar6 + 0x80) == 0) ||
          (*(longlong *)((longlong)alStackX_18 + lVar6 + 0x90) == 0)) ||
         (*(longlong *)(&uStack00000000000000d8 + lVar6) == 0)) ||
        ((DAT_1400c3848 == (code *)0x0 || (DAT_1400c3850 == (code *)0x0)))) ||
       ((DAT_1400c3858 == (code *)0x0 ||
        ((DAT_1400c3828 == (code *)0x0 || (DAT_1400c3860 == (code *)0x0)))))) ||
      (DAT_1400c3868 == (code *)0x0)) ||
     (((DAT_1400c3870 == (code *)0x0 || (DAT_1400c3878 == (code *)0x0)) ||
      (DAT_1400c3880 == (code *)0x0)))) {
    *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
    puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
  }
  else {
    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x14002042b;
    pvVar12 = GetProcessHeap();
    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x14002043f;
    pvVar11 = HeapAlloc(pvVar12,8,0x300000);
    *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18) = pvVar11;
    if (*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) == 0) {
      *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
      puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
    }
    else {
      *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020469;
      iVar8 = (*DAT_1400c3848)(0x202);
      if (iVar8 == 0) {
        *(undefined1 **)((longlong)aiStackX_10 + lVar6 + -8) = &uStack0000000000000198 + lVar6;
        *(undefined4 *)((longlong)aiStackX_10 + lVar6) = 0x80;
        *(undefined8 *)((longlong)alStackX_18 + lVar6) = 0;
        *(undefined8 *)((longlong)alStackX_18 + lVar6 + 8) = 0;
        *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400204cf;
        iVar8 = WideCharToMultiByte(0,0,DAT_1400ab0a8,-1,
                                    *(LPSTR *)((longlong)aiStackX_10 + lVar6 + -8),
                                    *(int *)((longlong)aiStackX_10 + lVar6),
                                    *(LPCSTR *)((longlong)alStackX_18 + lVar6),
                                    *(LPBOOL *)((longlong)alStackX_18 + lVar6 + 8));
        if (iVar8 == 0) {
          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400204da;
          (*DAT_1400c3868)();
          pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400204e5;
          pvVar12 = GetProcessHeap();
          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400204f3;
          BVar9 = HeapFree(pvVar12,0,pvVar11);
          pvVar11 = (LPVOID)CONCAT44(extraout_var_00,BVar9);
          *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
          puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
        }
        else if ((DAT_1400ab100 == (char *)0x0) || (*DAT_1400ab100 == '\0')) {
          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020519;
          (*DAT_1400c3868)();
          pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020524;
          pvVar12 = GetProcessHeap();
          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020532;
          BVar9 = HeapFree(pvVar12,0,pvVar11);
          pvVar11 = (LPVOID)CONCAT44(extraout_var_01,BVar9);
          *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
          puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
        }
        else {
          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020551;
          FUN_140040280(&uStack00000000000000e8 + lVar6,0,0x30);
          *(undefined4 *)(&uStack00000000000000ec + lVar6) = 2;
          *(undefined4 *)(&uStack00000000000000f0 + lVar6) = 1;
          *(undefined4 *)(&uStack00000000000000f4 + lVar6) = 6;
          *(undefined8 *)(&uStack00000000000000c0 + lVar6) = 0;
          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400205a6;
          iVar8 = (*DAT_1400c3878)(&uStack0000000000000198 + lVar6,DAT_1400ab100,
                                   &uStack00000000000000e8 + lVar6,&uStack00000000000000c0 + lVar6);
          puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
          if (iVar8 == 0) {
            *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28) = 0xffffffffffffffff;
            *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x78) =
                 *(undefined8 *)(&uStack00000000000000c0 + lVar6);
            while (*(longlong *)((longlong)alStackX_18 + lVar6 + 0x78) != 0) {
              uVar10 = *(undefined4 *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x78) + 0xc);
              uVar1 = *(undefined4 *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x78) + 8);
              uVar2 = *(undefined4 *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x78) + 4);
              *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020627;
              uVar13 = (*DAT_1400c3850)(uVar2,uVar1,uVar10);
              *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28) = uVar13;
              if (*(longlong *)((longlong)alStackX_18 + lVar6 + 0x28) != -1) {
                uVar13 = *(undefined8 *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x78) + 0x10)
                ;
                uVar4 = *(undefined8 *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x78) + 0x20);
                *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x14002065c;
                iVar8 = (*DAT_1400c3858)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28),uVar4
                                         ,uVar13);
                if (iVar8 == 0) break;
                *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020671;
                (*DAT_1400c3888)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28));
                *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28) = 0xffffffffffffffff;
              }
              *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x78) =
                   *(undefined8 *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x78) + 0x28);
            }
            uVar13 = *(undefined8 *)(&uStack00000000000000c0 + lVar6);
            *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400206a6;
            (*DAT_1400c3880)(uVar13);
            if (*(longlong *)((longlong)alStackX_18 + lVar6 + 0x28) == -1) {
              *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400206b4;
              (*DAT_1400c3868)();
              pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
              *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400206bf;
              pvVar12 = GetProcessHeap();
              *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400206cd;
              BVar9 = HeapFree(pvVar12,0,pvVar11);
              pvVar11 = (LPVOID)CONCAT44(extraout_var_03,BVar9);
              *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
              puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
            }
            else {
              uVar13 = *(undefined8 *)(&uStack00000000000000d8 + lVar6);
              *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400206fc;
              pcVar14 = (char *)str_1400210c0() /* "GET /task/%s HTTP/1.1\r\nHost: %s\r\nUser-Agent: %s\r\nConnection: close\r\n\r\n" */;
              *(undefined8 *)((longlong)aiStackX_10 + lVar6 + -8) = uVar13;
              *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020717;
              FUN_140002bd0((char *)((longlong)register0x00000020 + lVar6 + 0x398),pcVar14);
              pcVar7 = DAT_1400c3828;
              *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x14002072c;
              iVar8 = lstrlenA((LPCSTR)((longlong)register0x00000020 + lVar6 + 0x398));
              *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020741;
              uVar10 = (*pcVar7)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28),
                                 (longlong)register0x00000020 + lVar6 + 0x398,iVar8,0);
              *(undefined4 *)(&uStack00000000000000cc + lVar6) = uVar10;
              if (*(int *)(&uStack00000000000000cc + lVar6) < 1) {
                *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020760;
                (*DAT_1400c3888)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28));
                *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020766;
                (*DAT_1400c3868)();
                pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
                *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020771;
                pvVar12 = GetProcessHeap();
                *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x14002077f;
                BVar9 = HeapFree(pvVar12,0,pvVar11);
                pvVar11 = (LPVOID)CONCAT44(extraout_var_04,BVar9);
                *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
                puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
              }
              else {
                *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x38) = 0;
                *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x34) = 0;
                *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x17) = 0;
                *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x44) = 0;
                do {
                  *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400207c5;
                  uVar10 = (*DAT_1400c3860)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28),
                                            (longlong)register0x00000020 + lVar6 + 0x738,0x1000,0);
                  *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x74) = uVar10;
                  if (*(int *)((longlong)alStackX_18 + lVar6 + 0x74) < 1) break;
                  if (0x300000 <
                      (uint)(*(int *)((longlong)alStackX_18 + lVar6 + 0x38) +
                            *(int *)((longlong)alStackX_18 + lVar6 + 0x74))) {
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400207fb;
                    (*DAT_1400c3888)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28));
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020801;
                    (*DAT_1400c3868)();
                    pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x14002080c;
                    pvVar12 = GetProcessHeap();
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x14002081a;
                    BVar9 = HeapFree(pvVar12,0,pvVar11);
                    pvVar11 = (LPVOID)CONCAT44(extraout_var_05,BVar9);
                    *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
                    goto LAB_1400210a7;
                  }
                  *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020845;
                  FUN_1400402e0((undefined1 *)
                                (*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                                (ulonglong)*(uint *)((longlong)alStackX_18 + lVar6 + 0x38)),
                                (undefined1 *)((longlong)register0x00000020 + lVar6 + 0x738),
                                (longlong)*(int *)((longlong)alStackX_18 + lVar6 + 0x74));
                  *(int *)((longlong)alStackX_18 + lVar6 + 0x38) =
                       *(int *)((longlong)alStackX_18 + lVar6 + 0x74) +
                       *(int *)((longlong)alStackX_18 + lVar6 + 0x38);
                  if ((*(byte *)((longlong)alStackX_18 + lVar6 + 0x17) & 1) == 0) {
                    *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x24) = 0;
                    while (*(int *)((longlong)alStackX_18 + lVar6 + 0x24) + 3U <
                           *(uint *)((longlong)alStackX_18 + lVar6 + 0x38)) {
                      if (((*(char *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                                     (ulonglong)*(uint *)((longlong)alStackX_18 + lVar6 + 0x24)) ==
                            '\r') &&
                          (*(char *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                                    (ulonglong)(*(int *)((longlong)alStackX_18 + lVar6 + 0x24) + 1))
                           == '\n')) &&
                         ((*(char *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                                    (ulonglong)(*(int *)((longlong)alStackX_18 + lVar6 + 0x24) + 2))
                           == '\r' &&
                          (*(char *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                                    (ulonglong)(*(int *)((longlong)alStackX_18 + lVar6 + 0x24) + 3))
                           == '\n')))) {
                        *(int *)((longlong)alStackX_18 + lVar6 + 0x34) =
                             *(int *)((longlong)alStackX_18 + lVar6 + 0x24) + 4;
                        *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x17) = 1;
                        break;
                      }
                      *(int *)((longlong)alStackX_18 + lVar6 + 0x24) =
                           *(int *)((longlong)alStackX_18 + lVar6 + 0x24) + 1;
                    }
                  }
                } while ((*(byte *)((longlong)alStackX_18 + lVar6 + 0x17) & 1) == 0);
                if (((*(byte *)((longlong)alStackX_18 + lVar6 + 0x17) & 1) == 0) ||
                   (*(uint *)((longlong)alStackX_18 + lVar6 + 0x38) <=
                    *(uint *)((longlong)alStackX_18 + lVar6 + 0x34))) {
                  *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020920;
                  (*DAT_1400c3888)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28));
                  *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020926;
                  (*DAT_1400c3868)();
                  pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
                  *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020931;
                  pvVar12 = GetProcessHeap();
                  *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x14002093f;
                  BVar9 = HeapFree(pvVar12,0,pvVar11);
                  pvVar11 = (LPVOID)CONCAT44(extraout_var_06,BVar9);
                  *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
                  puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
                }
                else {
                  *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x20) = 0;
                  while( true ) {
                    if (*(uint *)((longlong)alStackX_18 + lVar6 + 0x34) <=
                        *(int *)((longlong)alStackX_18 + lVar6 + 0x20) + 0xfU) goto LAB_140020a9b;
                    if (((*(char *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                                   (ulonglong)*(uint *)((longlong)alStackX_18 + lVar6 + 0x20)) ==
                          'C') || (*(char *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                                            (ulonglong)
                                            *(uint *)((longlong)alStackX_18 + lVar6 + 0x20)) == 'c')
                        ) && ((*(char *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                                        (ulonglong)
                                        (*(int *)((longlong)alStackX_18 + lVar6 + 0x20) + 8)) == 'L'
                              || (*(char *)(*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                                           (ulonglong)
                                           (*(int *)((longlong)alStackX_18 + lVar6 + 0x20) + 8)) ==
                                  'l')))) break;
                    *(int *)((longlong)alStackX_18 + lVar6 + 0x20) =
                         *(int *)((longlong)alStackX_18 + lVar6 + 0x20) + 1;
                  }
                  *(ulonglong *)((longlong)alStackX_18 + lVar6 + 0x58) =
                       *(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                       (ulonglong)*(uint *)((longlong)alStackX_18 + lVar6 + 0x20) + 0xf;
                  while( true ) {
                    bVar16 = true;
                    if (**(char **)((longlong)alStackX_18 + lVar6 + 0x58) != ' ') {
                      bVar16 = **(char **)((longlong)alStackX_18 + lVar6 + 0x58) == '\t';
                    }
                    if (!bVar16) break;
                    *(longlong *)((longlong)alStackX_18 + lVar6 + 0x58) =
                         *(longlong *)((longlong)alStackX_18 + lVar6 + 0x58) + 1;
                  }
                  *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x88) = 0;
                  while( true ) {
                    bVar16 = false;
                    if ('/' < **(char **)((longlong)alStackX_18 + lVar6 + 0x58)) {
                      bVar16 = **(char **)((longlong)alStackX_18 + lVar6 + 0x58) < ':';
                    }
                    if (!bVar16) break;
                    *(int *)((longlong)alStackX_18 + lVar6 + 0x88) =
                         *(int *)((longlong)alStackX_18 + lVar6 + 0x88) * 10 +
                         **(char **)((longlong)alStackX_18 + lVar6 + 0x58) + -0x30;
                    *(longlong *)((longlong)alStackX_18 + lVar6 + 0x58) =
                         *(longlong *)((longlong)alStackX_18 + lVar6 + 0x58) + 1;
                  }
                  *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x44) =
                       *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x88);
LAB_140020a9b:
                  if ((*(int *)((longlong)alStackX_18 + lVar6 + 0x44) == 0) ||
                     (0x300000 < *(uint *)((longlong)alStackX_18 + lVar6 + 0x44))) {
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020aba;
                    (*DAT_1400c3888)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28));
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020ac0;
                    (*DAT_1400c3868)();
                    pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020acb;
                    pvVar12 = GetProcessHeap();
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020ad9;
                    BVar9 = HeapFree(pvVar12,0,pvVar11);
                    pvVar11 = (LPVOID)CONCAT44(extraout_var_07,BVar9);
                    *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
                    puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
                  }
                  else {
                    *(int *)((longlong)alStackX_18 + lVar6 + 0x40) =
                         *(int *)((longlong)alStackX_18 + lVar6 + 0x38) -
                         *(int *)((longlong)alStackX_18 + lVar6 + 0x34);
                    while (*(uint *)((longlong)alStackX_18 + lVar6 + 0x40) <
                           *(uint *)((longlong)alStackX_18 + lVar6 + 0x44)) {
                      *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020b1c;
                      uVar10 = (*DAT_1400c3860)(*(undefined8 *)
                                                 ((longlong)alStackX_18 + lVar6 + 0x28),
                                                (longlong)register0x00000020 + lVar6 + 0x738,0x1000,
                                                0);
                      *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x70) = uVar10;
                      if (*(int *)((longlong)alStackX_18 + lVar6 + 0x70) < 1) break;
                      if (0x300000 <
                          (uint)(*(int *)((longlong)alStackX_18 + lVar6 + 0x34) +
                                 *(int *)((longlong)alStackX_18 + lVar6 + 0x40) +
                                *(int *)((longlong)alStackX_18 + lVar6 + 0x70))) {
                        *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020b56;
                        (*DAT_1400c3888)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28));
                        *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020b5c;
                        (*DAT_1400c3868)();
                        pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
                        *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020b67;
                        pvVar12 = GetProcessHeap();
                        *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020b75;
                        BVar9 = HeapFree(pvVar12,0,pvVar11);
                        pvVar11 = (LPVOID)CONCAT44(extraout_var_08,BVar9);
                        *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
                        puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
                        goto LAB_1400210a7;
                      }
                      *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020ba7;
                      FUN_1400402e0((undefined1 *)
                                    (*(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                                     (ulonglong)*(uint *)((longlong)alStackX_18 + lVar6 + 0x34) +
                                    (ulonglong)*(uint *)((longlong)alStackX_18 + lVar6 + 0x40)),
                                    (undefined1 *)((longlong)register0x00000020 + lVar6 + 0x738),
                                    (longlong)*(int *)((longlong)alStackX_18 + lVar6 + 0x70));
                      *(int *)((longlong)alStackX_18 + lVar6 + 0x40) =
                           *(int *)((longlong)alStackX_18 + lVar6 + 0x70) +
                           *(int *)((longlong)alStackX_18 + lVar6 + 0x40);
                    }
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020bd0;
                    (*DAT_1400c3870)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28),2);
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020bde;
                    (*DAT_1400c3888)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x28));
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020be4;
                    (*DAT_1400c3868)();
                    if (*(int *)((longlong)alStackX_18 + lVar6 + 0x40) !=
                        *(int *)((longlong)alStackX_18 + lVar6 + 0x44)) {
                      pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
                      *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020bf9;
                      pvVar12 = GetProcessHeap();
                      *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020c07;
                      BVar9 = HeapFree(pvVar12,0,pvVar11);
                      pvVar11 = (LPVOID)CONCAT44(extraout_var_09,BVar9);
                      *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
                      puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
                      goto LAB_1400210a7;
                    }
                    *(ulonglong *)(&uStack00000000000000d0 + lVar6) =
                         *(longlong *)((longlong)alStackX_18 + lVar6 + 0x18) +
                         (ulonglong)*(uint *)((longlong)alStackX_18 + lVar6 + 0x34);
                    *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x6c) =
                         *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x44);
                    psVar5 = *(short **)(&uStack00000000000000d0 + lVar6);
                    *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020c44;
                    iVar8 = FUN_1400166c0(psVar5,*(uint *)((longlong)alStackX_18 + lVar6 + 0x6c));
                    if (iVar8 == 0) {
                      pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
                      *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020c54;
                      pvVar12 = GetProcessHeap();
                      *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020c62;
                      BVar9 = HeapFree(pvVar12,0,pvVar11);
                      pvVar11 = (LPVOID)CONCAT44(extraout_var_10,BVar9);
                      *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
                      puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
                    }
                    else {
                      *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x50) = 0;
                      uVar13 = *(undefined8 *)(&uStack00000000000000e0 + lVar6);
                      *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020c98;
                      iVar8 = (*DAT_1400ab258)(0xffffffff80000001,uVar13,
                                               (longlong)alStackX_18 + lVar6 + 0x50);
                      if ((iVar8 == 0) && (*(longlong *)((longlong)alStackX_18 + lVar6 + 0x50) != 0)
                         ) {
                        *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x4c) = 0;
                        *(undefined4 *)(&uStack00000000000000bc + lVar6) = 0;
                        *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x3c) = 0;
                        while (*(uint *)((longlong)alStackX_18 + lVar6 + 0x3c) <
                               *(uint *)((longlong)alStackX_18 + lVar6 + 0x6c)) {
                          if ((uint)(*(int *)((longlong)alStackX_18 + lVar6 + 0x6c) -
                                    *(int *)((longlong)alStackX_18 + lVar6 + 0x3c)) < 0x32001) {
                            iVar8 = *(int *)((longlong)alStackX_18 + lVar6 + 0x6c) -
                                    *(int *)((longlong)alStackX_18 + lVar6 + 0x3c);
                          }
                          else {
                            iVar8 = 0x32000;
                          }
                          *(int *)(&uStack00000000000000c8 + lVar6) = iVar8;
                          *(undefined4 *)((longlong)aiStackX_10 + lVar6 + -8) =
                               *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x4c);
                          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020d4e;
                          FUN_140002bd0((char *)((longlong)register0x00000020 + lVar6 + 0x318),
                                        "%s_%s_tempchunk_%d");
                          uVar10 = *(undefined4 *)(&uStack00000000000000c8 + lVar6);
                          uVar13 = *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x50);
                          *(ulonglong *)((longlong)aiStackX_10 + lVar6 + -8) =
                               *(longlong *)(&uStack00000000000000d0 + lVar6) +
                               (ulonglong)*(uint *)((longlong)alStackX_18 + lVar6 + 0x3c);
                          *(undefined4 *)((longlong)aiStackX_10 + lVar6) = uVar10;
                          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020d91;
                          iVar8 = (*DAT_1400ab238)(uVar13,(longlong)register0x00000020 +
                                                          lVar6 + 0x318,0,3);
                          if (iVar8 != 0) {
                            *(undefined4 *)(&uStack00000000000000bc + lVar6) = 1;
                            break;
                          }
                          *(int *)((longlong)alStackX_18 + lVar6 + 0x4c) =
                               *(int *)((longlong)alStackX_18 + lVar6 + 0x4c) + 1;
                          *(int *)((longlong)alStackX_18 + lVar6 + 0x3c) =
                               *(int *)((longlong)alStackX_18 + lVar6 + 0x3c) + 0x32000;
                        }
                        if (*(int *)(&uStack00000000000000bc + lVar6) == 0) {
                          uVar13 = *(undefined8 *)(&uStack00000000000000e0 + lVar6);
                          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020e99;
                          FUN_140021110(uVar13,*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x80)
                                        ,*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x90));
                          *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x48) = 0;
                          while (*(int *)((longlong)alStackX_18 + lVar6 + 0x48) <
                                 *(int *)((longlong)alStackX_18 + lVar6 + 0x4c)) {
                            *(undefined4 *)((longlong)aiStackX_10 + lVar6 + -8) =
                                 *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x48);
                            *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020edb;
                            FUN_140002bd0(&uStack0000000000000118 + lVar6,"%s_%s_tempchunk_%d");
                            *(undefined4 *)((longlong)aiStackX_10 + lVar6 + -8) =
                                 *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x48);
                            *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020f07;
                            FUN_140002bd0(&uStack0000000000000218 + lVar6,"%s_%s_chunk_%d");
                            *(undefined8 *)(&uStack00000000000000b0 + lVar6) = 0;
                            *(undefined4 *)((longlong)alStackX_18 + lVar6 + 100) = 0;
                            *(undefined4 *)(&uStack00000000000000b8 + lVar6) = 0;
                            uVar13 = *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x50);
                            *(undefined1 **)((longlong)aiStackX_10 + lVar6 + -8) =
                                 &uStack00000000000000b8 + lVar6;
                            *(undefined8 *)((longlong)aiStackX_10 + lVar6) = 0;
                            *(longlong *)((longlong)alStackX_18 + lVar6) =
                                 (longlong)alStackX_18 + lVar6 + 100;
                            *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020f6d;
                            iVar8 = (*DAT_1400ab268)(uVar13,0,&uStack0000000000000118 + lVar6,8);
                            if (iVar8 == 0) {
                              uVar3 = *(uint *)((longlong)alStackX_18 + lVar6 + 100);
                              *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020f84;
                              pvVar12 = GetProcessHeap();
                              *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020f92;
                              pvVar11 = HeapAlloc(pvVar12,0,(ulonglong)uVar3);
                              *(LPVOID *)(&uStack00000000000000b0 + lVar6) = pvVar11;
                              if (*(longlong *)(&uStack00000000000000b0 + lVar6) != 0) {
                                uVar13 = *(undefined8 *)(&uStack00000000000000b0 + lVar6);
                                uVar4 = *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x50);
                                *(undefined1 **)((longlong)aiStackX_10 + lVar6 + -8) =
                                     &uStack00000000000000b8 + lVar6;
                                *(undefined8 *)((longlong)aiStackX_10 + lVar6) = uVar13;
                                *(longlong *)((longlong)alStackX_18 + lVar6) =
                                     (longlong)alStackX_18 + lVar6 + 100;
                                *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020ff2
                                ;
                                iVar8 = (*DAT_1400ab268)(uVar4,0,&uStack0000000000000118 + lVar6,8);
                                if (iVar8 == 0) {
                                  uVar10 = *(undefined4 *)((longlong)alStackX_18 + lVar6 + 100);
                                  uVar13 = *(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x50);
                                  *(undefined8 *)((longlong)aiStackX_10 + lVar6 + -8) =
                                       *(undefined8 *)(&uStack00000000000000b0 + lVar6);
                                  *(undefined4 *)((longlong)aiStackX_10 + lVar6) = uVar10;
                                  *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) =
                                       0x140021033;
                                  (*DAT_1400ab238)(uVar13,&uStack0000000000000218 + lVar6,0,3);
                                }
                                pvVar11 = *(LPVOID *)(&uStack00000000000000b0 + lVar6);
                                *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140021041
                                ;
                                pvVar12 = GetProcessHeap();
                                *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x14002104f
                                ;
                                HeapFree(pvVar12,0,pvVar11);
                                *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140021068
                                ;
                                (*DAT_1400ab250)(*(undefined8 *)
                                                  ((longlong)alStackX_18 + lVar6 + 0x50));
                              }
                            }
                            *(int *)((longlong)alStackX_18 + lVar6 + 0x48) =
                                 *(int *)((longlong)alStackX_18 + lVar6 + 0x48) + 1;
                          }
                          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140021089;
                          (*DAT_1400ab298)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x50));
                          pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
                          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140021094;
                          pvVar12 = GetProcessHeap();
                          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400210a2;
                          BVar9 = HeapFree(pvVar12,0,pvVar11);
                          pvVar11 = (LPVOID)CONCAT44(extraout_var_13,BVar9);
                          *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 1;
                          puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
                        }
                        else {
                          *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x68) = 0;
                          while (*(int *)((longlong)alStackX_18 + lVar6 + 0x68) <
                                 *(int *)((longlong)alStackX_18 + lVar6 + 0x4c) + 4) {
                            *(undefined4 *)((longlong)aiStackX_10 + lVar6 + -8) =
                                 *(undefined4 *)((longlong)alStackX_18 + lVar6 + 0x68);
                            *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020e1c;
                            FUN_140002bd0((char *)((longlong)register0x00000020 + lVar6 + 0x298),
                                          "%s_%s_tempchunk_%d");
                            *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020e35;
                            (*DAT_1400ab250)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x50));
                            *(int *)((longlong)alStackX_18 + lVar6 + 0x68) =
                                 *(int *)((longlong)alStackX_18 + lVar6 + 0x68) + 1;
                          }
                          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020e59;
                          (*DAT_1400ab298)(*(undefined8 *)((longlong)alStackX_18 + lVar6 + 0x50));
                          pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
                          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020e64;
                          pvVar12 = GetProcessHeap();
                          *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020e72;
                          BVar9 = HeapFree(pvVar12,0,pvVar11);
                          pvVar11 = (LPVOID)CONCAT44(extraout_var_12,BVar9);
                          *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
                          puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
                        }
                      }
                      else {
                        pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
                        *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020cb3;
                        pvVar12 = GetProcessHeap();
                        *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020cc1;
                        BVar9 = HeapFree(pvVar12,0,pvVar11);
                        pvVar11 = (LPVOID)CONCAT44(extraout_var_11,BVar9);
                        *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
                        puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400205b1;
            (*DAT_1400c3868)();
            pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
            *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400205bc;
            pvVar12 = GetProcessHeap();
            *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x1400205ca;
            BVar9 = HeapFree(pvVar12,0,pvVar11);
            pvVar11 = (LPVOID)CONCAT44(extraout_var_02,BVar9);
            *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
            puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
          }
        }
      }
      else {
        pvVar11 = *(LPVOID *)((longlong)alStackX_18 + lVar6 + 0x18);
        *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020479;
        pvVar12 = GetProcessHeap();
        *(undefined8 *)((longlong)alStackX_18 + lVar6 + -0x38) = 0x140020487;
        BVar9 = HeapFree(pvVar12,0,pvVar11);
        pvVar11 = (LPVOID)CONCAT44(extraout_var,BVar9);
        *(undefined1 *)((longlong)alStackX_18 + lVar6 + 0x16) = 0;
        puVar15 = (undefined1 *)((longlong)alStackX_18 + lVar6 + -0x30);
      }
    }
  }
LAB_1400210a7:
  return CONCAT71((int7)((ulonglong)pvVar11 >> 8),puVar15[0x46]) & 0xffffffffffffff01;
}

/* ---- str_1400210c0 @ 0x1400210c0 ---- */
longlong str_1400210c0(void)

{
  FUN_1400a5980(0x1400a7856,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x900);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x900;
}

/* ---- FUN_140021110 @ 0x140021110 ---- */
void FUN_140021110(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int local_1bc;
  undefined8 local_1b8;
  int local_1ac;
  undefined4 local_1a8;
  int local_1a4;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  byte local_188 [128];
  byte local_108 [264];
  
  local_1a0 = param_1;
  local_198 = param_2;
  local_190 = param_3;
  iVar1 = (*DAT_1400ab248)(0xffffffff80000001,param_1,&local_1b8);
  if (iVar1 == 0) {
    FUN_140002bd0((char *)local_188,"%s_%s_chunk_");
    local_1a4 = lstrlenA((LPCSTR)local_188);
    local_1bc = 0;
    while( true ) {
      local_1a8 = 0x100;
      local_1ac = (*DAT_1400ab260)(local_1b8,local_1bc,local_108,&local_1a8,0,0,0,0);
      if (local_1ac != 0) break;
      iVar1 = FUN_140002730(local_108,local_188,(longlong)local_1a4);
      if (iVar1 == 0) {
        (*DAT_1400ab250)(local_1b8,local_108);
      }
      else {
        local_1bc = local_1bc + 1;
      }
    }
    (*DAT_1400ab298)(local_1b8);
  }
  return;
}

