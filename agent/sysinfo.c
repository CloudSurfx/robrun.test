/*
 * agent/sysinfo.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 43   range: 0x140017a80 - 0x14001ffa0
 *
 * decrypted strings in this module:
 *   0x14001e430  "Unknown"
 *   0x14001e4c0  "ROOT\SecurityCenter2"
 *   0x14001e510  "ROOT\SecurityCenter"
 *   0x14001e560  "WQL"
 *   0x14001e5b0  "SELECT displayName FROM AntiVirusProduct"
 *   0x14001e600  "SELECT displayName FROM AntiSpywareProduct"
 *   0x14001e650  "displayName"
 *   0x14001e6a0  "Unknown"
 *   0x14001e960  "SOFTWARE\Microsoft\Windows NT\CurrentVersion"
 *   0x14001e9b0  "Unknown Edition"
 *   0x14001ea00  "ProductName"
 *   0x14001ea50  "Unknown Edition"
 *   0x14001eaa0  "Single Language"
 *   0x14001eaf0  "N"
 *   0x14001eee0  "Windows Unknown"
 *   0x14001ef30  "Windows "
 *   0x14001ef80  "11"
 *   0x14001efd0  "10"
 *   0x14001f020  "8.1"
 *   0x14001f070  "8"
 *   0x14001f0c0  "7"
 *   0x14001f110  "Vista"
 *   0x14001f160  "Server 2003"
 *   0x14001f1b0  "XP"
 *   0x14001f200  "Unknown"
 *   0x14001f250  "Windows 11"
 *   0x14001f2a0  "Windows 10"
 *   0x14001f2f0  "Windows 8.1"
 *   0x14001f340  "Windows 8"
 *   0x14001f390  "Windows 7"
 *   0x14001f3e0  "Windows Vista"
 *   0x14001f430  " "
 */

/* ---- sysinfo_query_av @ 0x140017a80 ---- */
undefined * sysinfo_query_av(void)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  LPCSTR pCVar5;
  longlong lVar6;
  uint uVar7;
  bool bVar8;
  longlong **in_stack_fffffffffffff810;
  undefined1 local_7c1;
  uint local_7c0;
  int local_7bc;
  undefined1 local_7b8;
  undefined1 local_7b4;
  undefined1 local_7a8;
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
  int local_3d0;
  int local_3cc;
  longlong *local_3c0;
  longlong *local_3b8;
  longlong *local_3b0;
  longlong *local_3a8;
  uint local_3a0;
  int local_39c [4];
  int local_38c;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  short local_368 [4];
  LPCWSTR local_360;
  undefined4 local_34c;
  WCHAR *local_348 [4];
  WCHAR local_328 [16];
  WCHAR local_308 [64];
  WCHAR local_288 [64];
  WCHAR local_208 [128];
  WCHAR local_108 [128];
  
  local_7c0 = (uint)&local_7c1 ^ 0xeae94fba;
  uVar2 = (uint)&local_7c1 ^ 0x20e07a74;
  local_34c = 0xcb290173;
  pCVar5 = (LPCSTR)str_14001e430() /* "Unknown" */;
  lstrcpynA(&DAT_1400ab520,pCVar5,0x100);
  local_7bc = (*DAT_1400c3830)(0,0);
  if (local_7bc < 0) {
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xfa31ea45;
    uVar7 = uVar3 + 0xfb740b1;
    local_7b8 = (uVar7 + (uVar3 ^ uVar7) * 0xfb740b1 >> 0x10 & 1) == 0;
    if (!(bool)local_7b8) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_7b4 = 0;
    }
    if (local_7bc != -0x7ffefefa) {
      if ((((uVar2 ^ (uint)&local_7c1) + 0x93f81001 ^ 0x52371f2e) * -0x3e30f0d1 >> 0x17 & 1) != 0) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      }
      goto LAB_14001e306;
    }
  }
  uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x95291169;
  local_7a8 = ((uVar3 * -0x52983e80 ^ uVar3 * -0x26a5307d >> 0xd) >> 0x12 & 1) == 0;
  if (!(bool)local_7a8) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
    local_7a4 = 0;
  }
  local_3a8 = (longlong *)0x0;
  uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x6d191b8;
  uVar7 = uVar3 + 0xb3d2d732;
  local_7a0 = (uVar7 + (uVar3 ^ uVar7) * -0x4c2d28cd >> 0x18 & 1) == 0;
  if (!(bool)local_7a0) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
    local_79c = 0;
  }
  uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xc4bfefa7;
  local_798 = ((uVar3 * 0x22564e80 ^ uVar3 * 0x6244ac9d >> 0xd) >> 10 & 1) == 0;
  if (!(bool)local_798) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
    local_794 = 0;
  }
  local_7bc = (*DAT_1400c3838)(&DAT_1400ab000,0,1,&DAT_1400ab010,&local_3a8);
  local_790 = (((uVar2 ^ (uint)&local_7c1) + 0xa224b8e1 ^ 0xfe5fb007) * -0x27b8c800 >> 0x14 & 1) ==
              0;
  if (!(bool)local_790) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
    local_78c = 0;
  }
  uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x68e82746;
  uVar7 = uVar3 + 0x37bc41eb;
  local_788 = (uVar7 + (uVar3 ^ uVar7) * 0x37bc41eb >> 0x1a & 1) == 0;
  if (!(bool)local_788) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
    local_784 = 0;
  }
  uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x18cc974c;
  uVar7 = uVar3 + 0x410b6d24;
  local_780 = (uVar7 + (uVar3 ^ uVar7) * 0x410b6d25 >> 5 & 1) == 0;
  if (!(bool)local_780) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
    local_77c = 0;
  }
  if ((local_7bc < 0) || (local_3a8 == (longlong *)0x0)) {
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x65cdb8a2;
    uVar7 = uVar3 + 0x3355f4a5;
    local_778 = (uVar7 + (uVar3 ^ uVar7) * 0x3355f4a5 >> 9 & 1) == 0;
    if (!(bool)local_778) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_774 = 0;
    }
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x9001482;
    uVar7 = uVar3 + 0x188d1345;
    local_770 = (uVar7 + (uVar3 ^ uVar7) * 0x188d1345 >> 0x1b & 1) == 0;
    if (!(bool)local_770) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_76c = 0;
    }
    uVar3 = ((uVar2 ^ (uint)&local_7c1) + 0xcb9454e0 ^ 0xce4fcf87) * 0x5db9b67;
    local_768 = (uVar3 >> 0x1c & 1) == 0;
    uVar3 = CONCAT31((uint3)(uVar3 >> 0x1d),local_768);
    if (!(bool)local_768) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_764 = 0;
      uVar3 = uVar2;
    }
    (*DAT_1400c3840)(uVar3);
  }
  else {
    pCVar5 = (LPCSTR)str_14001e4c0() /* "ROOT\SecurityCenter2" */;
    FUN_14001e480(pCVar5,local_288,0x40);
    pCVar5 = (LPCSTR)str_14001e510() /* "ROOT\SecurityCenter" */;
    FUN_14001e480(pCVar5,local_308,0x40);
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xdc67c9e5;
    local_760 = ((uVar3 * -0x5d8fa780 ^ uVar3 * 0x7b44e0b1 >> 0xd) >> 0x12 & 1) == 0;
    if (!(bool)local_760) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_75c = 0;
    }
    pCVar5 = (LPCSTR)str_14001e560() /* "WQL" */;
    FUN_14001e480(pCVar5,local_328,0x10);
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x6a018d33;
    local_758 = ((uVar3 * 0x321afb80 ^ uVar3 * -0x3d9bca09 >> 0xd) >> 0xd & 1) == 0;
    if (!(bool)local_758) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_754 = 0;
    }
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xc21999d1;
    uVar7 = uVar3 + 0xb23d4884;
    local_750 = (uVar7 + (uVar3 ^ uVar7) * -0x4dc2b77b >> 0xf & 1) == 0;
    if (!(bool)local_750) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_74c = 0;
    }
    pCVar5 = (LPCSTR)str_14001e5b0() /* "SELECT displayName FROM AntiVirusProduct" */;
    FUN_14001e480(pCVar5,local_108,0x80);
    pCVar5 = (LPCSTR)str_14001e600() /* "SELECT displayName FROM AntiSpywareProduct" */;
    FUN_14001e480(pCVar5,local_208,0x80);
    local_348[2] = local_288;
    local_348[3] = local_308;
    local_348[0] = local_108;
    local_748 = (((uVar2 ^ (uint)&local_7c1) + 0xbfc62100 ^ 0x2729990f) * -0x671047f1 >> 0x15 & 1)
                == 0;
    if (!(bool)local_748) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_744 = 0;
    }
    local_348[1] = local_208;
    local_3cc = 0;
    while( true ) {
      local_740 = ((uVar2 ^ (uint)&local_7c1 ^ 0xaeb5ed38) * 0x3e5652b5 >> 0x11 & 1) == 0;
      if (!(bool)local_740) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_73c = 0;
      }
      if (1 < local_3cc) break;
      local_738 = (((uVar2 ^ (uint)&local_7c1) + 0xe1ef677b ^ 0x58113d2e) * -0xd2d5800 >> 0x1b & 1)
                  == 0;
      if (!(bool)local_738) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_734 = 0;
      }
      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x7342465c;
      uVar7 = uVar3 + 0xab393f78;
      local_730 = (uVar7 + (uVar3 ^ uVar7) * -0x54c6c087 >> 0x14 & 1) == 0;
      if (!(bool)local_730) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_72c = 0;
      }
      local_3b0 = (longlong *)0x0;
      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xc81178fe;
      uVar7 = uVar3 + 0x43f39508;
      local_728 = (uVar7 + (uVar3 ^ uVar7) * 0x43f39509 >> 10 & 1) == 0;
      if (!(bool)local_728) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_724 = 0;
      }
      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x6d4be438;
      local_720 = ((uVar3 * 0x55bf5e80 ^ uVar3 * -0x67548143 >> 0xd) >> 0x12 & 1) == 0;
      if (!(bool)local_720) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_71c = 0;
      }
      local_370 = (*DAT_1400ab500)(local_348[(longlong)local_3cc + 2]);
      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xca9f0f79;
      uVar7 = uVar3 + 0x9a49a4ee;
      local_718 = (uVar7 + (uVar3 ^ uVar7) * -0x65b65b11 >> 9 & 1) == 0;
      if (!(bool)local_718) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_714 = 0;
      }
      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xdc9fa36c;
      uVar7 = uVar3 + 0x66df9ed9;
      local_710 = (uVar7 + (uVar3 ^ uVar7) * 0x66df9ed9 >> 0x13 & 1) == 0;
      if (!(bool)local_710) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_70c = 0;
      }
      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x1aa7cef3;
      uVar7 = uVar3 + 0x5381b9d7;
      local_708 = (uVar7 + (uVar3 ^ uVar7) * 0x5381b9d7 >> 0xf & 1) == 0;
      if (!(bool)local_708) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_704 = 0;
      }
      in_stack_fffffffffffff810 =
           (longlong **)((ulonglong)in_stack_fffffffffffff810 & 0xffffffff00000000);
      local_7bc = (**(code **)(*local_3a8 + 0x18))
                            (local_3a8,local_370,0,0,0,in_stack_fffffffffffff810,0,0,&local_3b0);
      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x82c03e6f;
      uVar7 = uVar3 + 0x426304d4;
      local_700 = (uVar7 + (uVar3 ^ uVar7) * 0x426304d5 >> 10 & 1) == 0;
      if (!(bool)local_700) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_6fc = 0;
      }
      (*DAT_1400ab508)(local_370);
      if ((-1 < local_7bc) && (local_3b0 != (longlong *)0x0)) {
        local_3d0 = 0;
        while( true ) {
          local_6f8 = ((uVar2 ^ (uint)&local_7c1 ^ 0x7600bab3) * -0x7ff6e880 >> 0x13 & 1) == 0;
          if (!(bool)local_6f8) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6f4 = 0;
          }
          local_6f0 = (((uVar2 ^ (uint)&local_7c1) + 0xd6c75605 ^ 0xb6c04b80) * 0x38ec2800 >> 0xe &
                      1) == 0;
          if (!(bool)local_6f0) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6ec = 0;
          }
          if (1 < local_3d0) break;
          local_6e8 = (((uVar2 ^ (uint)&local_7c1) + 0x1bdb3bb7 ^ 0x24b57aa8) * 0x7208f800 >> 0x1c &
                      1) == 0;
          if (!(bool)local_6e8) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6e4 = 0;
          }
          uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x757e3566;
          uVar7 = uVar3 + 0x5d198288;
          local_6e0 = (uVar7 + (uVar3 ^ uVar7) * 0x5d198289 >> 0x1d & 1) == 0;
          if (!(bool)local_6e0) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6dc = 0;
          }
          local_3b8 = (longlong *)0x0;
          local_378 = (*DAT_1400ab500)(local_328);
          uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xf386d86b;
          uVar7 = uVar3 + 0x3edac8ad;
          local_6d8 = (uVar7 + (uVar3 ^ uVar7) * 0x3edac8ad >> 8 & 1) == 0;
          if (!(bool)local_6d8) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6d4 = 0;
          }
          local_380 = (*DAT_1400ab500)(local_348[local_3d0]);
          uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x8a28fa4f;
          uVar7 = uVar3 + 0x911aeff9;
          local_6d0 = (uVar7 + (uVar3 ^ uVar7) * -0x6ee51007 >> 0xb & 1) == 0;
          if (!(bool)local_6d0) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6cc = 0;
          }
          local_6c8 = (((uVar2 ^ (uint)&local_7c1) + 0x6a31bab7 ^ 0x5297c98d) * 0x3399d800 >> 0x15 &
                      1) == 0;
          if (!(bool)local_6c8) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6c4 = 0;
          }
          in_stack_fffffffffffff810 = &local_3b8;
          local_7bc = (**(code **)(*local_3b0 + 0xa0))
                                (local_3b0,local_378,local_380,0x30,0,in_stack_fffffffffffff810);
          local_6c0 = (((uVar2 ^ (uint)&local_7c1) + 0x30e85594 ^ 0x7f075a02) * 0x787cb800 >> 0x11 &
                      1) == 0;
          if (!(bool)local_6c0) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6bc = 0;
          }
          uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xd8dc7b52;
          uVar7 = uVar3 + 0x6d17aa21;
          local_6b8 = (uVar7 + (uVar3 ^ uVar7) * 0x6d17aa21 >> 0x16 & 1) == 0;
          if (!(bool)local_6b8) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6b4 = 0;
          }
          (*DAT_1400ab508)(local_378);
          uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x37a0a0ad;
          uVar7 = uVar3 + 0x2a2e7f48;
          local_6b0 = (uVar7 + (uVar3 ^ uVar7) * 0x2a2e7f49 >> 6 & 1) == 0;
          if (!(bool)local_6b0) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6ac = 0;
          }
          local_6a8 = (((uVar2 ^ (uint)&local_7c1) + 0xb5f82b81 ^ 0x1f6142f0) * -0x5566968f >> 0x1b
                      & 1) == 0;
          if (!(bool)local_6a8) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_6a4 = 0;
          }
          uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x204dbac6;
          uVar7 = uVar3 + 0x6d452a5b;
          local_6a0 = (uVar7 + (uVar3 ^ uVar7) * 0x6d452a5b >> 0x1b & 1) == 0;
          if (!(bool)local_6a0) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_69c = 0;
          }
          local_698 = (((uVar2 ^ (uint)&local_7c1) + 0x9881a25c ^ 0x1911d865) * -0x7c2e3800 >> 0x18
                      & 1) == 0;
          if (!(bool)local_698) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_694 = 0;
          }
          (*DAT_1400ab508)(local_380);
          if (local_7bc < 0) {
LAB_140019c20:
            local_688 = ((uVar2 ^ (uint)&local_7c1 ^ 0x9fe27b66) * 0x73097b80 >> 0x16 & 1) == 0;
            if (!(bool)local_688) {
              uVar3 = 0;
              do {
                uVar3 = uVar3 + 1;
              } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
              local_684 = 0;
            }
          }
          else {
            local_690 = ((uVar2 ^ (uint)&local_7c1 ^ 0xd4576586) * -0x6bbfe180 >> 0x19 & 1) == 0;
            if (!(bool)local_690) {
              uVar3 = 0;
              do {
                uVar3 = uVar3 + 1;
              } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
              local_68c = 0;
            }
            if (local_3b8 == (longlong *)0x0) goto LAB_140019c20;
            local_3c0 = (longlong *)0x0;
            local_39c[0] = 0;
            while( true ) {
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x35ae95ae;
              local_680 = ((uVar3 * 0x39b93980 ^ uVar3 * 0x2737273 >> 0xd) >> 0x11 & 1) == 0;
              if (!(bool)local_680) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_67c = 0;
              }
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x313572be;
              uVar7 = uVar3 + 0x5b0ca5e0;
              local_678 = (uVar7 + (uVar3 ^ uVar7) * 0x5b0ca5e1 >> 0xf & 1) == 0;
              if (!(bool)local_678) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_674 = 0;
              }
              local_670 = (((uVar2 ^ (uint)&local_7c1) + 0xe2faae02 ^ 0x837bca59) * 0xb22d800 >>
                           0x13 & 1) == 0;
              if (!(bool)local_670) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_66c = 0;
              }
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x39b889;
              uVar7 = uVar3 + 0x9a151b3e;
              local_668 = (uVar7 + (uVar3 ^ uVar7) * -0x65eae4c1 >> 0x1c & 1) == 0;
              if (!(bool)local_668) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_664 = 0;
              }
              iVar4 = (**(code **)(*local_3b8 + 0x20))(local_3b8,0xffffffff,1,&local_3c0,local_39c);
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xbbdcdacc;
              local_660 = ((uVar3 * 0x722a7680 ^ uVar3 * 0x7ce454ed >> 0xd) >> 0xd & 1) == 0;
              if (!(bool)local_660) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_65c = 0;
              }
              local_658 = (((uVar2 ^ (uint)&local_7c1) + 0x8f83a539 ^ 0x93c04969) * 0x1c43ec51 >>
                           0x1a & 1) == 0;
              if (!(bool)local_658) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_654 = 0;
              }
              bVar8 = false;
              if (iVar4 == 0) {
                local_650 = (((uVar2 ^ (uint)&local_7c1) + 0xed3d2291 ^ 0x2a110676) * -0x38d3db19 >>
                             0x19 & 1) == 0;
                if (!(bool)local_650) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_64c = 0;
                }
                bVar8 = local_39c[0] != 0;
              }
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x8800c8b7;
              uVar7 = uVar3 + 0x198f9b9d;
              local_648 = (uVar7 + (uVar3 ^ uVar7) * 0x198f9b9d >> 0x10 & 1) == 0;
              if (!(bool)local_648) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_644 = 0;
              }
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xefe77531;
              local_640 = ((uVar3 * 0x45655a80 ^ uVar3 * 0x548acab5 >> 0xd) >> 0xd & 1) == 0;
              if (!(bool)local_640) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_63c = 0;
              }
              if (!bVar8) break;
              local_638 = (((uVar2 ^ (uint)&local_7c1) + 0xf937e124 ^ 0x26d147f1) * 0x3536a800 >>
                           0x10 & 1) == 0;
              if (!(bool)local_638) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_634 = 0;
              }
              (*DAT_1400ab510)(local_368);
              pcVar1 = DAT_1400ab500;
              lVar6 = str_14001e650() /* "displayName" */;
              local_388 = (*pcVar1)(lVar6);
              in_stack_fffffffffffff810 = (longlong **)0x0;
              local_38c = (**(code **)(*local_3c0 + 0x20))(local_3c0,local_388,0,local_368,0,0);
              local_630 = ((uVar2 ^ (uint)&local_7c1 ^ 0x7f681df6) * -0x3ddaca80 >> 0x1d & 1) == 0;
              if (!(bool)local_630) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_62c = 0;
              }
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xa8809ae3;
              uVar7 = uVar3 + 0x637769ae;
              local_628 = (uVar7 + (uVar3 ^ uVar7) * 0x637769af >> 7 & 1) == 0;
              if (!(bool)local_628) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_624 = 0;
              }
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xeae3d0d7;
              uVar7 = uVar3 + 0x6fa62f35;
              local_620 = (uVar7 + (uVar3 ^ uVar7) * 0x6fa62f35 >> 0x14 & 1) == 0;
              if (!(bool)local_620) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_61c = 0;
              }
              (*DAT_1400ab508)(local_388);
              if (-1 < local_38c) {
                local_618 = (((uVar2 ^ (uint)&local_7c1) + 0x952885c2 ^ 0x43581a17) * -0x7b015800 >>
                             0x19 & 1) == 0;
                if (!(bool)local_618) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_614 = 0;
                }
                local_610 = (((uVar2 ^ (uint)&local_7c1) + 0x92dfe23 ^ 0x5ee4a760) * 0x57c95943 >>
                             0x1c & 1) == 0;
                if (!(bool)local_610) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_60c = 0;
                }
                uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xc829ef6a;
                local_608 = ((uVar3 * 0x10c5eb80 ^ uVar3 * 0x1c218bd7 >> 0xd) >> 0xc & 1) == 0;
                if (!(bool)local_608) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_604 = 0;
                }
                local_600 = (((uVar2 ^ (uint)&local_7c1) + 0xc6b03704 ^ 0x88ac5e3d) * 0x4e1c6939 >>
                             0x19 & 1) == 0;
                if (!(bool)local_600) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_5fc = 0;
                }
                if (local_368[0] == 8) {
                  uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xaa15c351;
                  uVar7 = uVar3 + 0x38d2694;
                  local_5f8 = (uVar7 + (uVar3 ^ uVar7) * 0x38d2695 >> 0x10 & 1) == 0;
                  if (!(bool)local_5f8) {
                    uVar3 = 0;
                    do {
                      uVar3 = uVar3 + 1;
                    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                    local_5f4 = 0;
                  }
                  uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xa7c49603;
                  uVar7 = uVar3 + 0xaae16ef6;
                  local_5f0 = (uVar7 + (uVar3 ^ uVar7) * -0x551e9109 >> 0x11 & 1) == 0;
                  if (!(bool)local_5f0) {
                    uVar3 = 0;
                    do {
                      uVar3 = uVar3 + 1;
                    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                    local_5ec = 0;
                  }
                  local_5e8 = (((uVar2 ^ (uint)&local_7c1) + 0x9691bf6a ^ 0x597d1b93) * 0x6527c800
                               >> 0x1d & 1) == 0;
                  if (!(bool)local_5e8) {
                    uVar3 = 0;
                    do {
                      uVar3 = uVar3 + 1;
                    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                    local_5e4 = 0;
                  }
                  uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xbcbf1b88;
                  uVar7 = uVar3 + 0xfa3cda8a;
                  local_5e0 = (uVar7 + (uVar3 ^ uVar7) * -0x5c32575 >> 0x1e & 1) == 0;
                  if (!(bool)local_5e0) {
                    uVar3 = 0;
                    do {
                      uVar3 = uVar3 + 1;
                    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                    local_5dc = 0;
                  }
                  if (local_360 != (LPCWSTR)0x0) {
                    local_5d8 = (((uVar2 ^ (uint)&local_7c1) + 0x5a7f2f8 ^ 0x4ee56cec) * 0x14f0a800
                                 >> 0x1b & 1) == 0;
                    if (!(bool)local_5d8) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_5d4 = 0;
                    }
                    local_5d0 = (((uVar2 ^ (uint)&local_7c1) + 0x7ebe0185 ^ 0xdecc940e) *
                                 -0x6b53a800 >> 0x1c & 1) == 0;
                    if (!(bool)local_5d0) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_5cc = 0;
                    }
                    local_5c8 = (((uVar2 ^ (uint)&local_7c1) + 0x10a63a70 ^ 0x669b8ac2) * 0x763db0b3
                                 >> 0x1a & 1) == 0;
                    if (!(bool)local_5c8) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_5c4 = 0;
                    }
                    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xbbdf2153;
                    uVar7 = uVar3 + 0x82e3cc8;
                    local_5c0 = (uVar7 + (uVar3 ^ uVar7) * 0x82e3cc9 >> 1 & 1) == 0;
                    if (!(bool)local_5c0) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_5bc = 0;
                    }
                    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x20e1b159;
                    uVar7 = uVar3 + 0x69a0a65d;
                    local_5b8 = (uVar7 + (uVar3 ^ uVar7) * 0x69a0a65d >> 0x1e & 1) == 0;
                    if (!(bool)local_5b8) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_5b4 = 0;
                    }
                    local_3a0 = WideCharToMultiByte(0xfde9,0,local_360,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                                    (LPBOOL)0x0);
                    local_5b0 = (((uVar2 ^ (uint)&local_7c1) + 0x31b3e349 ^ 0xca930c5e) * 0x778b800
                                 >> 0x10 & 1) == 0;
                    if (!(bool)local_5b0) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_5ac = 0;
                    }
                    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xa406575d;
                    uVar7 = uVar3 + 0xbfc03be1;
                    local_5a8 = (uVar7 + (uVar3 ^ uVar7) * -0x403fc41f >> 2 & 1) == 0;
                    if (!(bool)local_5a8) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_5a4 = 0;
                    }
                    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xecab624e;
                    local_5a0 = ((uVar3 * 0x6af28d80 ^ uVar3 * 0x1cd5e51b >> 0xd) >> 0x12 & 1) == 0;
                    if (!(bool)local_5a0) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_59c = 0;
                    }
                    if ((int)local_3a0 < 1) {
LAB_14001bb52:
                      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x8a1af2f2;
                      uVar7 = uVar3 + 0x40a0c328;
                      local_568 = (uVar7 + (uVar3 ^ uVar7) * 0x40a0c329 >> 0x15 & 1) == 0;
                      if (!(bool)local_568) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_564 = 0;
                      }
                      pCVar5 = (LPCSTR)str_14001e6a0() /* "Unknown" */;
                      lstrcpynA(&DAT_1400ab520,pCVar5,0x100);
                    }
                    else {
                      local_598 = ((uVar2 ^ (uint)&local_7c1 ^ 0x1db8bf00) * -0x1a1a4dd7 >> 0xf & 1)
                                  == 0;
                      if (!(bool)local_598) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_594 = 0;
                      }
                      local_590 = (((uVar2 ^ (uint)&local_7c1) + 0xc375d71 ^ 0xed9f0ca5) *
                                   -0x1e57ae2b >> 0x18 & 1) == 0;
                      if (!(bool)local_590) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_58c = 0;
                      }
                      local_588 = (((uVar2 ^ (uint)&local_7c1) + 0xcd597e97 ^ 0xc5768bef) *
                                   0x7fabc800 >> 0x1b & 1) == 0;
                      if (!(bool)local_588) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_584 = 0;
                      }
                      local_580 = (((uVar2 ^ (uint)&local_7c1) + 0x26addb09 ^ 0xe70c6d44) *
                                   0xdb26800 >> 0x1a & 1) == 0;
                      if (!(bool)local_580) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_57c = 0;
                      }
                      if (0x100 < local_3a0) goto LAB_14001bb52;
                      local_578 = ((uVar2 ^ (uint)&local_7c1 ^ 0xb14d2565) * -0x2b034780 >> 0x1b & 1
                                  ) == 0;
                      if (!(bool)local_578) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_574 = 0;
                      }
                      local_570 = (((uVar2 ^ (uint)&local_7c1) + 0x4fc57af7 ^ 0x3eb3b16) *
                                   0x720f0800 >> 0x17 & 1) == 0;
                      if (!(bool)local_570) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_56c = 0;
                      }
                      WideCharToMultiByte(0xfde9,0,local_360,-1,&DAT_1400ab520,0x100,(LPCSTR)0x0,
                                          (LPBOOL)0x0);
                    }
                    local_560 = -1 < (int)(((uVar2 ^ (uint)&local_7c1) + 0xe82f23d7 ^ 0xa9c6b802) *
                                          0x41e99bd5);
                    if (!(bool)local_560) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_55c = 0;
                    }
                    local_558 = ((uVar2 ^ (uint)&local_7c1 ^ 0x6ef5775) * -0x77c83580 >> 0x19 & 1)
                                == 0;
                    if (!(bool)local_558) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_554 = 0;
                    }
                    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x8f0e69d5;
                    local_550 = ((uVar3 * -0x1acee080 ^ uVar3 * 0x5ca623f >> 0xd) >> 0xe & 1) == 0;
                    if (!(bool)local_550) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_54c = 0;
                    }
                    (*DAT_1400ab4f8)(local_368);
                    if (local_3c0 != (longlong *)0x0) {
                      local_548 = ((uVar2 ^ (uint)&local_7c1 ^ 0x47b518b9) * -0x2247c780 >> 0x1a & 1
                                  ) == 0;
                      if (!(bool)local_548) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_544 = 0;
                      }
                      local_540 = ((uVar2 ^ (uint)&local_7c1 ^ 0xca36eb74) * 0x55f20f80 >> 0x1d & 1)
                                  == 0;
                      if (!(bool)local_540) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_53c = 0;
                      }
                      local_538 = (((uVar2 ^ (uint)&local_7c1) + 0xbb2ff597 ^ 0x45a0db02) *
                                   0x7974a800 >> 0x10 & 1) == 0;
                      if (!(bool)local_538) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_534 = 0;
                      }
                      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x855a4caa;
                      uVar7 = uVar3 + 0x804982eb;
                      local_530 = (uVar7 + (uVar3 ^ uVar7) * -0x7fb67d15 >> 3 & 1) == 0;
                      if (!(bool)local_530) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_52c = 0;
                      }
                      local_528 = (((uVar2 ^ (uint)&local_7c1) + 0x89b5dd18 ^ 0x325cb4e5) *
                                   0x4b4fe800 >> 0x12 & 1) == 0;
                      if (!(bool)local_528) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_524 = 0;
                      }
                      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x5afaf038;
                      uVar7 = uVar3 + 0x785a6529;
                      local_520 = (uVar7 + (uVar3 ^ uVar7) * 0x785a6529 >> 9 & 1) == 0;
                      if (!(bool)local_520) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_51c = 0;
                      }
                      uVar3 = (uVar2 ^ (uint)&local_7c1) + 0xd13ef9f7 ^ 0xef2b96c5;
                      local_518 = (uVar3 * -0x54866800 >> 0x1b & 1) == 0;
                      uVar3 = CONCAT31((uint3)(uVar3 * 0x3e156f33 >> 0x1d),local_518);
                      if (!(bool)local_518) {
                        uVar3 = 0;
                        do {
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                        local_514 = 0;
                        uVar3 = uVar2;
                      }
                      (**(code **)(*local_3c0 + 0x10))(local_3c0,uVar3);
                    }
                    local_510 = (((uVar2 ^ (uint)&local_7c1) + 0x2611b86e ^ 0xbe22769f) *
                                 -0x61887800 >> 0x17 & 1) == 0;
                    if (!(bool)local_510) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_50c = 0;
                    }
                    (**(code **)(*local_3b8 + 0x10))();
                    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x1e3af51c;
                    uVar7 = uVar3 + 0x689b5a15;
                    local_508 = (uVar7 + (uVar3 ^ uVar7) * 0x689b5a15 >> 0x1a & 1) == 0;
                    if (!(bool)local_508) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_504 = 0;
                    }
                    (**(code **)(*local_3b0 + 0x10))();
                    uVar3 = ((uVar2 ^ (uint)&local_7c1) + 0xf01a6710 ^ 0x1e983cac) * -0x117da443;
                    local_500 = (uVar3 >> 0x16 & 1) == 0;
                    uVar3 = CONCAT31((uint3)(uVar3 >> 0x1d),local_500);
                    if (!(bool)local_500) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_4fc = 0;
                      uVar3 = uVar2;
                    }
                    (**(code **)(*local_3a8 + 0x10))(local_3a8,uVar3);
                    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x59d82338;
                    uVar7 = uVar3 + 0xcf2fad89;
                    iVar4 = (uVar3 ^ uVar7) * -0x30d05277;
                    local_4f8 = (uVar7 + iVar4 & 1) == 0;
                    uVar3 = CONCAT31((int3)((uint)iVar4 >> 8),local_4f8);
                    if (!(bool)local_4f8) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                      local_4f4 = 0;
                      uVar3 = uVar2;
                    }
                    (*DAT_1400c3840)(uVar3);
                    if ((((uVar2 ^ (uint)&local_7c1) + 0x2b377f4f ^ 0x17f5bed2) * 0x160ce800 >> 0x14
                        & 1) != 0) {
                      uVar3 = 0;
                      do {
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                    }
                    goto LAB_14001e306;
                  }
                }
              }
              local_4e8 = (((uVar2 ^ (uint)&local_7c1) + 0xa29982ba ^ 0x90bc9578) * 0x322517c3 >>
                           0x1d & 1) == 0;
              if (!(bool)local_4e8) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_4e4 = 0;
              }
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x3fd386ad;
              uVar7 = uVar3 + 0x39c0dee4;
              local_4e0 = (uVar7 + (uVar3 ^ uVar7) * 0x39c0dee5 >> 10 & 1) == 0;
              if (!(bool)local_4e0) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_4dc = 0;
              }
              (*DAT_1400ab4f8)(local_368);
              local_4d8 = (((uVar2 ^ (uint)&local_7c1) + 0xe2bf57c8 ^ 0xafe7a7de) * -0x387f4800 >>
                           0x1d & 1) == 0;
              if (!(bool)local_4d8) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_4d4 = 0;
              }
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x5640f262;
              uVar7 = uVar3 + 0xd5194491;
              local_4d0 = (uVar7 + (uVar3 ^ uVar7) * -0x2ae6bb6f >> 6 & 1) == 0;
              if (!(bool)local_4d0) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_4cc = 0;
              }
              if (local_3c0 != (longlong *)0x0) {
                uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x22a30585;
                local_4c8 = ((uVar3 * 0x577cf680 ^ uVar3 * 0x3aaef9ed >> 0xd) >> 7 & 1) == 0;
                if (!(bool)local_4c8) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_4c4 = 0;
                }
                uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xf52e6992;
                uVar7 = uVar3 + 0xe148a9ac;
                local_4c0 = (uVar7 + (uVar3 ^ uVar7) * -0x1eb75653 >> 0x14 & 1) == 0;
                if (!(bool)local_4c0) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_4bc = 0;
                }
                uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x4b84a7d2;
                local_4b8 = ((uVar3 * -0x74e10880 ^ uVar3 * -0x5ee9c211 >> 0xd) >> 0x12 & 1) == 0;
                if (!(bool)local_4b8) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_4b4 = 0;
                }
                uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xa13f59fd;
                uVar7 = uVar3 + 0xd2e48390;
                local_4b0 = (uVar7 + (uVar3 ^ uVar7) * -0x2d1b7c6f >> 0x17 & 1) == 0;
                if (!(bool)local_4b0) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_4ac = 0;
                }
                uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xbcc6c408;
                uVar7 = uVar3 + 0x4c0194ac;
                local_4a8 = (uVar7 + (uVar3 ^ uVar7) * 0x4c0194ad >> 0x10 & 1) == 0;
                if (!(bool)local_4a8) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_4a4 = 0;
                }
                uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x619b8d6a;
                uVar7 = uVar3 + 0xc170f88b;
                iVar4 = (uVar3 ^ uVar7) * -0x3e8f0775;
                local_4a0 = (uVar7 + iVar4 >> 0x14 & 1) == 0;
                uVar3 = CONCAT31((int3)((uint)iVar4 >> 8),local_4a0);
                if (!(bool)local_4a0) {
                  uVar3 = 0;
                  do {
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                  local_49c = 0;
                  uVar3 = uVar2;
                }
                (**(code **)(*local_3c0 + 0x10))(local_3c0,uVar3);
              }
              uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x5052967b;
              uVar7 = uVar3 + 0xf529f5af;
              local_498 = (uVar7 + (uVar3 ^ uVar7) * -0xad60a51 >> 0x11 & 1) == 0;
              if (!(bool)local_498) {
                uVar3 = 0;
                do {
                  uVar3 = uVar3 + 1;
                } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
                local_494 = 0;
              }
            }
            local_490 = ((uVar2 ^ (uint)&local_7c1 ^ 0x3d5c9ac8) * -0x53980afd >> 0xe & 1) == 0;
            if (!(bool)local_490) {
              uVar3 = 0;
              do {
                uVar3 = uVar3 + 1;
              } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
              local_48c = 0;
            }
            local_488 = (((uVar2 ^ (uint)&local_7c1) + 0xe28394cb ^ 0x3b5c040b) * -0x26206f3f >>
                         0x1a & 1) == 0;
            if (!(bool)local_488) {
              uVar3 = 0;
              do {
                uVar3 = uVar3 + 1;
              } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
              local_484 = 0;
            }
            uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x312580ad;
            uVar7 = uVar3 + 0x602e66b2;
            local_480 = (uVar7 + (uVar3 ^ uVar7) * 0x602e66b3 >> 2 & 1) == 0;
            if (!(bool)local_480) {
              uVar3 = 0;
              do {
                uVar3 = uVar3 + 1;
              } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
              local_47c = 0;
            }
            local_478 = (((uVar2 ^ (uint)&local_7c1) + 0xcceef6d5 ^ 0x5cbff2b8) * -0x77dc9800 >>
                         0x15 & 1) == 0;
            if (!(bool)local_478) {
              uVar3 = 0;
              do {
                uVar3 = uVar3 + 1;
              } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
              local_474 = 0;
            }
            uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xd9d0fb95;
            uVar7 = uVar3 + 0xac0b42f0;
            local_470 = (uVar7 + (uVar3 ^ uVar7) * -0x53f4bd0f >> 4 & 1) == 0;
            if (!(bool)local_470) {
              uVar3 = 0;
              do {
                uVar3 = uVar3 + 1;
              } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
              local_46c = 0;
            }
            uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xe991b0c6;
            local_468 = ((uVar3 * -0x305ffc80 ^ uVar3 * -0x860bff9 >> 0xd) >> 0x11 & 1) == 0;
            if (!(bool)local_468) {
              uVar3 = 0;
              do {
                uVar3 = uVar3 + 1;
              } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
              local_464 = 0;
            }
            (**(code **)(*local_3b8 + 0x10))();
          }
          uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xdd63ab63;
          uVar7 = uVar3 + 0xc547bb99;
          local_460 = (uVar7 + (uVar3 ^ uVar7) * -0x3ab84467 >> 0xc & 1) == 0;
          if (!(bool)local_460) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_45c = 0;
          }
          local_458 = (((uVar2 ^ (uint)&local_7c1) + 0x80d50438 ^ 0xfca1dae4) * -0x59091800 >> 0x1b
                      & 1) == 0;
          if (!(bool)local_458) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_454 = 0;
          }
          uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x1f56d564;
          uVar7 = uVar3 + 0xa7fb5dd;
          local_450 = (uVar7 + (uVar3 ^ uVar7) * 0xa7fb5dd >> 0x1c & 1) == 0;
          if (!(bool)local_450) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_44c = 0;
          }
          local_3d0 = local_3d0 + 1;
          uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x33faea90;
          uVar7 = uVar3 + 0x8885628b;
          local_448 = (uVar7 + (uVar3 ^ uVar7) * -0x777a9d75 >> 0x11 & 1) == 0;
          if (!(bool)local_448) {
            uVar3 = 0;
            do {
              uVar3 = uVar3 + 1;
            } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
            local_444 = 0;
          }
        }
        uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xe6c0143f;
        local_440 = ((uVar3 * -0x5437c580 ^ uVar3 * 0x65579075 >> 0xd) >> 0xb & 1) == 0;
        if (!(bool)local_440) {
          uVar3 = 0;
          do {
            uVar3 = uVar3 + 1;
          } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
          local_43c = 0;
        }
        uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xaeaa32f9;
        uVar7 = uVar3 + 0xb5f675bb;
        local_438 = (uVar7 + (uVar3 ^ uVar7) * -0x4a098a45 >> 0x1d & 1) == 0;
        if (!(bool)local_438) {
          uVar3 = 0;
          do {
            uVar3 = uVar3 + 1;
          } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
          local_434 = 0;
        }
        uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x5de1b55f;
        uVar7 = uVar3 + 0xc995769d;
        local_430 = (uVar7 + (uVar3 ^ uVar7) * -0x366a8963 >> 10 & 1) == 0;
        if (!(bool)local_430) {
          uVar3 = 0;
          do {
            uVar3 = uVar3 + 1;
          } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
          local_42c = 0;
        }
        uVar3 = (uVar2 ^ (uint)&local_7c1) + 0x7e38df9b ^ 0xbcf77253;
        local_428 = (uVar3 * 0x7d6e4800 >> 0x1a & 1) == 0;
        uVar3 = CONCAT31((uint3)(uVar3 * -0x3d305237 >> 0x1d),local_428);
        if (!(bool)local_428) {
          uVar3 = 0;
          do {
            uVar3 = uVar3 + 1;
          } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
          local_424 = 0;
          uVar3 = uVar2;
        }
        (**(code **)(*local_3b0 + 0x10))(local_3b0,uVar3);
      }
      local_420 = (((uVar2 ^ (uint)&local_7c1) + 0xda342bdd ^ 0xd45916e9) * 0x69e9a800 >> 0x1b & 1)
                  == 0;
      if (!(bool)local_420) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_41c = 0;
      }
      uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x27970236;
      local_418 = ((uVar3 * -0x34916880 ^ uVar3 * 0x7196dd2f >> 0xd) >> 9 & 1) == 0;
      if (!(bool)local_418) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_414 = 0;
      }
      local_3cc = local_3cc + 1;
      local_410 = (((uVar2 ^ (uint)&local_7c1) + 0xb0ffe38c ^ 0x78f6968d) * 0x4ba80800 >> 0x15 & 1)
                  == 0;
      if (!(bool)local_410) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
        } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
        local_40c = 0;
      }
    }
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x24be12d8;
    uVar7 = uVar3 + 0x4c821d7;
    local_408 = (uVar7 + (uVar3 ^ uVar7) * 0x4c821d7 >> 0xe & 1) == 0;
    if (!(bool)local_408) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_404 = 0;
    }
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x9e51f228;
    uVar7 = uVar3 + 0xd12a249d;
    local_400 = (uVar7 + (uVar3 ^ uVar7) * -0x2ed5db63 >> 0x19 & 1) == 0;
    if (!(bool)local_400) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_3fc = 0;
    }
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xc17248f5;
    uVar7 = uVar3 * 0x6d24201;
    local_3f8 = ((uVar3 * 0x69210080 ^ uVar7 >> 0xd) >> 0xc & 1) == 0;
    uVar3 = CONCAT31((uint3)(uVar7 >> 0x15),local_3f8);
    if (!(bool)local_3f8) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_3f4 = 0;
      uVar3 = uVar2;
    }
    (**(code **)(*local_3a8 + 0x10))(local_3a8,uVar3);
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0x7d16d07a;
    local_3f0 = ((uVar3 * 0x69c01280 ^ uVar3 * -0x6f2c7fdb >> 0xd) >> 7 & 1) == 0;
    if (!(bool)local_3f0) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
      local_3ec = 0;
    }
    (*DAT_1400c3840)();
    uVar3 = uVar2 ^ (uint)&local_7c1 ^ 0xe188f367;
    uVar7 = uVar3 + 0xfe96f108;
    if ((uVar7 + (uVar3 ^ uVar7) * -0x1690ef7 >> 0x10 & 1) != 0) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
    }
  }
LAB_14001e306:
  if (((uVar2 ^ (uint)&local_7c1 ^ 0x4443c73c) * -0x67b44b80 >> 0x1e & 1) != 0) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
    } while (uVar3 < ((uint)&local_7c1 & 3) + 1);
  }
  uVar2 = uVar2 ^ (uint)&local_7c1 ^ 0xb814cd30;
  if (((uVar2 * 0x53a83f80 ^ uVar2 * 0x4ca7507f >> 0xd) >> 10 & 1) != 0) {
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
    } while (uVar2 < ((uint)&local_7c1 & 3) + 1);
  }
  return &DAT_1400ab520;
}

/* ---- str_14001e430 @ 0x14001e430 ---- */
longlong str_14001e430(void)

{
  FUN_1400a4b90(0x1400a767e,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x6df);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x6df;
}

/* ---- FUN_14001e480 @ 0x14001e480 ---- */
void FUN_14001e480(LPCSTR param_1,LPWSTR param_2,int param_3)

{
  MultiByteToWideChar(0,0,param_1,-1,param_2,param_3);
  return;
}

/* ---- str_14001e4c0 @ 0x14001e4c0 ---- */
longlong str_14001e4c0(void)

{
  FUN_1400a4bf0(0x1400a7686,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x6f0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x6f0;
}

/* ---- str_14001e510 @ 0x14001e510 ---- */
longlong str_14001e510(void)

{
  FUN_1400a5500(0x1400a769b,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x710);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x710;
}

/* ---- str_14001e560 @ 0x14001e560 ---- */
longlong str_14001e560(void)

{
  FUN_1400a48c0(0x1400a76af,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x724);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x724;
}

/* ---- str_14001e5b0 @ 0x14001e5b0 ---- */
longlong str_14001e5b0(void)

{
  FUN_1400a5740(0x1400a76b3,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x730);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x730;
}

/* ---- str_14001e600 @ 0x14001e600 ---- */
longlong str_14001e600(void)

{
  FUN_1400a57a0(0x1400a76dc,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x760);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x760;
}

/* ---- str_14001e650 @ 0x14001e650 ---- */
longlong str_14001e650(void)

{
  FUN_1400a5800(0x1400a7708,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x790);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x790;
}

/* ---- str_14001e6a0 @ 0x14001e6a0 ---- */
longlong str_14001e6a0(void)

{
  FUN_1400a4b90(0x1400a7720,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x7a8);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x7a8;
}

/* ---- FUN_14001e700 @ 0x14001e700 ---- */
void FUN_14001e700(byte *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  byte *local_28;
  
  iVar1 = lstrlenA((LPCSTR)param_1);
  iVar2 = lstrlenA((LPCSTR)param_2);
  uVar3 = (ulonglong)iVar2;
  if ((uVar3 != 0) && (uVar3 <= (ulonglong)(longlong)iVar1)) {
    for (local_28 = param_1; *local_28 != 0; local_28 = local_28 + 1) {
      iVar1 = FUN_140002730(local_28,param_2,uVar3);
      if (iVar1 == 0) {
        lstrcpyA((LPSTR)local_28,(LPCSTR)(local_28 + uVar3));
        return;
      }
    }
  }
  return;
}

/* ---- sysinfo_windows_edition @ 0x14001e7b0 ---- */
void sysinfo_windows_edition(byte *param_1,int param_2)

{
  int iVar1;
  LPCSTR pCVar2;
  byte *pbVar3;
  undefined4 local_124;
  undefined8 local_120;
  longlong local_118;
  longlong local_110;
  WCHAR local_108 [128];
  
  if (((DAT_1400ab288 == (code *)0x0) || (DAT_1400ab290 == (code *)0x0)) ||
     (DAT_1400ab298 == (code *)0x0)) {
    advapi_resolve();
  }
  local_110 = str_14001e960() /* "SOFTWARE\Microsoft\Windows NT\CurrentVersion" */;
  iVar1 = (*DAT_1400ab288)(0xffffffff80000002,local_110,0,0x20119,&local_120);
  if (iVar1 == 0) {
    local_118 = str_14001ea00() /* "ProductName" */;
    FUN_140040280((undefined1 *)local_108,0,0x100);
    local_124 = 0x100;
    iVar1 = (*DAT_1400ab290)(local_120,local_118,0,0,local_108,&local_124);
    (*DAT_1400ab298)(local_120);
    if (iVar1 == 0) {
      WideCharToMultiByte(0,0,local_108,-1,(LPSTR)param_1,param_2,(LPCSTR)0x0,(LPBOOL)0x0);
      pbVar3 = (byte *)str_14001eaa0() /* "Single Language" */;
      FUN_14001e700(param_1,pbVar3);
      pbVar3 = (byte *)str_14001eaf0() /* "N" */;
      FUN_14001e700(param_1,pbVar3);
    }
    else {
      pCVar2 = (LPCSTR)str_14001ea50() /* "Unknown Edition" */;
      lstrcpynA((LPSTR)param_1,pCVar2,param_2);
    }
  }
  else {
    pCVar2 = (LPCSTR)str_14001e9b0() /* "Unknown Edition" */;
    lstrcpynA((LPSTR)param_1,pCVar2,param_2);
  }
  return;
}

/* ---- str_14001e960 @ 0x14001e960 ---- */
longlong str_14001e960(void)

{
  FUN_1400a5860(0x1400a7728,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x7b0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x7b0;
}

/* ---- str_14001e9b0 @ 0x14001e9b0 ---- */
longlong str_14001e9b0(void)

{
  FUN_1400a4fb0(0x1400a7782,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x810);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x810;
}

/* ---- str_14001ea00 @ 0x14001ea00 ---- */
longlong str_14001ea00(void)

{
  FUN_1400a5800(0x1400a7792,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x820);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x820;
}

/* ---- str_14001ea50 @ 0x14001ea50 ---- */
longlong str_14001ea50(void)

{
  FUN_1400a4fb0(0x1400a77aa,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x840);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x840;
}

/* ---- str_14001eaa0 @ 0x14001eaa0 ---- */
longlong str_14001eaa0(void)

{
  FUN_1400a4fb0(0x1400a77ba,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x850);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x850;
}

/* ---- str_14001eaf0 @ 0x14001eaf0 ---- */
longlong str_14001eaf0(void)

{
  FUN_1400a58c0(0x1400a77ca,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x860);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x860;
}

/* ---- sysinfo_windows_version @ 0x14001eb40 ---- */
undefined * sysinfo_windows_version(void)

{
  BOOL BVar1;
  LPCSTR pCVar2;
  byte *pbVar3;
  CHAR local_2f8 [64];
  byte local_2b8 [136];
  undefined4 local_230;
  DWORD local_22c;
  DWORD local_228;
  uint local_224;
  _OSVERSIONINFOW local_11c;
  
  FUN_140040280((undefined1 *)&local_230,0,0x114);
  local_230 = 0x114;
  if (DAT_1400ab210 == (code *)0x0) {
    dynapi_ntdll();
  }
  if (DAT_1400ab210 == (code *)0x0) {
    FUN_140040280((undefined1 *)&local_11c,0,0x11c);
    local_11c.dwOSVersionInfoSize = 0x11c;
    BVar1 = GetVersionExW(&local_11c);
    if (BVar1 == 0) {
      pCVar2 = (LPCSTR)str_14001eee0() /* "Windows Unknown" */;
      lstrcpynA(&DAT_1400ab620,pCVar2,0x100);
      goto LAB_14001eecd;
    }
    local_22c = local_11c.dwMajorVersion;
    local_228 = local_11c.dwMinorVersion;
    local_224 = local_11c.dwBuildNumber;
  }
  else {
    (*DAT_1400ab210)(&local_230);
  }
  FUN_140040280(local_2f8,0,0x40);
  pCVar2 = (LPCSTR)str_14001ef30() /* "Windows " */;
  lstrcpynA(local_2f8,pCVar2,0x40);
  if (local_22c == 10) {
    if (local_224 < 22000) {
      pCVar2 = (LPCSTR)str_14001efd0() /* "10" */;
      lstrcatA(local_2f8,pCVar2);
    }
    else {
      pCVar2 = (LPCSTR)str_14001ef80() /* "11" */;
      lstrcatA(local_2f8,pCVar2);
    }
  }
  else if (local_22c == 6) {
    if (local_228 == 3) {
      pCVar2 = (LPCSTR)str_14001f020() /* "8.1" */;
      lstrcatA(local_2f8,pCVar2);
    }
    else if (local_228 == 2) {
      pCVar2 = (LPCSTR)str_14001f070() /* "8" */;
      lstrcatA(local_2f8,pCVar2);
    }
    else if (local_228 == 1) {
      pCVar2 = (LPCSTR)str_14001f0c0() /* "7" */;
      lstrcatA(local_2f8,pCVar2);
    }
    else if (local_228 == 0) {
      pCVar2 = (LPCSTR)str_14001f110() /* "Vista" */;
      lstrcatA(local_2f8,pCVar2);
    }
  }
  else if (local_22c == 5) {
    if (local_228 == 2) {
      pCVar2 = (LPCSTR)str_14001f160() /* "Server 2003" */;
      lstrcatA(local_2f8,pCVar2);
    }
    else if (local_228 == 1) {
      pCVar2 = (LPCSTR)str_14001f1b0() /* "XP" */;
      lstrcatA(local_2f8,pCVar2);
    }
  }
  else {
    pCVar2 = (LPCSTR)str_14001f200() /* "Unknown" */;
    lstrcatA(local_2f8,pCVar2);
  }
  FUN_140040280(local_2b8,0,0x80);
  sysinfo_windows_edition(local_2b8,0x80);
  pbVar3 = (byte *)str_14001f250() /* "Windows 11" */;
  FUN_14001e700(local_2b8,pbVar3);
  pbVar3 = (byte *)str_14001f2a0() /* "Windows 10" */;
  FUN_14001e700(local_2b8,pbVar3);
  pbVar3 = (byte *)str_14001f2f0() /* "Windows 8.1" */;
  FUN_14001e700(local_2b8,pbVar3);
  pbVar3 = (byte *)str_14001f340() /* "Windows 8" */;
  FUN_14001e700(local_2b8,pbVar3);
  pbVar3 = (byte *)str_14001f390() /* "Windows 7" */;
  FUN_14001e700(local_2b8,pbVar3);
  pbVar3 = (byte *)str_14001f3e0() /* "Windows Vista" */;
  FUN_14001e700(local_2b8,pbVar3);
  lstrcpynA(&DAT_1400ab620,local_2f8,0x100);
  pCVar2 = (LPCSTR)str_14001f430() /* " " */;
  lstrcatA(&DAT_1400ab620,pCVar2);
  lstrcatA(&DAT_1400ab620,(LPCSTR)local_2b8);
LAB_14001eecd:
  return &DAT_1400ab620;
}

/* ---- str_14001eee0 @ 0x14001eee0 ---- */
longlong str_14001eee0(void)

{
  FUN_1400a4fb0(0x1400a77cc,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x870);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x870;
}

/* ---- str_14001ef30 @ 0x14001ef30 ---- */
longlong str_14001ef30(void)

{
  FUN_1400a4d10(0x1400a77dc,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x880);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x880;
}

/* ---- str_14001ef80 @ 0x14001ef80 ---- */
longlong str_14001ef80(void)

{
  FUN_1400a5920(0x1400a77e5,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x889);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x889;
}

/* ---- str_14001efd0 @ 0x14001efd0 ---- */
longlong str_14001efd0(void)

{
  FUN_1400a5920(0x1400a77e8,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x88c);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x88c;
}

/* ---- str_14001f020 @ 0x14001f020 ---- */
longlong str_14001f020(void)

{
  FUN_1400a48c0(0x1400a77eb,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x88f);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x88f;
}

/* ---- str_14001f070 @ 0x14001f070 ---- */
longlong str_14001f070(void)

{
  FUN_1400a58c0(0x1400a77ef,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x893);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x893;
}

/* ---- str_14001f0c0 @ 0x14001f0c0 ---- */
longlong str_14001f0c0(void)

{
  FUN_1400a58c0(0x1400a77f1,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x895);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x895;
}

/* ---- str_14001f110 @ 0x14001f110 ---- */
longlong str_14001f110(void)

{
  FUN_1400a4a10(0x1400a77f3,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x897);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x897;
}

/* ---- str_14001f160 @ 0x14001f160 ---- */
longlong str_14001f160(void)

{
  FUN_1400a4cb0(0x1400a77f9,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x89d);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x89d;
}

/* ---- str_14001f1b0 @ 0x14001f1b0 ---- */
longlong str_14001f1b0(void)

{
  FUN_1400a5920(0x1400a7805,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x8a9);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x8a9;
}

/* ---- str_14001f200 @ 0x14001f200 ---- */
longlong str_14001f200(void)

{
  FUN_1400a4b90(0x1400a7808,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x8ac);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x8ac;
}

/* ---- str_14001f250 @ 0x14001f250 ---- */
longlong str_14001f250(void)

{
  FUN_1400a49b0(0x1400a7810,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x8b4);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x8b4;
}

/* ---- str_14001f2a0 @ 0x14001f2a0 ---- */
longlong str_14001f2a0(void)

{
  FUN_1400a49b0(0x1400a781b,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x8bf);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x8bf;
}

/* ---- str_14001f2f0 @ 0x14001f2f0 ---- */
longlong str_14001f2f0(void)

{
  FUN_1400a4cb0(0x1400a7826,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x8ca);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x8ca;
}

/* ---- str_14001f340 @ 0x14001f340 ---- */
longlong str_14001f340(void)

{
  FUN_1400a4ad0(0x1400a7832,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x8d6);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x8d6;
}

/* ---- str_14001f390 @ 0x14001f390 ---- */
longlong str_14001f390(void)

{
  FUN_1400a4ad0(0x1400a783c,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x8e0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x8e0;
}

/* ---- str_14001f3e0 @ 0x14001f3e0 ---- */
longlong str_14001f3e0(void)

{
  FUN_1400a4c50(0x1400a7846,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x8ea);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x8ea;
}

/* ---- str_14001f430 @ 0x14001f430 ---- */
longlong str_14001f430(void)

{
  FUN_1400a58c0(0x1400a7854,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x8f8);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x8f8;
}

/* ---- FUN_14001f480 @ 0x14001f480 ---- */
void FUN_14001f480(undefined8 *param_1)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  uint *puVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  bool bVar9;
  uint *local_c0;
  int local_ac;
  uint *local_a8;
  ulonglong *local_a0;
  longlong *local_98;
  longlong *local_88;
  
  if (param_1 != (undefined8 *)0x0) {
    lVar2 = param_1[3];
    lVar3 = lVar2 + *(int *)(lVar2 + 0x3c);
    if (*(int *)(lVar3 + 0xb4) != 0) {
      local_a8 = (uint *)(lVar2 + (ulonglong)*(uint *)(lVar3 + 0xb0));
      puVar4 = (uint *)((longlong)local_a8 + (ulonglong)*(uint *)(lVar3 + 0xb4));
      lVar6 = *(longlong *)(lVar3 + 0x30);
      while( true ) {
        bVar9 = false;
        if (local_a8 < puVar4) {
          bVar9 = local_a8[1] != 0;
        }
        if (!bVar9) break;
        uVar8 = local_a8[1];
        for (local_ac = 0; local_ac < (int)((ulonglong)uVar8 - 8 >> 1); local_ac = local_ac + 1) {
          uVar1 = *(ushort *)((longlong)local_a8 + (longlong)local_ac * 2 + 8);
          if ((uVar1 != 0) && (uVar1 >> 0xc == 10)) {
            plVar5 = (longlong *)(lVar2 + (ulonglong)*local_a8 + (ulonglong)(uVar1 & 0xfff));
            *plVar5 = (lVar2 - lVar6) + *plVar5;
          }
        }
        local_a8 = (uint *)((longlong)local_a8 + (ulonglong)local_a8[1]);
      }
    }
    if (*(int *)(lVar3 + 0x94) != 0) {
      for (local_c0 = (uint *)(lVar2 + (ulonglong)*(uint *)(lVar3 + 0x90)); local_c0[3] != 0;
          local_c0 = local_c0 + 5) {
        lVar6 = (*(code *)*param_1)(lVar2 + (ulonglong)local_c0[3]);
        if (lVar6 != 0) {
          if (*local_c0 == 0) {
            uVar8 = local_c0[4];
          }
          else {
            uVar8 = *local_c0;
          }
          local_88 = (longlong *)(lVar2 + (ulonglong)local_c0[4]);
          for (local_a0 = (ulonglong *)(lVar2 + (ulonglong)uVar8); *local_a0 != 0;
              local_a0 = local_a0 + 1) {
            if ((*local_a0 & 0x8000000000000000) == 0) {
              lVar7 = (*(code *)param_1[1])(lVar6,lVar2 + *local_a0 + 2);
            }
            else {
              lVar7 = (*(code *)param_1[1])(lVar6,*local_a0 & 0xffff);
            }
            if (lVar7 != 0) {
              *local_88 = lVar7;
            }
            local_88 = local_88 + 1;
          }
        }
      }
    }
    if (*(int *)(lVar3 + 0xd4) != 0) {
      local_98 = *(longlong **)(lVar2 + (ulonglong)*(uint *)(lVar3 + 0xd0) + 0x18);
      while( true ) {
        bVar9 = false;
        if (local_98 != (longlong *)0x0) {
          bVar9 = *local_98 != 0;
        }
        if (!bVar9) break;
        (*(code *)*local_98)(lVar2,1,*(undefined8 *)((longlong)param_1 + 0x2c));
        local_98 = local_98 + 1;
      }
    }
    (*(code *)(lVar2 + (ulonglong)*(uint *)(lVar3 + 0x28)))
              (lVar2,*(undefined4 *)(param_1 + 5),*(undefined8 *)((longlong)param_1 + 0x2c));
    param_1[4] = lVar2;
  }
  return;
}

/* ---- FUN_14001f8e0 @ 0x14001f8e0 ---- */
byte FUN_14001f8e0(short *param_1,uint param_2,undefined8 param_3,LPCSTR param_4)

{
  byte bVar1;
  
  bVar1 = FUN_14001f920(param_3,param_1,(ulonglong)param_2,param_4);
  return bVar1 & 1;
}

/* ---- FUN_14001f920 @ 0x14001f920 ---- */
undefined1 FUN_14001f920(undefined8 param_1,short *param_2,ulonglong param_3,LPCSTR param_4)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar4;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar6;
  undefined8 uVar5;
  undefined1 local_e9;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  uint local_c8;
  int local_c4;
  longlong local_c0;
  short *local_b8;
  undefined8 local_b0;
  HANDLE local_a8;
  longlong local_a0;
  undefined8 local_98;
  longlong local_90;
  undefined1 local_88 [8];
  ulonglong local_80;
  LPCSTR local_78;
  int local_6c;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  ulonglong local_50;
  longlong local_48;
  short *local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  longlong local_20;
  undefined4 local_10;
  longlong local_c;
  undefined4 local_4;
  
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  uVar4 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  local_b8 = param_2;
  local_80 = param_3;
  local_78 = param_4;
  iVar2 = FUN_1400a1c20(param_2,param_3);
  if (iVar2 == 0) {
    local_e9 = 0;
  }
  else {
    local_40 = local_b8;
    local_a0 = (longlong)local_b8 + (longlong)*(int *)(local_b8 + 0x1e);
    local_48 = local_a0 + 0x18;
    local_c0 = 0;
    local_50 = (ulonglong)*(uint *)(local_a0 + 0x50);
    uVar5 = CONCAT44(uVar6,0x40);
    iVar2 = (*DAT_1400ab1e8)(param_1,&local_c0,0,&local_50,CONCAT44(uVar4,0x3000),uVar5);
    if (iVar2 < 0) {
      local_e9 = 0;
    }
    else {
      if (local_80 < 0x1001) {
        uVar3 = local_80;
      }
      else {
        uVar3 = 0x1000;
      }
      iVar2 = (*DAT_1400ab1f0)(param_1,local_c0,local_b8,uVar3,local_88);
      if (iVar2 < 0) {
        local_e9 = 0;
      }
      else {
        local_90 = local_a0 + 0x18 + (ulonglong)*(ushort *)(local_a0 + 0x14);
        for (local_c4 = 0; uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20),
            local_c4 < (int)(uint)*(ushort *)(local_a0 + 6); local_c4 = local_c4 + 1) {
          bVar1 = FUN_1400a1d10(param_1,local_c0,(longlong)local_b8,local_90);
          if ((bVar1 & 1) == 0) {
            return 0;
          }
          local_90 = local_90 + 0x28;
        }
        local_d0 = 0;
        local_c8 = 0;
        if (local_78 != (LPCSTR)0x0) {
          iVar2 = lstrlenA(local_78);
          local_c8 = iVar2 + 1;
          local_58 = (ulonglong)local_c8;
          uVar5 = CONCAT44(uVar4,4);
          iVar2 = (*DAT_1400ab1e8)(param_1,&local_d0,0,&local_58,0x3000,uVar5);
          uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if (iVar2 < 0) {
            return 0;
          }
          iVar2 = (*DAT_1400ab1f0)(param_1,local_d0,local_78,local_c8,local_88);
          if (iVar2 < 0) {
            return 0;
          }
        }
        FUN_140040280((undefined1 *)&local_38,0,0x38);
        local_38 = LoadLibraryA_exref;
        local_30 = GetProcAddress_exref;
        local_28 = RtlAddFunctionTable_exref;
        local_20 = local_c0;
        local_10 = 1;
        local_c = local_d0;
        local_4 = 0;
        local_d8 = 0;
        local_60 = 0x38;
        uVar5 = CONCAT44(uVar4,4);
        iVar2 = (*DAT_1400ab1e8)(param_1,&local_d8,0,&local_60,0x3000,uVar5);
        uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if (iVar2 < 0) {
          local_e9 = 0;
        }
        else {
          iVar2 = (*DAT_1400ab1f0)(param_1,local_d8,&local_38,0x38,local_88);
          if (iVar2 < 0) {
            local_e9 = 0;
          }
          else {
            local_e0 = 0;
            local_68 = 0x1000;
            iVar2 = (*DAT_1400ab1e8)(param_1,&local_e0,0,&local_68,0x3000,CONCAT44(uVar4,0x40));
            if (iVar2 < 0) {
              local_e9 = 0;
            }
            else {
              iVar2 = (*DAT_1400ab1f0)(param_1,local_e0,FUN_14001f480,local_68,local_88);
              if (iVar2 < 0) {
                local_e9 = 0;
              }
              else {
                local_a8 = (HANDLE)0x0;
                local_6c = (*DAT_1400ab200)(&local_a8,0x1fffff,0,param_1,local_e0,local_d8,0,0,0,0,0
                                           );
                if ((local_6c < 0) || (local_a8 == (HANDLE)0x0)) {
                  local_b0 = 0;
                  (*DAT_1400ab1f8)(param_1,&local_c0,&local_b0,0x8000);
                  if (local_d0 != 0) {
                    (*DAT_1400ab1f8)(param_1,&local_d0,&local_b0,0x8000);
                  }
                  if (local_d8 != 0) {
                    (*DAT_1400ab1f8)(param_1,&local_d8,&local_b0,0x8000);
                  }
                  if (local_e0 != 0) {
                    (*DAT_1400ab1f8)(param_1,&local_e0,&local_b0,0x8000);
                  }
                  local_e9 = 0;
                }
                else {
                  WaitForSingleObject(local_a8,0xffffffff);
                  CloseHandle(local_a8);
                  local_98 = 0;
                  if (local_d0 != 0) {
                    (*DAT_1400ab1f8)(param_1,&local_d0,&local_98,0x8000);
                  }
                  if (local_d8 != 0) {
                    (*DAT_1400ab1f8)(param_1,&local_d8,&local_98,0x8000);
                  }
                  if (local_e0 != 0) {
                    (*DAT_1400ab1f8)(param_1,&local_e0,&local_98,0x8000);
                  }
                  local_e9 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return local_e9;
}

/* ---- FUN_14001ff60 @ 0x14001ff60 ---- */
void FUN_14001ff60(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1400ab720);
  return;
}

/* ---- FUN_14001ff80 @ 0x14001ff80 ---- */
void FUN_14001ff80(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1400ab720);
  return;
}

/* ---- FUN_14001ffa0 @ 0x14001ffa0 ---- */
undefined4 FUN_14001ffa0(byte *param_1)

{
  int iVar1;
  int local_10;
  undefined4 local_c;
  
  local_c = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1400ab720);
  local_10 = 0;
  do {
    if (DAT_1400bb750 <= local_10) {
LAB_14002000f:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1400ab720);
      return local_c;
    }
    iVar1 = FUN_1400020b0(&DAT_1400ab750 + (longlong)local_10 * 0x40,param_1);
    if (iVar1 == 0) {
      local_c = 1;
      goto LAB_14002000f;
    }
    local_10 = local_10 + 1;
  } while( true );
}

