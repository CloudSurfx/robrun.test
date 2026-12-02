/*
 * agent/obfuscation/strenc.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 29   range: 0x1400a2730 - 0x1400a50d0
 */

/* ---- strenc_decrypt @ 0x1400a2730 ---- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void strenc_decrypt(longlong param_1,uint param_2,byte *param_3)

{
  ulonglong *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  byte bVar23;
  byte bVar24;
  uint uVar25;
  ulonglong uVar26;
  byte bVar27;
  uint uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  byte bVar31;
  byte bVar32;
  ulonglong uVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  uint uVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  uint uVar55;
  ulonglong uVar56;
  byte bVar57;
  byte bVar58;
  int iVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte local_273;
  byte local_272;
  byte local_271;
  byte local_270;
  byte local_26e;
  longlong local_1e0;
  undefined8 local_188;
  undefined8 uStack_180;
  byte abStack_178 [16];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  
  uVar22 = _UNK_1400a88e8;
  uVar21 = _DAT_1400a88e0;
  local_168 = _DAT_1400a8850;
  uStack_160 = _UNK_1400a8858;
  local_158 = _DAT_1400a8860;
  uStack_150 = _UNK_1400a8868;
  local_148 = _DAT_1400a8870;
  uStack_140 = _UNK_1400a8878;
  local_138 = _DAT_1400a8880;
  uStack_130 = _UNK_1400a8888;
  local_128 = _DAT_1400a8890;
  uStack_120 = _UNK_1400a8898;
  local_118 = _DAT_1400a88a0;
  uStack_110 = _UNK_1400a88a8;
  local_108 = _DAT_1400a88b0;
  uStack_100 = _UNK_1400a88b8;
  local_f8 = _DAT_1400a88c0;
  uStack_f0 = _UNK_1400a88c8;
  local_e8 = _DAT_1400a88d0;
  uStack_e0 = _UNK_1400a88d8;
  local_d8 = _DAT_1400a88e0;
  uStack_d0 = _UNK_1400a88e8;
  if (param_2 != 0) {
    bVar3 = param_3[7];
    bVar4 = param_3[6];
    bVar5 = param_3[5];
    bVar6 = param_3[4];
    bVar7 = param_3[3];
    bVar8 = param_3[2];
    bVar9 = *param_3;
    bVar10 = param_3[1];
    iVar59 = 0;
    bVar24 = 0;
    bVar46 = 0;
    bVar50 = 0;
    bVar53 = 0;
    bVar34 = 0;
    bVar37 = 0;
    bVar62 = 0;
    bVar47 = 0;
    bVar51 = 0;
    bVar54 = 0;
    bVar35 = 0;
    bVar36 = 0;
    bVar61 = 0;
    uVar43 = 0;
    uVar28 = param_2;
    do {
      uVar33 = (ulonglong)uVar43;
      uVar29 = (ulonglong)uVar28 + (ulonglong)((ulonglong)uVar28 == 0);
      if (0xf < uVar29) {
        uVar29 = 0x10;
      }
      local_271 = bVar24 ^ 0xa0;
      local_270 = bVar46 ^ 0xfa;
      bVar63 = bVar50 ^ 0xbf;
      bVar60 = bVar53 ^ 0xba;
      local_273 = bVar34 ^ 0x51;
      bVar31 = bVar37 ^ 0x62;
      bVar57 = bVar62 ^ 100;
      bVar48 = (byte)iVar59 ^ 0x3c;
      local_1e0 = 0x1f;
      bVar45 = bVar5 ^ 0x16;
      bVar42 = bVar6 ^ 0x18;
      bVar52 = bVar7 ^ 0x46;
      local_272 = bVar9 ^ 0xf3;
      local_26e = bVar10 ^ 0xeb;
      bVar49 = bVar3 ^ 0xbc;
      bVar39 = bVar4 ^ 199;
      bVar41 = bVar8 ^ 0xe2;
      do {
        bVar11 = (&DAT_1400a7e50)[local_272];
        bVar45 = (&DAT_1400a7e50)[bVar45];
        bVar63 = (&DAT_1400a7e50)[bVar63];
        bVar12 = (&DAT_1400a7e50)[bVar48];
        bVar40 = bVar45 ^ bVar11;
        bVar42 = (&DAT_1400a7e50)[bVar42];
        bVar48 = (&DAT_1400a7e50)[local_270];
        bVar27 = bVar48 ^ bVar42;
        bVar57 = (&DAT_1400a7e50)[bVar57];
        bVar52 = (&DAT_1400a7e50)[bVar52];
        bVar13 = (&DAT_1400a7e50)[bVar49];
        bVar14 = (&DAT_1400a7e50)[local_271];
        bVar31 = (&DAT_1400a7e50)[bVar31];
        bVar15 = (&DAT_1400a7e50)[bVar41];
        bVar23 = bVar31 ^ bVar14;
        bVar32 = bVar23 ^ bVar15 ^ bVar13;
        bVar16 = (&DAT_1400a7e50)[local_26e];
        bVar17 = (&DAT_1400a7e50)[local_273];
        bVar38 = bVar12 ^ bVar63 ^ bVar40;
        bVar58 = bVar17 ^ bVar16;
        bVar49 = (char)(bVar42 ^ bVar52) >> 7 & 0x1bU ^ (bVar42 ^ bVar52) * '\x02' ^
                 abStack_178[local_1e0 + -8] ^ bVar57 ^ bVar27;
        bVar44 = bVar57 ^ bVar27 ^ bVar52;
        bVar18 = (&DAT_1400a7e50)[bVar60];
        bVar19 = (&DAT_1400a7e50)[bVar39];
        local_26e = bVar38 ^ bVar45 ^
                    (char)(bVar63 ^ bVar45) >> 7 & 0x1bU ^ (bVar63 ^ bVar45) * '\x02' ^
                    abStack_178[local_1e0 + -0xe];
        bVar41 = bVar40 ^ bVar12 ^
                 (char)(bVar12 ^ bVar63) >> 7 & 0x1bU ^ (bVar12 ^ bVar63) * '\x02' ^
                 abStack_178[local_1e0 + -0xd];
        bVar45 = bVar44 ^ bVar48 ^
                 (char)(bVar57 ^ bVar48) >> 7 & 0x1bU ^ (bVar57 ^ bVar48) * '\x02' ^
                 abStack_178[local_1e0 + -10];
        bVar39 = bVar27 ^ bVar52 ^
                 (char)(bVar57 ^ bVar52) >> 7 & 0x1bU ^ (bVar57 ^ bVar52) * '\x02' ^
                 abStack_178[local_1e0 + -9];
        local_270 = bVar32 ^ bVar31 ^
                    (char)(bVar31 ^ bVar15) >> 7 & 0x1bU ^ (bVar31 ^ bVar15) * '\x02' ^
                    abStack_178[local_1e0 + -6];
        bVar60 = (char)(bVar14 ^ bVar13) >> 7 & 0x1bU ^ (bVar14 ^ bVar13) * '\x02' ^
                 abStack_178[local_1e0 + -4] ^ bVar23 ^ bVar15;
        bVar31 = bVar58 ^ bVar19 ^ bVar18;
        bVar48 = (char)(bVar17 ^ bVar18) >> 7 & 0x1bU ^ (bVar17 ^ bVar18) * '\x02' ^
                 abStack_178[local_1e0] ^ bVar58 ^ bVar19;
        local_272 = bVar11 ^ bVar38 ^
                    (char)bVar40 >> 7 & 0x1bU ^ bVar40 * '\x02' ^ abStack_178[local_1e0 + -0xf];
        bVar52 = (char)(bVar12 ^ bVar11) >> 7 & 0x1bU ^ (bVar12 ^ bVar11) * '\x02' ^
                 abStack_178[local_1e0 + -0xc] ^ bVar63 ^ bVar40;
        bVar42 = bVar42 ^ bVar44 ^
                 (char)bVar27 >> 7 & 0x1bU ^ bVar27 * '\x02' ^ abStack_178[local_1e0 + -0xb];
        local_271 = bVar14 ^ bVar32 ^
                    (char)bVar23 >> 7 & 0x1bU ^ bVar23 * '\x02' ^ abStack_178[local_1e0 + -7];
        local_273 = bVar17 ^ bVar31 ^
                    (char)bVar58 >> 7 & 0x1bU ^ bVar58 * '\x02' ^ abStack_178[local_1e0 + -3];
        bVar63 = bVar23 ^ bVar13 ^
                 (char)(bVar15 ^ bVar13) >> 7 & 0x1bU ^ (bVar15 ^ bVar13) * '\x02' ^
                 abStack_178[local_1e0 + -5];
        bVar31 = bVar31 ^ bVar16 ^
                 (char)(bVar19 ^ bVar16) >> 7 & 0x1bU ^ (bVar19 ^ bVar16) * '\x02' ^
                 abStack_178[local_1e0 + -2];
        bVar57 = bVar58 ^ bVar18 ^
                 (char)(bVar18 ^ bVar19) >> 7 & 0x1bU ^ (bVar18 ^ bVar19) * '\x02' ^
                 abStack_178[local_1e0 + -1];
        local_1e0 = local_1e0 + 0x10;
      } while (local_1e0 != 0xaf);
      uVar25 = param_2 + iVar59 * -0x10;
      uVar55 = uVar25 + (uVar25 == 0);
      uVar56 = (ulonglong)uVar55;
      if (0xf < uVar55) {
        uVar56 = 0x10;
      }
      local_188 = CONCAT44(CONCAT22(CONCAT11((&DAT_1400a7e50)[bVar52],(&DAT_1400a7e50)[bVar57]),
                                    CONCAT11((&DAT_1400a7e50)[local_270],(&DAT_1400a7e50)[bVar42])),
                           CONCAT22(CONCAT11((&DAT_1400a7e50)[bVar48],(&DAT_1400a7e50)[bVar63]),
                                    CONCAT11((&DAT_1400a7e50)[bVar45],(&DAT_1400a7e50)[local_272])))
                  ^ uVar21;
      uStack_180 = CONCAT44(CONCAT22(CONCAT11((&DAT_1400a7e50)[bVar60],(&DAT_1400a7e50)[bVar39]),
                                     CONCAT11((&DAT_1400a7e50)[local_26e],
                                              (&DAT_1400a7e50)[local_273])),
                            CONCAT22(CONCAT11((&DAT_1400a7e50)[bVar49],(&DAT_1400a7e50)[bVar41]),
                                     CONCAT11((&DAT_1400a7e50)[bVar31],(&DAT_1400a7e50)[local_271]))
                           ) ^ uVar22;
      uVar30 = (ulonglong)(param_2 - uVar43);
      if (0xf < param_2 - uVar43) {
        uVar30 = 0x10;
      }
      if (uVar25 < 8) {
        uVar26 = 0;
LAB_1400a30a0:
        do {
          pbVar2 = (byte *)(param_1 + uVar33 + uVar26);
          *pbVar2 = *pbVar2 ^ abStack_178[uVar26 - 0x10];
          uVar26 = uVar26 + 1;
        } while (uVar26 < uVar30);
      }
      else {
        uVar55 = (uint)uVar56;
        if (uVar25 < 0x10) {
          uVar26 = 0;
LAB_1400a3021:
          do {
            puVar1 = (ulonglong *)(param_1 + uVar33 + uVar26);
            *puVar1 = *puVar1 ^ *(ulonglong *)(abStack_178 + (uVar26 - 0x10));
            uVar26 = uVar26 + 8;
          } while (((uint)uVar29 & 0x18) != uVar26);
          uVar26 = (ulonglong)(uVar55 & 0x18);
          if ((uVar55 & 0x18) != uVar55) goto LAB_1400a30a0;
        }
        else {
          uVar26 = (ulonglong)(uVar55 & 0x10);
          uVar20 = ((ulonglong *)(param_1 + uVar33))[1];
          *(ulonglong *)(param_1 + uVar33) = *(ulonglong *)(param_1 + uVar33) ^ local_188;
          ((ulonglong *)(param_1 + uVar33))[1] = uVar20 ^ uStack_180;
          if (uVar26 != uVar56) {
            if ((uVar56 & 8) == 0) goto LAB_1400a30a0;
            goto LAB_1400a3021;
          }
        }
      }
      iVar59 = iVar59 + 1;
      if ((char)iVar59 == '\0') {
        bVar62 = bVar61 + 1;
        if (bVar62 == 0) {
          bVar37 = bVar36 + 1;
          if (bVar37 == 0) {
            bVar34 = bVar35 + 1;
            if (bVar34 == 0) {
              bVar53 = bVar54 + 1;
              if (bVar53 == 0) {
                bVar50 = bVar51 + 1;
                if (bVar50 == 0) {
                  bVar46 = bVar47 + 1;
                  if (bVar46 == 0) {
                    bVar24 = bVar24 + 1;
                    bVar46 = 0;
                  }
                  bVar50 = 0;
                  bVar47 = bVar46;
                }
                bVar53 = 0;
                bVar51 = bVar50;
              }
              bVar34 = 0;
              bVar54 = bVar53;
            }
            bVar37 = 0;
            bVar35 = bVar34;
          }
          bVar62 = 0;
          bVar36 = bVar37;
          bVar61 = 0;
        }
        else {
          bVar61 = bVar62;
        }
      }
      uVar43 = uVar43 + 0x10;
      uVar28 = uVar28 - 0x10;
    } while (uVar43 < param_2);
  }
  return;
}

/* ---- FUN_1400a41c0 @ 0x1400a41c0 ---- */
undefined8 FUN_1400a41c0(void)

{
  return 0xd;
}

/* ---- FUN_1400a41d0 @ 0x1400a41d0 ---- */
undefined8 FUN_1400a41d0(void)

{
  return 8;
}

/* ---- FUN_1400a4750 @ 0x1400a4750 ---- */
void FUN_1400a4750(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x29; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a47b0 @ 0x1400a47b0 ---- */
byte FUN_1400a47b0(byte param_1,ulonglong param_2)

{
  byte bVar1;
  
  bVar1 = FUN_1400a4840((char)param_2);
  return (param_1 >> (char)(param_2 % 7) + 1 |
         param_1 << (8U - ((char)(param_2 % 7) + '\x01') & 0x1f)) ^ bVar1;
}

/* ---- FUN_1400a4840 @ 0x1400a4840 ---- */
char FUN_1400a4840(char param_1)

{
  return param_1 * '\r' + -0x3c;
}

/* ---- FUN_1400a4860 @ 0x1400a4860 ---- */
void FUN_1400a4860(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x13; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a48c0 @ 0x1400a48c0 ---- */
void FUN_1400a48c0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 4; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4920 @ 0x1400a4920 ---- */
byte FUN_1400a4920(byte param_1,ulonglong param_2)

{
  byte bVar1;
  
  bVar1 = FUN_1400a4840((char)param_2);
  return (param_1 >> (char)(param_2 % 7) + 1 |
         param_1 << (8U - ((char)(param_2 % 7) + '\x01') & 0x1f)) ^ bVar1;
}

/* ---- FUN_1400a49b0 @ 0x1400a49b0 ---- */
void FUN_1400a49b0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0xb; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4a10 @ 0x1400a4a10 ---- */
void FUN_1400a4a10(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 6; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4a70 @ 0x1400a4a70 ---- */
void FUN_1400a4a70(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 7; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4ad0 @ 0x1400a4ad0 ---- */
void FUN_1400a4ad0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 10; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4b30 @ 0x1400a4b30 ---- */
void FUN_1400a4b30(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 5; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4b90 @ 0x1400a4b90 ---- */
void FUN_1400a4b90(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 8; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4bf0 @ 0x1400a4bf0 ---- */
void FUN_1400a4bf0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x15; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4c50 @ 0x1400a4c50 ---- */
void FUN_1400a4c50(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0xe; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4cb0 @ 0x1400a4cb0 ---- */
void FUN_1400a4cb0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0xc; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4d10 @ 0x1400a4d10 ---- */
void FUN_1400a4d10(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 9; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4d70 @ 0x1400a4d70 ---- */
void FUN_1400a4d70(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x12; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4dd0 @ 0x1400a4dd0 ---- */
void FUN_1400a4dd0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x11; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4e30 @ 0x1400a4e30 ---- */
void FUN_1400a4e30(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0xd; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4e90 @ 0x1400a4e90 ---- */
void FUN_1400a4e90(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0xf; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4ef0 @ 0x1400a4ef0 ---- */
void FUN_1400a4ef0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x1e; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4f50 @ 0x1400a4f50 ---- */
void FUN_1400a4f50(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x1c; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a4fb0 @ 0x1400a4fb0 ---- */
void FUN_1400a4fb0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x10; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5010 @ 0x1400a5010 ---- */
void FUN_1400a5010(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x1a; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5070 @ 0x1400a5070 ---- */
void FUN_1400a5070(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x21; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a50d0 @ 0x1400a50d0 ---- */
void FUN_1400a50d0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x20; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

