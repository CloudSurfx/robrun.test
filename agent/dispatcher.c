/*
 * agent/dispatcher.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 1   range: 0x140023a20 - 0x140023a20
 */

/* ---- dispatcher_main_loop @ 0x140023a20 ---- */
void dispatcher_main_loop(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  char cVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  uint uVar29;
  undefined4 uVar30;
  longlong lVar31;
  longlong lVar32;
  longlong lVar33;
  longlong lVar34;
  longlong lVar35;
  ulonglong uVar36;
  uint *puVar37;
  ulonglong uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  double *pdVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  ulonglong uVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  undefined1 *puVar54;
  ulonglong uVar55;
  ulonglong uVar56;
  ulonglong uVar57;
  ulonglong uVar58;
  ulonglong uVar59;
  uint uVar60;
  code *UNRECOVERED_JUMPTABLE_00;
  ulonglong uVar61;
  ulonglong uVar62;
  uint uVar63;
  ulonglong uVar64;
  ulonglong uVar65;
  ulonglong uVar66;
  ulonglong uVar67;
  ulonglong uVar68;
  ulonglong uVar69;
  uint uVar70;
  undefined8 uVar71;
  ulonglong uVar72;
  ulonglong uVar73;
  ulonglong uVar74;
  undefined4 *puVar75;
  ulonglong uVar76;
  ulonglong uVar77;
  bool bVar78;
  undefined8 auStack_68 [4];
  undefined8 uStack_48;
  
  uStack_48 = 0x140023a36;
  lVar31 = FUN_1400a69b0();
  lVar31 = -lVar31;
  iVar22 = (int)lVar31;
  *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) = (int)auStack_68 + 0x1cbb + iVar22 ^ 0x2638f8d0
  ;
  *(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1c8c) = 0xafa03b3;
  *(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1710) = 0xb0603c98;
  *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x16b0) = 0x834b81465401e7b0;
  *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x16b8) = DAT_1400a8820;
  *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x1538) = 0x7dc6a8ca74a6f7f6;
  *(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1718) = 0x7d051f81;
  *(uint *)((longlong)auStack_68 + lVar31 + 0x1c90) = (int)auStack_68 + 0x1c90 + iVar22 ^ 0x15f338ab
  ;
  *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) = (int)auStack_68 + 0x1cbb + iVar22 ^ 0x180e1a70
  ;
  *(uint *)((longlong)auStack_68 + lVar31 + 0x1c94) = (int)auStack_68 + 0x1c94 + iVar22 ^ 0xe3721bb2
  ;
  *(uint *)((longlong)auStack_68 + lVar31 + 0x1ca0) = (int)auStack_68 + 0x1ca0 + iVar22 ^ 0x9a0246ae
  ;
  *(uint *)((longlong)auStack_68 + lVar31 + 0x1c98) = (int)auStack_68 + 0x1c98 + iVar22 ^ 0x49a3f18b
  ;
  *(uint *)((longlong)auStack_68 + lVar31 + 0x1ca4) = (int)auStack_68 + 0x1ca4 + iVar22 ^ 0x213a9f09
  ;
  *(uint *)((longlong)auStack_68 + lVar31 + 0x1ca8) = (int)auStack_68 + 0x1ca8 + iVar22 ^ 0x148de8db
  ;
  *(uint *)((longlong)auStack_68 + lVar31 + 0x1cac) = (int)auStack_68 + 0x1cac + iVar22 ^ 0x5038c756
  ;
  *(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1cb4) = 0x335676f7;
  *(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1c9c) = 0xcaf1cd3;
  *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x1788) = DAT_1400c8093;
  uVar39 = (*(int *)((longlong)auStack_68 + lVar31 + 0x1c90) + 0x4b2601d1) -
           (*(int *)((longlong)auStack_68 + lVar31 + 0x1c90) + 0x4b2601d1);
  uVar29 = ((*(int *)((longlong)auStack_68 + lVar31 + 0x1c90) -
            (*(int *)((longlong)auStack_68 + lVar31 + 0x1c90) + -0x747ff6dd)) + 0x8b800924U & 7) +
           uVar39 ^ uVar39;
  *(bool *)((longlong)auStack_68 + lVar31 + 0x1c78) = uVar39 == 0;
  uVar39 = uVar29 + uVar39;
  if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c78) & 1) != 0) {
    uVar39 = uVar29;
  }
  UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_LAB_1400a8110)[(int)uVar39];
  *(undefined8 *)((longlong)auStack_68 + lVar31) = 0x140023c15;
  (*UNRECOVERED_JUMPTABLE_00)
            (*(undefined8 *)((longlong)auStack_68 + lVar31 + 0x16b8),7,&DAT_1400c8118);
  puVar52 = (undefined1 *)((longlong)auStack_68 + lVar31 + 0x28);
  *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x16f0) = param_2;
  *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x1750) = param_1;
  if (*(longlong *)((longlong)auStack_68 + lVar31 + 0x1750) != 0) {
    uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22 ^
             0xacc4c659;
    uVar29 = uVar39 + 0x5d96918;
    *(bool *)((longlong)auStack_68 + lVar31 + 0x1c74) =
         (uVar29 + (uVar39 ^ uVar29) * 0x5d96919 >> 0x12 & 1) == 0;
    if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c74) & 1) == 0) {
      uVar39 = 0;
      do {
        uVar39 = uVar39 + 1;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1c70) =
             uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
      } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c70) & 1) != 0);
    }
    *(int *)((longlong)auStack_68 + lVar31 + 0x1ca8) = (int)auStack_68 + iVar22 + 0xe4ae80f;
    if (*(longlong *)((longlong)auStack_68 + lVar31 + 0x16f0) != 0) {
      uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22
               ^ 0x706c49b1;
      uVar29 = uVar39 + 0xf9a30397;
      *(bool *)((longlong)auStack_68 + lVar31 + 0x1c64) =
           (uVar29 + (uVar39 ^ uVar29) * -0x65cfc69 >> 5 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c64) & 1) == 0) {
        uVar39 = 0;
        do {
          uVar39 = uVar39 + 1;
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1c60) =
               uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c60) & 1) != 0);
      }
      *(bool *)((longlong)auStack_68 + lVar31 + 0x1c5c) =
           (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22)
             + 0x9bd5aefa ^ 0x228e3885) * -0x46a46981 >> 0x15 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c5c) & 1) == 0) {
        uVar39 = 0;
        do {
          uVar39 = uVar39 + 1;
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1c58) =
               uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c58) & 1) != 0);
      }
      *(int *)((longlong)auStack_68 + lVar31 + 0x1c98) = (int)auStack_68 + iVar22 + -0x48c41927;
      *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x1c80) = 0xffffffffffffffff;
      *(bool *)((longlong)auStack_68 + lVar31 + 0x1c54) =
           (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22)
             + 0x5c145322 ^ 0x7f5f09ec) * 0x234b5acf >> 0x1a & 1) == 0;
      puVar53 = (undefined1 *)((longlong)auStack_68 + lVar31 + 0x28);
      if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c54) & 1) == 0) {
        bVar78 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) ==
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0);
        uVar39 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x9bfe5ad5U ^ 0xec74e501;
        uVar29 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x9bfe5ad5U ^ 0xec74e501;
        uVar60 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x21e3fb35;
        if ((uVar60 + 0xb1e9577a + (uVar60 ^ uVar60 + 0xb1e9577a) * -0x4e16a885 >> 0x1d & 1) == 0) {
          bVar78 = bVar78 && (uVar39 * 0x55fea800 | uVar39 * 0x778abfd5 >> 0x15) ==
                             (uVar29 * 0x55fea800 | uVar29 * 0x778abfd5 >> 0x15);
        }
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0x3b5eba5b;
        uVar29 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0x3b5eba5b;
        uVar60 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0x6afe14e4;
        uVar63 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0x6afe14e4;
        if (!(bool)((bVar78 | (uVar39 * 0x3d0e6180 ^ uVar39 * 0x47a1cc3 >> 0xd) ==
                              (uVar29 * 0x3d0e6180 ^ uVar29 * 0x47a1cc3 >> 0xd) + 1) &
                   (bVar78 | (uVar60 * 0x540f7280 ^ uVar60 * 0x3ea81ee5 >> 0xd) ==
                             (uVar63 * 0x540f7280 ^ uVar63 * 0x3ea81ee5 >> 0xd)))) {
          *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x20) = 0x140024343;
          lVar32 = FUN_1400a69b0();
          lVar32 = -lVar32;
          puVar37 = (uint *)((longlong)auStack_68 + lVar32 + lVar31 + 0x28);
          *(undefined8 *)((longlong)auStack_68 + lVar32 + lVar31 + 0x20) = 0x140024353;
          lVar33 = FUN_1400a69b0();
          lVar33 = -lVar33;
          pdVar43 = (double *)((longlong)auStack_68 + lVar33 + lVar32 + lVar31 + 0x28);
          *(undefined8 *)((longlong)auStack_68 + lVar33 + lVar32 + lVar31 + 0x20) = 0x140024363;
          lVar34 = FUN_1400a69b0();
          lVar34 = -lVar34;
          *puVar37 = 0x3d36118d;
          uVar39 = (*puVar37 ^ 0x6e12004f) * -0x61c8864f;
          uVar39 = uVar39 ^ uVar39 >> 7;
          *pdVar43 = (double)(int)uVar39;
          *puVar37 = (uint)(longlong)*pdVar43;
          *(undefined1 *)((longlong)auStack_68 + lVar34 + lVar33 + lVar32 + lVar31 + 0x28) = 0x68;
          *(undefined1 *)((longlong)auStack_68 + lVar34 + lVar33 + lVar32 + lVar31 + 0x29) = 0x28;
          *(undefined1 *)((longlong)auStack_68 + lVar34 + lVar33 + lVar32 + lVar31 + 0x2a) = 0x35;
          *(undefined1 *)((longlong)auStack_68 + lVar34 + lVar33 + lVar32 + lVar31 + 0x2b) = 0x18;
          uVar71 = CONCAT44(uVar39,uVar39);
          *(undefined8 *)((longlong)auStack_68 + lVar34 + lVar33 + lVar32 + lVar31 + 0x20) =
               0x1400243bd;
          lVar35 = FUN_1400a69b0();
          puVar52 = (undefined1 *)
                    ((longlong)auStack_68 + -lVar35 + lVar34 + lVar33 + lVar32 + lVar31 + 0x28);
          *(undefined8 *)((longlong)auStack_68 + -lVar35 + lVar34 + lVar33 + lVar32 + lVar31 + 0x28)
               = uVar71;
        }
        uVar39 = 0;
        do {
          uVar39 = uVar39 + 1;
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1c50) =
               uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          puVar53 = puVar52;
        } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c50) & 1) != 0);
      }
      *(int *)((longlong)auStack_68 + lVar31 + 0x1cac) = (int)auStack_68 + iVar22 + 0x5f019807;
      *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x1720) = 0;
      *(bool *)((longlong)auStack_68 + lVar31 + 0x1c4c) =
           (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22)
             + 0x2208ea09 ^ 0x3fc2cae1) * 0x51074800 >> 0x16 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c4c) & 1) == 0) {
        uVar39 = 0;
        do {
          uVar39 = uVar39 + 1;
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1c48) =
               uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c48) & 1) != 0);
      }
      uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22
               ^ 0xae8873bf;
      uVar29 = uVar39 + 0xeb416663;
      *(bool *)((longlong)auStack_68 + lVar31 + 0x1c44) =
           (uVar29 + (uVar39 ^ uVar29) * -0x14be999d >> 0x16 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c44) & 1) == 0) {
        uVar39 = 0;
        do {
          uVar39 = uVar39 + 1;
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1c40) =
               uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c40) & 1) != 0);
      }
      *(int *)((longlong)auStack_68 + lVar31 + 0x1ca0) = (int)auStack_68 + iVar22 + -0x61ec3433;
      *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x17a0) = 0;
      while( true ) {
        *(int *)((longlong)auStack_68 + lVar31 + 0x1c98) = (int)auStack_68 + iVar22 + 0x6e06ac21;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1c3c) =
             (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
               (int)auStack_68 + 0x1cbb + iVar22) + 0x66335f03 ^ 0xce51e57a) * 0x15d3c800 >> 0x15 &
             1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c3c) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1c38) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c38) & 1) != 0);
        }
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0x6f8994b4;
        uVar29 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0x6f8994b4;
        bVar78 = uVar39 + 0x2a3c7943 + (uVar39 ^ uVar39 + 0x2a3c7943) * 0x2a3c7943 ==
                 uVar29 + 0x2a3c7943 + (uVar29 ^ uVar29 + 0x2a3c7943) * 0x2a3c7943;
        uVar39 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0xa83bc645U ^ 0x14f53add;
        uVar29 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0xa83bc645U ^ 0x14f53add;
        if ((((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ (int)auStack_68 + 0x1cbb + iVar22
              ) + 0x6c0ee823 ^ 0x8d37) * 0x7328a800 >> 0x15 & 1) == 0) {
          bVar78 = bVar78 && (uVar39 * 0x77e4c800 | uVar39 * -0x43310367 >> 0x15) ==
                             (uVar29 * 0x77e4c800 | uVar29 * -0x43310367 >> 0x15);
        }
        uVar39 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x61209a2aU ^ 0xf554175f;
        uVar29 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x61209a2aU ^ 0xf554175f;
        uVar60 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0xfe409adfU ^ 0xee667cef;
        uVar63 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0xfe409adfU ^ 0xee667cef;
        UNRECOVERED_JUMPTABLE_00 = DAT_1400c3848;
        if (!(bool)((bVar78 | (uVar39 * -0x5b945800 | uVar39 * -0x6b8b728b >> 0x15) ==
                              (uVar29 * -0x5b945800 | uVar29 * -0x6b8b728b >> 0x15) + 1) &
                   (bVar78 | (uVar60 * 0x37318800 | uVar60 * 0x1026e631 >> 0x15) ==
                             (uVar63 * 0x37318800 | uVar63 * 0x1026e631 >> 0x15)))) {
          *(undefined8 *)(puVar53 + -8) = 0x1400247ab;
          lVar32 = FUN_1400a69b0();
          lVar32 = -lVar32;
          puVar37 = (uint *)(puVar53 + lVar32);
          *(undefined8 *)(puVar53 + lVar32 + -8) = 0x1400247bb;
          lVar33 = FUN_1400a69b0();
          lVar33 = -lVar33;
          pdVar43 = (double *)(puVar53 + lVar33 + lVar32);
          *(undefined8 *)(puVar53 + lVar33 + lVar32 + -8) = 0x1400247cb;
          lVar34 = FUN_1400a69b0();
          lVar34 = -lVar34;
          *puVar37 = 0x507b6574;
          uVar39 = (*puVar37 ^ 0xbfa2c65c) * -0x61c8864f;
          uVar39 = uVar39 ^ uVar39 >> 7;
          *pdVar43 = (double)(int)uVar39;
          *puVar37 = (uint)(longlong)*pdVar43;
          puVar53[lVar34 + lVar33 + lVar32] = 0x4f;
          puVar53[lVar34 + lVar33 + lVar32 + 1] = 0x51;
          puVar53[lVar34 + lVar33 + lVar32 + 2] = 0x7c;
          puVar53[lVar34 + lVar33 + lVar32 + 3] = 0x12;
          uVar71 = CONCAT44(uVar39,uVar39);
          *(undefined8 *)(puVar53 + lVar34 + lVar33 + lVar32 + -8) = 0x140024825;
          lVar35 = FUN_1400a69b0();
          *(undefined8 *)(puVar53 + -lVar35 + lVar34 + lVar33 + lVar32) = uVar71;
          puVar53 = puVar53 + -lVar35 + lVar34 + lVar33 + lVar32;
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca4) = (int)auStack_68 + iVar22 + -0x6d8a0ac1;
        *(undefined8 *)(puVar53 + -0x28) = 0x140024850;
        uVar30 = (*UNRECOVERED_JUMPTABLE_00)(0x202,(longlong)auStack_68 + lVar31 + 0x40);
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x66fbc209;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1c34) =
             ((uVar39 * 0x6c1d9c80 ^ uVar39 * 0x62d83b39 >> 0xd) >> 0xd & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c34) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1c30) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c30) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1cac) = (int)auStack_68 + iVar22 + 0x294ca19;
        *(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1c88) = uVar30;
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0xe1c6e94b;
        uVar29 = uVar39 + 0xf57c2cac;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1c2c) =
             (uVar29 + (uVar39 ^ uVar29) * -0xa83d353 >> 3 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c2c) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1c28) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c28) & 1) != 0);
        }
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1c24) =
             (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
               (int)auStack_68 + 0x1cbb + iVar22) + 0xeaaefbc0 ^ 0xf2458a53) * 0x5b8c9800 >> 0xb & 1
             ) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c24) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 +
                     (ulonglong)
                     (*(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + 0x1c960647U ^
                     *(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + 0x1c960647U) + lVar31 +
                     0x1c20) = uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c20) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1c98) = (int)auStack_68 + iVar22 + 0x75befbad;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1c1c) =
             (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
               (int)auStack_68 + 0x1cbb + iVar22) + 0xa9c5412c ^ 0x11b0e42a) * -0x478a5af9 >> 0x16 &
             1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c1c) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1c18) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c18) & 1) != 0);
        }
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x7c7725e1;
        uVar29 = uVar39 + 0xa0ce83dd;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1c14) =
             (uVar29 + (uVar39 ^ uVar29) * -0x5f317c23 >> 2 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c14) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1c10) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c10) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1c98) = (int)auStack_68 + iVar22 + 0x384fb2d3;
        if (*(int *)((longlong)auStack_68 + lVar31 + 0x1c88) == 0) break;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1c0c) =
             ((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22
              ^ 0x1e8e9f42) * 0x199fa4f >> 0x12 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c0c) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1c08) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c08) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca8) = (int)auStack_68 + iVar22 + -0x39a36ba1;
        uVar39 = (*(int *)((longlong)auStack_68 + lVar31 + 0x1c90) + -0x2b86a897) -
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1c90) + -0x2b86a897);
        uVar29 = ((*(int *)((longlong)auStack_68 + lVar31 + 0x1c90) + 0x4c770a49) -
                  (*(int *)((longlong)auStack_68 + lVar31 + 0x1c90) + 0x4c770a49) & 7U) + uVar39 ^
                 uVar39;
        *(bool *)((longlong)auStack_68 +
                 (ulonglong)
                 (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + 0x3b107f4f) -
                       (*(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + 0x3b107f4f)) + lVar31 +
                 0x1c04) = uVar39 == 0;
        uVar39 = uVar29 + uVar39;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c04) & 1) != 0) {
          uVar39 = uVar29;
        }
        UNRECOVERED_JUMPTABLE_00 = (code *)(&PTR_FUN_1400a8190)[(int)uVar39];
        *(undefined8 *)(puVar53 + -0x28) = 0x140024da8;
        (*UNRECOVERED_JUMPTABLE_00)(5);
      }
      uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22
               ^ 0xb0f4aa31;
      uVar29 = uVar39 + 0x1868d9cf;
      *(bool *)((longlong)auStack_68 + lVar31 + 0x1c00) =
           (uVar29 + (uVar39 ^ uVar29) * 0x1868d9cf >> 10 & 1) == 0;
      if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c00) & 1) == 0) {
        uVar39 = 0;
        do {
          uVar39 = uVar39 + 1;
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1bfc) =
               uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
        } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bfc) & 1) != 0);
      }
      *(int *)((longlong)auStack_68 + lVar31 + 0x1cac) = (int)auStack_68 + iVar22 + 0x2c07739b;
      *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x1758) = 0;
      while( true ) {
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1bf8) =
             (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
               (int)auStack_68 + 0x1cbb + iVar22) + 0x6f111938 ^ 0x1b765424) * 0x74674d1d >> 0x16 &
             1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bf8) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1bf4) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bf4) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca4) = (int)auStack_68 + iVar22 + 0x26a31fd7;
        if (0x2f < *(ulonglong *)((longlong)auStack_68 + lVar31 + 0x1758)) {
          uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                   (int)auStack_68 + 0x1cbb + iVar22 ^ 0x42a2befe;
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1b48) =
               ((uVar39 * -0x225d280 ^ uVar39 * -0x4044ba5 >> 0xd) >> 7 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b48) & 1) == 0) {
            uVar39 = 0;
            do {
              uVar39 = uVar39 + 1;
              *(bool *)((longlong)auStack_68 + lVar31 + 0x1b44) =
                   uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b44) & 1) != 0);
          }
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1b40) =
               (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22) + 0xa9cd0404 ^ 0xbacfc583) * 0x160c3800 >> 0x1d
               & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b40) & 1) == 0) {
            uVar39 = 0;
            do {
              uVar39 = uVar39 + 1;
              *(bool *)((longlong)auStack_68 + lVar31 + 0x1b3c) =
                   uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b3c) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar31 + 0x1c94) = (int)auStack_68 + iVar22 + 0x2f58f7f7;
          puVar75 = (undefined4 *)((longlong)auStack_68 + lVar31 + 0x150c);
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1b38) =
               (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22) + 0xbdcfcd8e ^ 0x2cdfee83) * -0x7ee79800 >> 0xc
               & 1) == 0;
          puVar54 = puVar53;
          if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b38) & 1) == 0) {
            uVar60 = (int)auStack_68 + 0x1cbb + iVar22;
            uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ uVar60 ^ 0xa770ea5d;
            uVar61 = ((ulonglong)*(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) +
                     (ulonglong)
                     (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ uVar60) + 0xa1dc3e9b ^
                      0x4a75b217) * 0x6ba98c8d >> 0x15 & 0x3ff) * 0x3f1) * 0x1d;
            uVar36 = ((ulonglong)*(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) +
                     (ulonglong)((uVar39 * -0x118a3280 ^ uVar39 * -0x7c231465 >> 0xd) & 0x3ff) *
                     0x3f1) * 9;
            bVar78 = (uVar61 + uVar36) % 0x3f1 == (uVar61 % 0x3f1 + uVar36 % 0x3f1) % 0x3f1;
            uVar39 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x3b7bf372U ^ 0x5e62f1a3;
            uVar29 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x3b7bf372U ^ 0x5e62f1a3;
            if ((((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ uVar60) + 0xb682b649 ^
                 0x11173e) * -0x62f44800 >> 0x1c & 1) == 0) {
              bVar78 = bVar78 && (uVar39 * -0x37e97800 | uVar39 * 0x651902d1 >> 0x15) ==
                                 (uVar29 * -0x37e97800 | uVar29 * 0x651902d1 >> 0x15);
            }
            uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0x8cc97e43;
            uVar29 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0x8cc97e43;
            uVar60 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x82b0e507U ^ 0xaf00cb62;
            uVar63 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x82b0e507U ^ 0xaf00cb62;
            if (!(bool)((bVar78 | uVar39 + 0x5d70a220 + (uVar39 ^ uVar39 + 0x5d70a220) * 0x5d70a221
                                  == uVar29 + 0x5d70a221 +
                                     (uVar29 ^ uVar29 + 0x5d70a220) * 0x5d70a221) &
                       (bVar78 | (uVar60 * -0x7e8cd800 | uVar60 * 0x2db02e65 >> 0x15) ==
                                 (uVar63 * -0x7e8cd800 | uVar63 * 0x2db02e65 >> 0x15)))) {
              *(undefined8 *)(puVar53 + -8) = 0x140027541;
              lVar32 = FUN_1400a69b0();
              lVar32 = -lVar32;
              puVar37 = (uint *)(puVar53 + lVar32);
              *(undefined8 *)(puVar53 + lVar32 + -8) = 0x140027551;
              lVar33 = FUN_1400a69b0();
              lVar33 = -lVar33;
              pdVar43 = (double *)(puVar53 + lVar33 + lVar32);
              *(undefined8 *)(puVar53 + lVar33 + lVar32 + -8) = 0x140027561;
              lVar34 = FUN_1400a69b0();
              lVar34 = -lVar34;
              *puVar37 = 0x922222a6;
              uVar39 = (*puVar37 ^ 0xb336fb77) * -0x61c8864f;
              uVar39 = uVar39 ^ uVar39 >> 7;
              *pdVar43 = (double)(int)uVar39;
              *puVar37 = (uint)(longlong)*pdVar43;
              puVar53[lVar34 + lVar33 + lVar32] = 0xb;
              puVar53[lVar34 + lVar33 + lVar32 + 1] = 0x1d;
              puVar53[lVar34 + lVar33 + lVar32 + 2] = 0x41;
              puVar53[lVar34 + lVar33 + lVar32 + 3] = 0x38;
              uVar71 = CONCAT44(uVar39,uVar39);
              *(undefined8 *)(puVar53 + lVar34 + lVar33 + lVar32 + -8) = 0x1400275bb;
              lVar35 = FUN_1400a69b0();
              puVar54 = puVar53 + -lVar35 + lVar34 + lVar33 + lVar32;
              *(undefined8 *)(puVar53 + -lVar35 + lVar34 + lVar33 + lVar32) = uVar71;
            }
            uVar39 = 0;
            do {
              uVar39 = uVar39 + 1;
              *(bool *)((longlong)auStack_68 + lVar31 + 0x1b34) =
                   uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b34) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar31 + 0x1c94) = (int)auStack_68 + iVar22 + -0x374cbc15;
          *puVar75 = 2;
          *(int *)((longlong)auStack_68 + lVar31 + 0x1ca0) = (int)auStack_68 + iVar22 + 0x67736c63;
          *(int *)((longlong)auStack_68 + lVar31 + 0x1cac) = (int)auStack_68 + iVar22 + 0x438ba929;
          *(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1510) = 1;
          uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                   (int)auStack_68 + 0x1cbb + iVar22 ^ 0xdc5df3c3;
          *(bool *)((longlong)auStack_68 +
                   (ulonglong)
                   (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + 0x29621357) -
                         (*(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + 0x29621357)) + lVar31 +
                   0x1b30) = ((uVar39 * -0x7c3b0f80 ^ uVar39 * -0x14f8761f >> 0xd) >> 8 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b30) & 1) == 0) {
            uVar39 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x483cf752U ^ 0xf97d4459;
            uVar29 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x483cf752U ^ 0xf97d4459;
            bVar78 = (uVar39 * 0xd985800 | uVar39 * -0x4ebe4cf5 >> 0x15) ==
                     (uVar29 * 0xd985800 | uVar29 * -0x4ebe4cf5 >> 0x15);
            uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0x38fb05e;
            uVar29 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0x38fb05e;
            uVar60 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^
                     (int)auStack_68 + 0x1cbb + iVar22 ^ 0x753ee0a5;
            if ((uVar60 + 0x1df5187c + (uVar60 ^ uVar60 + 0x1df5187c) * 0x1df5187d >> 0x16 & 1) == 0
               ) {
              bVar78 = bVar78 && (uVar39 * 0x3f322380 ^ uVar39 * -0x33819bb9 >> 0xd) ==
                                 (uVar29 * 0x3f322380 ^ uVar29 * -0x33819bb9 >> 0xd);
            }
            uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0xdd7162d9;
            uVar29 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0xdd7162d9;
            uVar60 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0xd67a86da;
            uVar63 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0xd67a86da;
            if (!(bool)((bVar78 | (uVar39 * -0x20b11480 ^ uVar39 * 0x2fbe9dd7 >> 0xd) ==
                                  (uVar29 * -0x20b11480 ^ uVar29 * 0x2fbe9dd7 >> 0xd) + 1) &
                       (bVar78 | uVar60 + 0x90dd6c2 + (uVar60 ^ uVar60 + 0x90dd6c2) * 0x90dd6c3 ==
                                 uVar63 + 0x90dd6c2 + (uVar63 ^ uVar63 + 0x90dd6c2) * 0x90dd6c3))) {
              *(undefined8 *)(puVar54 + -8) = 0x140027873;
              lVar32 = FUN_1400a69b0();
              lVar32 = -lVar32;
              puVar37 = (uint *)(puVar54 + lVar32);
              *(undefined8 *)(puVar54 + lVar32 + -8) = 0x140027883;
              lVar33 = FUN_1400a69b0();
              lVar33 = -lVar33;
              pdVar43 = (double *)(puVar54 + lVar33 + lVar32);
              *(undefined8 *)(puVar54 + lVar33 + lVar32 + -8) = 0x140027893;
              lVar34 = FUN_1400a69b0();
              lVar34 = -lVar34;
              *puVar37 = 0x9a7dd220;
              uVar39 = (*puVar37 ^ 0x244d0434) * -0x61c8864f;
              uVar39 = uVar39 ^ uVar39 >> 7;
              *pdVar43 = (double)(int)uVar39;
              *puVar37 = (uint)(longlong)*pdVar43;
              puVar54[lVar34 + lVar33 + lVar32] = 0x44;
              puVar54[lVar34 + lVar33 + lVar32 + 1] = 0x54;
              puVar54[lVar34 + lVar33 + lVar32 + 2] = 0x6f;
              puVar54[lVar34 + lVar33 + lVar32 + 3] = 0x29;
              uVar71 = CONCAT44(uVar39,uVar39);
              *(undefined8 *)(puVar54 + lVar34 + lVar33 + lVar32 + -8) = 0x1400278ed;
              lVar35 = FUN_1400a69b0();
              *(undefined8 *)(puVar54 + ((lVar34 + lVar33 + lVar32) - lVar35)) = uVar71;
            }
            *(undefined1 **)((longlong)auStack_68 + lVar31 + 0x15f0) = &LAB_14002791b;
            UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar31 + 0x15f0);
                    /* WARNING: Could not recover jumptable at 0x000140027919. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(0,UNRECOVERED_JUMPTABLE_00);
            return;
          }
          uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                   (int)auStack_68 + 0x1cbb + iVar22 ^ 0x37e670b;
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1b28) =
               ((uVar39 * -0x7f55b080 ^ uVar39 * 0xf01549f >> 0xd) >> 0xe & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b28) & 1) == 0) {
            uVar39 = 0;
            do {
              uVar39 = uVar39 + 1;
              *(bool *)((longlong)auStack_68 + lVar31 + 0x1b24) =
                   uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b24) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar31 + 0x1c94) = (int)auStack_68 + iVar22 + -0x63ccab;
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1b20) =
               ((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x774dd45d) * -0x65de5c80 >> 0x19 & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b20) & 1) == 0) {
            uVar39 = 0;
            do {
              uVar39 = uVar39 + 1;
              *(bool *)((longlong)auStack_68 + lVar31 + 0x1b1c) =
                   uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b1c) & 1) != 0);
          }
          *(bool *)((longlong)auStack_68 + lVar31 + 0x1b18) =
               (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22) + 0x3e57e810 ^ 0xf3d64035) * -0x327e57db >> 0x1e
               & 1) == 0;
          if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b18) & 1) == 0) {
            uVar39 = 0;
            do {
              uVar39 = uVar39 + 1;
              *(bool *)((longlong)auStack_68 + lVar31 + 0x1b14) =
                   uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
            } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b14) & 1) != 0);
          }
          *(int *)((longlong)auStack_68 + lVar31 + 0x1ca4) = (int)auStack_68 + iVar22 + -0x79754029;
          *(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1514) = 6;
          *(undefined1 **)((longlong)auStack_68 + lVar31 + 0x15b0) = &LAB_140027bdf;
                    /* WARNING: Could not recover jumptable at 0x000140027bdd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((longlong)auStack_68 + lVar31 + 0x15b0))();
          return;
        }
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x1d63f789;
        uVar29 = uVar39 + 0xb065b494;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1bf0) =
             (uVar29 + (uVar39 ^ uVar29) * -0x4f9a4b6b >> 0x1b & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bf0) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1bec) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bec) & 1) != 0);
        }
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0xad6e0eb7;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1be8) =
             ((uVar39 * -0x24784d80 ^ uVar39 * 0x2db70f65 >> 0xd) >> 9 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1be8) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1be4) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1be4) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca4) = (int)auStack_68 + iVar22 + 0x12ca49bb;
        lVar32 = *(longlong *)((longlong)auStack_68 + lVar31 + 0x1758);
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0xf949db8e;
        uVar29 = uVar39 + 0x471e5dae;
        *(bool *)((longlong)auStack_68 +
                 (ulonglong)
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + 0x480dc1c7U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + 0x480dc1c7U) + lVar31 + 0x1be0)
             = (uVar29 + (uVar39 ^ uVar29) * 0x471e5daf >> 2 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1be0) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1bdc) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bdc) & 1) != 0);
        }
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1bd8) =
             (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
               (int)auStack_68 + 0x1cbb + iVar22) + 0x32a5df21 ^ 0xf7713cc3) * -0x58e0e800 >> 0x11 &
             1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bd8) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1bd4) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bd4) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1c94) = (int)auStack_68 + iVar22 + -0x5bdf5bdd;
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x46dcf0c5;
        uVar29 = uVar39 + 0x76b6b585;
        *(bool *)((longlong)auStack_68 +
                 (ulonglong)
                 (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + -0x6523e12d) -
                       (*(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + -0x6523e12d)) + lVar31 +
                 0x1bd0) = (uVar29 + (uVar39 ^ uVar29) * 0x76b6b585 >> 0x11 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bd0) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1bcc) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bcc) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca0) = (int)auStack_68 + iVar22 + 0x7f93f3c3;
        *(undefined1 *)((longlong)auStack_68 + lVar32 + lVar31 + 0x1508) = 0;
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x7b84c4e9;
        uVar29 = uVar39 + 0x9342f889;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1bc8) =
             (uVar29 + (uVar39 ^ uVar29) * -0x6cbd0777 >> 0x1b & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bc8) & 1) == 0) break;
        *(int *)((longlong)auStack_68 + lVar31 + 0x1c94) = (int)auStack_68 + iVar22 + 0x5c509a5;
        uVar36 = *(ulonglong *)((longlong)auStack_68 + lVar31 + 0x1758);
        uVar61 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        uVar38 = uVar61 ^ 0x39ee1fdf2794f6f3;
        uVar61 = uVar61 ^ 0xc611e020d86b090c;
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0xd849b5c2;
        uVar29 = uVar39 + 0xde65b9ff;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1bc0) =
             (uVar29 + (uVar39 ^ uVar29) * -0x219a4601 >> 0x1a & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bc0) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1bbc) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bbc) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca0) = (int)auStack_68 + iVar22 + 0x8450079;
        uVar44 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        iVar1 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar2 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1bb8) =
             (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
               (int)auStack_68 + 0x1cbb + iVar22) + 0x668be7f7 ^ 0x5c4de836) * 0x307e0800 >> 0xf & 1
             ) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bb8) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1bb4) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bb4) & 1) != 0);
        }
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0xacce8cc2;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1bb0) =
             ((uVar39 * -0x38aa2c80 ^ uVar39 * 0x358eaba7 >> 0xd) >> 9 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bb0) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1bac) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bac) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1cac) = (int)auStack_68 + iVar22 + -0x69e7034d;
        iVar3 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar4 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        uVar39 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0xa925d975;
        uVar29 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0xa925d975U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0xae3317a3U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0xae3317a3U;
        uVar45 = (ulonglong)((uVar39 ^ 0xffffffff) & uVar29 | uVar39 & (uVar29 ^ 0xffffffff));
        uVar62 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        iVar5 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar6 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        uVar29 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0x96ca238bU ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x3ea78fdfU ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x3ea78fdfU;
        uVar39 = -(0x6935dc75 - *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c));
        uVar60 = (int)auStack_68 + 0x1cbb + iVar22;
        uVar63 = uVar60 ^ 0xe90ccc94;
        uVar60 = uVar60 ^ 0x16f3336b;
        uVar72 = (ulonglong)
                 (((uVar29 ^ 0xffffffff) & uVar63 | uVar29 & uVar60) ^
                 ((uVar39 ^ 0xffffffff) & uVar63 | uVar39 & uVar60));
        uVar58 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        uVar46 = uVar58 ^ 0xc458cfa5e807153;
        uVar55 = uVar72 << 3 ^ 0xffffffffffffffff;
        uVar58 = uVar58 ^ 0xf3ba7305a17f8eac;
        iVar7 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar8 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        uVar39 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0xfc96e848;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1ba8) =
             ((uVar39 * -0x62cf480 ^ uVar39 * -0x680c59e9 >> 0xd) >> 0xb & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1ba8) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1ba4) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1ba4) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1cac) = (int)auStack_68 + iVar22 + 0x4f1a37bd;
        uVar29 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0xd1cd163;
        uVar39 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0xd1cd163U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x7a8b84b7U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x7a8b84b7U;
        uVar60 = (int)auStack_68 + 0x1cbb + iVar22;
        uVar63 = uVar60 ^ 0x3725adf;
        uVar60 = uVar60 ^ 0xfc8da520;
        uVar73 = (ulonglong)
                 (((uVar29 ^ 0xffffffff) & uVar63 | uVar29 & uVar60) ^
                  ((uVar39 ^ 0xffffffff) & uVar63 | uVar39 & uVar60) ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0xa7a47639U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0xa7a47639U);
        uVar59 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        uVar47 = uVar59 ^ 0x30a4cf2974e57629;
        uVar56 = uVar73 << 2 ^ 0xffffffffffffffff;
        uVar59 = uVar59 ^ 0xcf5b30d68b1a89d6;
        iVar9 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar10 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        uVar39 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0x6fd20165;
        uVar29 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0x6fd20165;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1ba0) =
             ((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22
              ^ 0x1555c9eb) * -0x2822df80 >> 0x15 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1ba0) & 1) == 0) {
          uVar60 = 0;
          do {
            uVar60 = uVar60 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1b9c) =
                 uVar60 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b9c) & 1) != 0);
        }
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1b98) =
             (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
               (int)auStack_68 + 0x1cbb + iVar22) + 0x6cf08bf0 ^ 0x43665b1b) * -0x4978a800 >> 0x1e &
             1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b98) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1b94) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b94) & 1) != 0);
          *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x1658) = 0x140025e3a;
          UNRECOVERED_JUMPTABLE_00 = *(code **)((longlong)auStack_68 + lVar31 + 0x1658);
                    /* WARNING: Could not recover jumptable at 0x000140025e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)
                    ((longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffffU ^ 0x5aa5ed8a923ffc70,
                     UNRECOVERED_JUMPTABLE_00);
          return;
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca8) = (int)auStack_68 + iVar22 + -0x62d0f5cd;
        iVar11 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c);
        iVar12 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c);
        iVar13 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar14 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar15 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar16 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar17 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar18 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar19 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar20 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4);
        iVar21 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c);
        uVar60 = -(0x6ef20419 - *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c)) ^
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x531e4f8f) -
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x531e4f8f);
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1b90) =
             (((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
               (int)auStack_68 + 0x1cbb + iVar22) + 0xab79b324 ^ 0x51d69983) * -0x550d559 >> 0x1d &
             1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b90) & 1) == 0) {
          uVar63 = 0;
          do {
            uVar63 = uVar63 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1b8c) =
                 uVar63 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b8c) & 1) != 0);
        }
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1b88) =
             ((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22
              ^ 0xa7c62667) * 0x15fc6680 >> 0x1c & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b88) & 1) == 0) {
          uVar63 = 0;
          do {
            uVar63 = uVar63 + 1;
            *(bool *)((longlong)auStack_68 +
                     (ulonglong)
                     (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + -0x25eb0d5f) -
                           (*(int *)((longlong)auStack_68 + lVar31 + 0x1c8c) + -0x25eb0d5f)) +
                     lVar31 + 0x1b84) = uVar63 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b84) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca4) = (int)auStack_68 + iVar22 + -0x2c99b17d;
        uVar63 = -(0x6ef20419 - iVar21) ^
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0xf95fb09) -
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0xf95fb09);
        uVar40 = (int)auStack_68 + 0x1cbb + iVar22;
        uVar41 = uVar40 ^ 0xf0a26973;
        uVar40 = uVar40 ^ 0xf5d968c;
        uVar70 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x8486398d;
        uVar42 = uVar70 + 0x577a13a9;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1b80) =
             (uVar42 + (uVar70 ^ uVar42) * 0x577a13a9 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b80) & 1) == 0) {
          uVar70 = 0;
          do {
            uVar70 = uVar70 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1b7c) =
                 uVar70 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b7c) & 1) != 0);
        }
        uVar70 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x2e90154a;
        uVar42 = uVar70 + 0xaa06f80b;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1b78) =
             (uVar42 + (uVar70 ^ uVar42) * -0x55f907f5 >> 0x1d & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b78) & 1) == 0) {
          uVar70 = 0;
          do {
            uVar70 = uVar70 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1b74) =
                 uVar70 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b74) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca4) = (int)auStack_68 + iVar22 + -0x17c2b70d;
        lVar33 = uVar36 + 1;
        lVar32 = lVar33 + (ulonglong)
                          (((uVar60 ^ 0xffffffff) & uVar41 | uVar60 & uVar40) ^
                          ((uVar63 ^ 0xffffffff) & uVar41 | uVar63 & uVar40));
        lVar32 = lVar32 * lVar32;
        uVar63 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0xd72fd2f5U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x7cb216a7U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x7cb216a7U;
        uVar60 = -(0x28d02d0b - *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c));
        uVar70 = (int)auStack_68 + 0x1cbb + iVar22;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1b70) =
             ((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22
              ^ 0xaf83f44d) * -0x90c1080 >> 0x17 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b70) & 1) == 0) {
          uVar40 = 0;
          do {
            uVar40 = uVar40 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1b6c) =
                 uVar40 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b6c) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1c98) = (int)auStack_68 + iVar22 + -0x5f283c73;
        uVar40 = uVar70 ^ 0xcc61f78a;
        uVar70 = uVar70 ^ 0x339e0875;
        cVar24 = (char)lVar31;
        bVar23 = (char)auStack_68 + -0x45 + cVar24;
        bVar26 = (char)*(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0x33;
        bVar27 = -(-0x33 - (char)*(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1c9c));
        bVar28 = (char)auStack_68 + -0x45 + cVar24;
        bVar25 = bVar28 ^ 0x50;
        bVar28 = bVar28 ^ 0xaf;
        bVar26 = ((bVar26 ^ 0xff) & bVar25 | bVar26 & bVar28) ^
                 ((bVar27 ^ 0xff) & bVar25 | bVar27 & bVar28);
        bVar28 = (char)auStack_68 + -0x45 + cVar24;
        bVar25 = bVar28 ^ 6;
        bVar28 = bVar28 ^ 0xf9;
        bVar25 = ((bVar23 ^ 0xff) & bVar25 | bVar23 & bVar28) ^
                 ((bVar26 ^ 0xff) & bVar25 | bVar26 & bVar28) ^
                 (char)*(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1cb4) - 0x11U ^
                 (char)*(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1cb4) - 0x11U;
        uVar74 = ((uVar36 ^ 0xffffffffffffffff) & 1 | uVar36 & 0xfffffffffffffffe) ^
                 (ulonglong)
                 (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x5529d37d) -
                       (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x5529d37d));
        uVar76 = uVar74 + (((uVar63 ^ 0xffffffff) & uVar40 | uVar63 & uVar70) ^
                           ((uVar60 ^ 0xffffffff) & uVar40 | uVar60 & uVar70) ^
                          (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x448d672f) -
                          (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x448d672f)) ^
                 (ulonglong)
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x97f87e0dU ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x97f87e0dU);
        bVar28 = (char)auStack_68 + -0x45 + cVar24;
        uVar64 = uVar74 << (bVar25 & 0x3f);
        uVar48 = uVar74 >> ((0x40 - bVar25 ^
                            (char)*(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0xbdU ^
                            (char)*(undefined4 *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0xbdU) &
                            (bVar28 ^ 2 | bVar28 ^ 0xfd) & 0x3f);
        uVar64 = (uVar64 & uVar48 | uVar64 ^ uVar48) ^
                 (ulonglong)
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x1bf8e5bdU ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x1bf8e5bdU);
        uVar51 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        uVar57 = uVar51 ^ 0xe94d62e55ed05428;
        uVar51 = uVar51 ^ 0x16b29d1aa12fabd7;
        uVar48 = uVar76 << (bVar25 & 0x3f);
        uVar49 = uVar76 >> (0x40 - bVar25 & 0x3f);
        uVar48 = uVar48 & uVar49 | uVar48 ^ uVar49;
        uVar74 = (((uVar64 ^ 0xffffffffffffffff) & uVar57 | uVar64 & uVar51) ^
                  ((uVar74 >> 0xd ^ 0xffffffffffffffff) & uVar57 | uVar74 >> 0xd & uVar51) ^
                 (ulonglong)
                 (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x5820bc37) -
                       (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x5820bc37))) *
                 0x5390cab7 * uVar74;
        uVar76 = ((uVar48 ^ 0xffffffffffffffff) & uVar76 >> 0xd |
                 uVar48 & (uVar76 >> 0xd ^ 0xffffffffffffffff)) * 0x5390cab7 * uVar76;
        uVar48 = uVar76 ^ 0xffffffffffffffff ^
                 (ulonglong)
                 (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x43083f99) -
                       (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x43083f99));
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1b68) =
             ((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22
              ^ 0xc666ce5c) * -0x4f1cf80 >> 0x1e & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b68) & 1) == 0) {
          uVar39 = 0;
          do {
            uVar39 = uVar39 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1b64) =
                 uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b64) & 1) != 0);
          *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x1668) = 0x14002695c;
                    /* WARNING: Could not recover jumptable at 0x000140026959. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((longlong)auStack_68 + lVar31 + 0x1668))();
          return;
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1c94) = (int)auStack_68 + iVar22 + 0x1cf167c5;
        uVar64 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1b60) =
             ((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22
              ^ 0x9f69b0dc) * -0x2e3a4380 >> 0x17 & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b60) & 1) == 0) {
          uVar60 = 0;
          do {
            uVar60 = uVar60 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1b5c) =
                 uVar60 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b5c) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca8) = (int)auStack_68 + iVar22 + -0x1d531541;
        uVar60 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0x2a365d01U ^
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x48caca75) -
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x48caca75);
        uVar63 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0x2a365d01;
        uVar49 = (ulonglong)((uVar60 ^ 0xffffffff) & uVar63 | uVar60 & (uVar63 ^ 0xffffffff));
        uVar77 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        uVar65 = uVar77 ^ 0xf34f41ba998c15ff;
        uVar77 = uVar77 ^ 0xcb0be456673ea00;
        uVar66 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        uVar60 = -(0x57c91adb - *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c));
        uVar63 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0xa836e525U ^
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x57879efd) -
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x57879efd);
        uVar70 = (int)auStack_68 + 0x1cbb + iVar22;
        uVar40 = uVar70 ^ 0x8108f118;
        uVar70 = uVar70 ^ 0x7ef70ee7;
        uVar51 = (ulonglong)
                 (((uVar60 ^ 0xffffffff) & uVar40 | uVar60 & uVar70) ^
                 ((uVar63 ^ 0xffffffff) & uVar40 | uVar63 & uVar70));
        uVar67 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        uVar57 = (ulonglong)
                 ((*(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + -0x7c128b1) -
                 (-(0x7c128b1 - *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c)) ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x8e629027U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x8e629027U));
        uVar68 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        uVar60 = -(0x64b1c171 - *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c));
        uVar63 = *(int *)((longlong)auStack_68 + lVar31 + 0x1c9c) + 0x9b4e3e8f;
        uVar50 = (ulonglong)((uVar60 ^ 0xffffffff) & uVar63 | uVar60 & (uVar63 ^ 0xffffffff));
        uVar60 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x6dcf8f5e;
        *(bool *)((longlong)auStack_68 + lVar31 + 7000) =
             ((uVar60 * -0x5ebd3980 ^ uVar60 * 0x5142858d >> 0xd) >> 0xc & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 7000) & 1) == 0) {
          uVar60 = 0;
          do {
            uVar60 = uVar60 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1b54) =
                 uVar60 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b54) & 1) != 0);
        }
        uVar60 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^
                 (int)auStack_68 + 0x1cbb + iVar22 ^ 0x31df18d2;
        uVar63 = uVar60 + 0x1ca5303d;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1b50) =
             (uVar63 + (uVar60 ^ uVar63) * 0x1ca5303d >> 0x1e & 1) == 0;
        if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b50) & 1) == 0) {
          uVar60 = 0;
          do {
            uVar60 = uVar60 + 1;
            *(bool *)((longlong)auStack_68 + lVar31 + 0x1b4c) =
                 uVar60 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
          } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1b4c) & 1) != 0);
        }
        *(int *)((longlong)auStack_68 + lVar31 + 0x1ca0) = (int)auStack_68 + iVar22 + -0x6c86f21f;
        uVar69 = (longlong)auStack_68 + lVar31 + 0x1cbb & 0xffffffff;
        *(ulonglong *)((longlong)auStack_68 + lVar31 + 0x1758) =
             ((((ulonglong)((uVar39 ^ 0xffffffff) & uVar29 | uVar39 & (uVar29 ^ 0xffffffff)) *
                -0x1e71a25b -
               (-((((uVar73 ^ 0xffffffffffffffff) & uVar47 | uVar73 & uVar59) ^
                   (uVar56 & uVar47 | uVar73 << 2 & uVar59) |
                  ((uVar73 ^ 0xffffffffffffffff | uVar56) ^ 0xffffffffffffffff) & (uVar47 | uVar59))
                 ^ (ulonglong)(iVar9 + 0x19c80a67U ^ iVar10 + 0x19c80a67U)) -
               ((((((uVar36 ^ 0xffffffffffffffff) & uVar38 | uVar36 & uVar61) ^
                   (uVar38 & 0xfffffffffffffffe | uVar61 & 1) |
                  ((uVar36 ^ 0xffffffffffffffff | 0xfffffffffffffffe) ^ 0xffffffffffffffff) &
                  (uVar38 | uVar61)) +
                  (((uVar36 ^ 0xffffffffffffffff | 0xfffffffffffffffe) ^ 0xffffffffffffffff) &
                   (uVar44 ^ 0x791bff60b411ba1f | uVar44 ^ 0x86e4009f4bee45e0) ^
                  (ulonglong)(uint)((iVar1 + -0x5263b3a1) - (iVar2 + -0x5263b3a1))) ^
                 (ulonglong)(iVar3 + 0x15497c01U ^ iVar4 + 0x15497c01U)) +
                (((uVar45 + 0x53207dff ^ 0xffffffffffffffff | uVar45 ^ 0xffffffffffffffff) ^
                 0xffffffffffffffff) & (uVar62 ^ 0xbfbe3730c164916 | uVar62 ^ 0xf4041c8cf3e9b6e9) ^
                (ulonglong)(iVar5 + 0x8150506dU ^ iVar6 + 0x8150506dU))) -
               ((((uVar72 ^ 0xffffffffffffffff) & uVar46 | uVar72 & uVar58) ^
                 (uVar55 & uVar46 | uVar72 << 3 & uVar58) |
                ((uVar72 ^ 0xffffffffffffffff | uVar55) ^ 0xffffffffffffffff) & (uVar46 | uVar58)) ^
               (ulonglong)(iVar7 + 0xbf7453dfU ^ iVar8 + 0xbf7453dfU))))) +
               ((uVar36 * 0x60c27ce9) % 0x3f1 -
               ((uVar36 + ((iVar11 + 0x712112ddU ^ (iVar13 + -0x598a68cb) - (iVar14 + -0x598a68cb))
                           - (iVar12 + 0x712112ddU ^ iVar15 + 0x9ed9e39fU ^ iVar16 + 0x9ed9e39fU) ^
                          iVar17 + 0x50b8fad9U ^ iVar18 + 0x50b8fad9U)) * 0x60c27ce9) % 0x3f1) ^
              (ulonglong)(iVar19 + 0x40a3705fU ^ iVar20 + 0x40a3705fU)) +
              (lVar32 * lVar32 - lVar33 * lVar33 * lVar33 * lVar33) ^
             (ulonglong)
             (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x9cb8a03bU ^
             *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x9cb8a03bU)) +
             ((((((((uVar76 ^ 0xffffffffffffffff | uVar74) ^ 0xffffffffffffffff) &
                   (uVar64 ^ 0x429eba228946264e | uVar64 ^ 0xbd6145dd76b9d9b1) ^
                  (ulonglong)
                  (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x8b934301U ^
                  *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x8b934301U)) -
                  ((uVar48 ^ uVar74 ^ 0xffffffffffffffff) & uVar48 ^
                  (ulonglong)
                  (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x15f71897U ^
                  *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x15f71897U)) ^
                 (ulonglong)
                 (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x4738af7d) -
                       (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x4738af7d))) -
                (((uVar49 ^ 0xffffffffffffffff |
                  (((uVar49 ^ 0xffffffffffffffff) & uVar65 | uVar49 & uVar77) ^
                   (uVar65 & 0xffffffff0172bb4d | uVar77 & 0xfe8d44b2) |
                  ((uVar49 ^ 0xffffffffffffffff | 0xffffffff0172bb4d) ^ 0xffffffffffffffff) &
                  (uVar65 | uVar77)) ^
                  (ulonglong)
                  (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0xc5f5301bU ^
                  *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0xc5f5301bU) ^
                  0xffffffffffffffff) ^ 0xffffffffffffffff) &
                (uVar66 ^ 0xe54bb9735cc0317a | uVar66 ^ 0x1ab4468ca33fce85))) -
               (((uVar51 ^ 0xffffffffffffffff |
                 uVar51 + 0xc2646417 ^
                 (ulonglong)
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x9eb06415U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x9eb06415U) ^
                 0xffffffffffffffff) ^ 0xffffffffffffffff) &
               (uVar67 ^ 0xf6d2549a3b7f4114 | uVar67 ^ 0x92dab65c480beeb))) +
              (((uVar57 ^ 0xffffffffffffffff |
                uVar57 + 0xadafd27d ^
                (ulonglong)
                (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x64fe985d) -
                      (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x64fe985d)) ^
                0xffffffffffffffff) ^ 0xffffffffffffffff) &
              (uVar68 ^ 0xad7cd0c6b7106f74 | uVar68 ^ 0x52832f3948ef908b))) -
              (((-(-0x90d295e0 - uVar50) ^
                 (ulonglong)
                 (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x82323c53U ^
                 *(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + 0x82323c53U) ^
                 0xffffffffffffffff | uVar50 ^ 0xffffffffffffffff) ^ 0xffffffffffffffff) &
               (uVar69 ^ 0x1f590d862a06621a | uVar69 ^ 0xe0a6f279d5f99de5) ^
              (ulonglong)
              (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x77ae415f) -
                    (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x77ae415f))) ^
             (ulonglong)
             (uint)((*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x376b7901) -
                   (*(int *)((longlong)auStack_68 + lVar31 + 0x1cb4) + -0x376b7901)));
      }
      uVar39 = 0;
      do {
        uVar39 = uVar39 + 1;
        *(bool *)((longlong)auStack_68 + lVar31 + 0x1bc4) =
             uVar39 < ((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1;
      } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1bc4) & 1) != 0);
      *(undefined8 *)((longlong)auStack_68 + lVar31 + 0x1608) = 0x140025443;
                    /* WARNING: Could not recover jumptable at 0x000140025441. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((longlong)auStack_68 + lVar31 + 0x1608))();
      return;
    }
  }
  *(bool *)((longlong)auStack_68 + lVar31 + 0x1c6c) =
       ((*(uint *)((longlong)auStack_68 + lVar31 + 0x1cbc) ^ (int)auStack_68 + 0x1cbb + iVar22 ^
        0x1ef34890) * -0x7fa73980 >> 0x1e & 1) == 0;
  if ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c6c) & 1) == 0) {
    uVar36 = (ulonglong)(((int)auStack_68 + 0x1cbb + iVar22 & 3U) + 1);
    uVar39 = 0;
    puVar53 = (undefined1 *)((longlong)auStack_68 + lVar31 + 0x28);
    do {
      uVar60 = (int)auStack_68 + 0x1cbb + iVar22;
      uVar29 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ uVar60 ^ 0x821ba21f;
      uVar63 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ uVar60 ^ 0x821ba21f;
      bVar78 = uVar29 + 0x1553c2f8 + (uVar29 ^ uVar29 + 0x1553c2f8) * 0x1553c2f9 ==
               uVar63 + 0x1553c2f8 + (uVar63 ^ uVar63 + 0x1553c2f8) * 0x1553c2f9;
      uVar29 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0xc2977815;
      uVar63 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0xc2977815;
      uVar60 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ uVar60 ^ 0xbf1c494e;
      if ((uVar60 + 0x3b7434ec + (uVar60 ^ uVar60 + 0x3b7434ec) * 0x3b7434ed >> 4 & 1) == 0) {
        bVar78 = bVar78 && uVar29 + 0xce6b8890 + (uVar29 ^ uVar29 + 0xce6b8890) * -0x3194776f ==
                           uVar63 + 0xce6b8890 + (uVar63 ^ uVar63 + 0xce6b8890) * -0x3194776f;
      }
      uVar29 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0xe35128e2;
      uVar60 = *(uint *)((longlong)auStack_68 + lVar31 + 0x1cb0) ^ 0xe35128e2;
      uVar63 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x6e9352a9U ^ 0x63a0ced2;
      uVar70 = *(int *)((longlong)auStack_68 + lVar31 + 0x1cb0) + 0x6e9352a9U ^ 0x63a0ced2;
      puVar54 = puVar53;
      if (!(bool)((bVar78 | (uVar29 * -0x37ac6c80 ^ uVar29 * 0x1390a727 >> 0xd) ==
                            (uVar60 * -0x37ac6c80 ^ uVar60 * 0x1390a727 >> 0xd) + 1) &
                 (bVar78 | (uVar63 * -0x631c2800 | uVar63 * 0xd339c7b >> 0x15) ==
                           (uVar70 * -0x631c2800 | uVar70 * 0xd339c7b >> 0x15)))) {
        *(undefined8 *)(puVar53 + -8) = 0x140023f3c;
        lVar32 = FUN_1400a69b0();
        lVar32 = -lVar32;
        puVar37 = (uint *)(puVar53 + lVar32);
        *(undefined8 *)(puVar53 + lVar32 + -8) = 0x140023f4c;
        lVar33 = FUN_1400a69b0();
        lVar33 = -lVar33;
        pdVar43 = (double *)(puVar53 + lVar33 + lVar32);
        *(undefined8 *)(puVar53 + lVar33 + lVar32 + -8) = 0x140023f5c;
        lVar34 = FUN_1400a69b0();
        lVar34 = -lVar34;
        *puVar37 = 0x8b54b4c8;
        uVar29 = (*puVar37 ^ 0xccc023bf) * -0x61c8864f;
        uVar29 = uVar29 ^ uVar29 >> 7;
        *pdVar43 = (double)(int)uVar29;
        *puVar37 = (uint)(longlong)*pdVar43;
        puVar53[lVar34 + lVar33 + lVar32] = 0x57;
        puVar53[lVar34 + lVar33 + lVar32 + 1] = 0x7e;
        puVar53[lVar34 + lVar33 + lVar32 + 2] = 0x78;
        puVar53[lVar34 + lVar33 + lVar32 + 3] = 0x35;
        uVar71 = CONCAT44(uVar29,uVar29);
        *(undefined8 *)(puVar53 + lVar34 + lVar33 + lVar32 + -8) = 0x140023fb9;
        lVar35 = FUN_1400a69b0();
        puVar54 = puVar53 + -lVar35 + lVar34 + lVar33 + lVar32;
        *(undefined8 *)(puVar53 + -lVar35 + lVar34 + lVar33 + lVar32) = uVar71;
      }
      uVar39 = uVar39 + 1;
      *(bool *)((longlong)auStack_68 + lVar31 + 0x1c68) = uVar39 < (uint)uVar36;
      puVar53 = puVar54;
    } while ((*(byte *)((longlong)auStack_68 + lVar31 + 0x1c68) & 1) != 0);
  }
  *(int *)((longlong)auStack_68 + lVar31 + 0x1c94) = (int)auStack_68 + iVar22 + -0x73b19c21;
  return;
}

