/*
 * pe_stub/crypto/aes256_ctr.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 5   range: 0x1400032d0 - 0x140004300
 */

/* ---- aes256_ctr_crypt @ 0x1400032d0 ---- */
void aes256_ctr_crypt(longlong param_1,ulonglong param_2,uint *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  byte *pbVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 local_128;
  undefined4 local_120;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined1 local_11a;
  undefined1 local_119;
  byte local_118 [16];
  uint local_108 [60];
  
  aes256_key_expand(param_3,(longlong)local_108);
  uVar5 = 0;
  iVar6 = 1;
  if (param_2 != 0) {
    do {
      local_120 = *(undefined4 *)(param_4 + 1);
      local_128 = *param_4;
      local_11c = (undefined1)((uint)iVar6 >> 0x18);
      local_11b = (undefined1)((uint)iVar6 >> 0x10);
      local_11a = (undefined1)((uint)iVar6 >> 8);
      local_119 = (undefined1)iVar6;
      aes256_encrypt_block((uint *)&local_128,(undefined8 *)local_118,local_108);
      uVar7 = param_2 - uVar5;
      if (uVar7 < 0x10) {
        if (uVar7 != 0) {
          uVar3 = 0;
          if (7 < uVar7) goto LAB_140003381;
          goto LAB_1400033c3;
        }
      }
      else {
        uVar7 = 0x10;
LAB_140003381:
        uVar3 = 0;
        puVar1 = (undefined8 *)(uVar5 + param_1);
        do {
          uVar3 = uVar3 + 8;
          *puVar1 = CONCAT44((uint)((ulonglong)
                                    *(undefined8 *)
                                     ((longlong)puVar1 + (longlong)(local_118 + (-param_1 - uVar5)))
                                   >> 0x20) ^ (uint)((ulonglong)*puVar1 >> 0x20),
                             (uint)*(undefined8 *)
                                    ((longlong)puVar1 + (longlong)(local_118 + (-param_1 - uVar5)))
                             ^ (uint)*puVar1);
          puVar1 = puVar1 + 1;
        } while (uVar3 < (uVar7 & 0xfffffffffffffff8));
        if (uVar3 < uVar7) {
LAB_1400033c3:
          pbVar2 = (byte *)(uVar3 + uVar5 + param_1);
          lVar4 = uVar7 - uVar3;
          do {
            *pbVar2 = *pbVar2 ^ pbVar2[(longlong)(local_118 + (-param_1 - uVar5))];
            pbVar2 = pbVar2 + 1;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
      }
      uVar5 = uVar5 + uVar7;
      iVar6 = iVar6 + 1;
    } while (uVar5 < param_2);
  }
  return;
}

/* ---- payload_destride_and_decrypt @ 0x140003420 ---- */
undefined8
payload_destride_and_decrypt(undefined1 *param_1,ulonglong param_2,ulonglong param_3,uint param_4,uint *param_5)

{
  undefined1 uVar1;
  ulonglong in_RAX;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  
  if (((param_1 != (undefined1 *)0x0) && (param_3 != 0)) && ((char)param_5[0x22] != '\0')) {
    if (param_4 < 2) {
      if (param_3 <= param_2) {
        uVar2 = decrypt_payload((longlong)param_1,param_3,param_5);
        return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
      }
    }
    else {
      in_RAX = param_4 * param_3;
      if (in_RAX <= param_2) {
        uVar3 = 0;
        if (param_3 != 0) {
          puVar4 = param_1;
          do {
            uVar1 = *puVar4;
            puVar4 = puVar4 + param_4;
            param_1[uVar3] = uVar1;
            uVar3 = uVar3 + 1;
          } while (uVar3 < param_3);
        }
        uVar2 = decrypt_payload((longlong)param_1,param_3,param_5);
        return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

/* ---- aes256_encrypt_block @ 0x1400034b0 ---- */
void aes256_encrypt_block(uint *param_1,undefined8 *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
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
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte local_res8;
  byte local_res20;
  byte local_68;
  byte bStack_67;
  byte bStack_66;
  byte bStack_65;
  byte bStack_64;
  byte bStack_63;
  byte bStack_62;
  byte bStack_61;
  byte bStack_60;
  byte bStack_5f;
  byte bStack_5e;
  byte bStack_5d;
  byte bStack_5c;
  byte bStack_5b;
  byte bStack_5a;
  byte bStack_59;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  byte local_50;
  byte local_4f;
  byte local_4e;
  uint local_4c;
  
  local_4c = 1;
  uVar20 = *param_1 ^ *param_3;
  uVar21 = param_1[1] ^ param_3[1];
  uVar22 = param_1[2] ^ param_3[2];
  uVar23 = param_1[3] ^ param_3[3];
  local_68 = (byte)uVar20;
  bStack_67 = (byte)(uVar20 >> 8);
  bStack_66 = (byte)(uVar20 >> 0x10);
  bStack_65 = (byte)(uVar20 >> 0x18);
  bStack_64 = (byte)uVar21;
  bStack_63 = (byte)(uVar21 >> 8);
  bStack_62 = (byte)(uVar21 >> 0x10);
  bStack_61 = (byte)(uVar21 >> 0x18);
  bStack_60 = (byte)uVar22;
  bStack_5f = (byte)(uVar22 >> 8);
  bStack_5e = (byte)(uVar22 >> 0x10);
  bStack_5d = (byte)(uVar22 >> 0x18);
  bStack_5c = (byte)uVar23;
  bStack_5b = (byte)(uVar23 >> 8);
  bStack_5a = (byte)(uVar23 >> 0x10);
  bStack_59 = (byte)(uVar23 >> 0x18);
  local_57 = bStack_5c;
  local_58 = bStack_60;
  local_res8 = bStack_64;
  local_res20 = bStack_66;
  while( true ) {
    local_68 = (&DAT_140005350)[local_68];
    uVar15 = (ulonglong)bStack_67;
    uVar16 = (ulonglong)bStack_65;
    bStack_64 = (&DAT_140005350)[local_res8];
    bStack_67 = (&DAT_140005350)[bStack_63];
    uVar17 = (ulonglong)bStack_62;
    uVar18 = (ulonglong)bStack_61;
    bStack_60 = (&DAT_140005350)[local_58];
    bStack_63 = (&DAT_140005350)[bStack_5f];
    bStack_66 = (&DAT_140005350)[bStack_5e];
    uVar19 = (ulonglong)bStack_5d;
    bStack_5c = (&DAT_140005350)[local_57];
    bStack_5f = (&DAT_140005350)[bStack_5b];
    bStack_62 = (&DAT_140005350)[bStack_5a];
    bStack_65 = (&DAT_140005350)[bStack_59];
    bStack_61 = (&DAT_140005350)[uVar16];
    bStack_5e = (&DAT_140005350)[local_res20];
    bStack_5d = (&DAT_140005350)[uVar18];
    bStack_5b = (&DAT_140005350)[uVar15];
    bStack_5a = (&DAT_140005350)[uVar17];
    bStack_59 = (&DAT_140005350)[uVar19];
    aes_round_helper(&local_68);
    uVar15 = (ulonglong)(local_4c << 4);
    local_68 = local_68 ^ *(byte *)(uVar15 + (longlong)param_3);
    bStack_67 = bStack_67 ^ *(byte *)(uVar15 + 1 + (longlong)param_3);
    local_res20 = bStack_66 ^ *(byte *)(uVar15 + 2 + (longlong)param_3);
    bStack_65 = bStack_65 ^ *(byte *)(uVar15 + 3 + (longlong)param_3);
    local_4c = local_4c + 1;
    local_res8 = bStack_64 ^ *(byte *)(uVar15 + 4 + (longlong)param_3);
    bStack_63 = bStack_63 ^ *(byte *)(uVar15 + 5 + (longlong)param_3);
    bStack_62 = bStack_62 ^ *(byte *)(uVar15 + 6 + (longlong)param_3);
    bStack_61 = bStack_61 ^ *(byte *)(uVar15 + 7 + (longlong)param_3);
    local_58 = bStack_60 ^ *(byte *)(uVar15 + 8 + (longlong)param_3);
    bStack_5f = bStack_5f ^ *(byte *)(uVar15 + 9 + (longlong)param_3);
    bStack_5e = bStack_5e ^ *(byte *)(uVar15 + 10 + (longlong)param_3);
    bStack_5d = bStack_5d ^ *(byte *)(uVar15 + 0xb + (longlong)param_3);
    local_57 = bStack_5c ^ *(byte *)(uVar15 + 0xc + (longlong)param_3);
    bStack_5b = bStack_5b ^ *(byte *)(uVar15 + 0xd + (longlong)param_3);
    bStack_5a = bStack_5a ^ *(byte *)(uVar15 + 0xe + (longlong)param_3);
    bStack_59 = bStack_59 ^ *(byte *)(uVar15 + 0xf + (longlong)param_3);
    if (0xd < local_4c) break;
    local_56 = local_68;
    local_55 = bStack_65;
    local_54 = bStack_67;
    local_53 = bStack_63;
    local_52 = bStack_62;
    local_51 = bStack_61;
    local_50 = bStack_5f;
    local_4f = bStack_5e;
    local_4e = bStack_5b;
  }
  bVar1 = (&DAT_140005350)[local_58];
  uVar20 = param_3[0x3a];
  bVar2 = (&DAT_140005350)[bStack_5b];
  bVar3 = *(byte *)((longlong)param_3 + 0xe9);
  bVar4 = (&DAT_140005350)[local_res20];
  bVar5 = *(byte *)((longlong)param_3 + 0xea);
  bVar6 = (&DAT_140005350)[bStack_61];
  bVar7 = *(byte *)((longlong)param_3 + 0xeb);
  bVar8 = (&DAT_140005350)[local_57];
  uVar21 = param_3[0x3b];
  bVar9 = (&DAT_140005350)[bStack_67];
  bVar10 = *(byte *)((longlong)param_3 + 0xed);
  bVar11 = (&DAT_140005350)[bStack_62];
  bVar12 = *(byte *)((longlong)param_3 + 0xee);
  bVar13 = (&DAT_140005350)[bStack_5d];
  bVar14 = *(byte *)((longlong)param_3 + 0xef);
  *param_2 = CONCAT17((&DAT_140005350)[bStack_65] ^ *(byte *)((longlong)param_3 + 0xe7),
                      CONCAT16((&DAT_140005350)[bStack_5a] ^ *(byte *)((longlong)param_3 + 0xe6),
                               CONCAT15((&DAT_140005350)[bStack_5f] ^
                                        *(byte *)((longlong)param_3 + 0xe5),
                                        CONCAT14((&DAT_140005350)[local_res8] ^ (byte)param_3[0x39],
                                                 CONCAT13((&DAT_140005350)[bStack_59] ^
                                                          *(byte *)((longlong)param_3 + 0xe3),
                                                          CONCAT12((&DAT_140005350)[bStack_5e] ^
                                                                   *(byte *)((longlong)param_3 +
                                                                            0xe2),
                                                                   CONCAT11((&DAT_140005350)
                                                                            [bStack_63] ^
                                                                            *(byte *)((longlong)
                                                                                      param_3 + 0xe1
                                                                                     ),
                                                                            (&DAT_140005350)
                                                                            [local_68] ^
                                                                            (byte)param_3[0x38])))))
                              ));
  param_2[1] = CONCAT17(bVar13 ^ bVar14,
                        CONCAT16(bVar11 ^ bVar12,
                                 CONCAT15(bVar9 ^ bVar10,
                                          CONCAT14(bVar8 ^ (byte)uVar21,
                                                   CONCAT13(bVar6 ^ bVar7,
                                                            CONCAT12(bVar4 ^ bVar5,
                                                                     CONCAT11(bVar2 ^ bVar3,
                                                                              bVar1 ^ (byte)uVar20))
                                                           )))));
  return;
}

/* ---- aes256_key_expand @ 0x140003ac0 ---- */
void aes256_key_expand(uint *param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint local_f8 [7];
  uint local_dc [53];
  
  puVar6 = local_f8;
  local_f8[0] = *param_1;
  local_f8[1] = param_1[1];
  local_f8[2] = param_1[2];
  local_f8[3] = param_1[3];
  local_f8[4] = param_1[4];
  local_f8[5] = param_1[5];
  local_f8[6] = param_1[6];
  local_dc[0] = param_1[7];
  uVar5 = 10;
  do {
    uVar2 = puVar6[7];
    uVar4 = uVar5 - 2 & 7;
    bVar3 = (byte)(uVar2 >> 8);
    if (uVar4 == 0) {
      uVar2 = CONCAT31(CONCAT21(CONCAT11((&DAT_140005350)[(uVar2 & 0xffffff) >> 0x10],
                                         (&DAT_140005350)[bVar3]),(&DAT_140005350)[(byte)uVar2]),
                       (&DAT_140005350)[uVar2 >> 0x18]) ^
              (uint)(byte)(&DAT_140005450)[(uVar5 - 2 >> 3) - 1] << 0x18;
    }
    else if (uVar4 == 4) {
      uVar2 = CONCAT31(CONCAT21(CONCAT11((&DAT_140005350)[uVar2 >> 0x18],
                                         (&DAT_140005350)[(byte)(uVar2 >> 0x10)]),
                                (&DAT_140005350)[bVar3]),(&DAT_140005350)[(ulonglong)uVar2 & 0xff]);
    }
    uVar2 = uVar2 ^ *puVar6;
    puVar6[8] = uVar2;
    uVar4 = uVar5 - 1 & 7;
    bVar3 = (byte)(uVar2 >> 8);
    if (uVar4 == 0) {
      uVar2 = CONCAT31(CONCAT21(CONCAT11((&DAT_140005350)[(uVar2 & 0xffffff) >> 0x10],
                                         (&DAT_140005350)[bVar3]),(&DAT_140005350)[(byte)uVar2]),
                       (&DAT_140005350)[uVar2 >> 0x18]) ^
              (uint)(byte)(&DAT_140005450)[(uVar5 - 1 >> 3) - 1] << 0x18;
    }
    else if (uVar4 == 4) {
      uVar2 = CONCAT31(CONCAT21(CONCAT11((&DAT_140005350)[uVar2 >> 0x18],
                                         (&DAT_140005350)[(byte)(uVar2 >> 0x10)]),
                                (&DAT_140005350)[bVar3]),(&DAT_140005350)[uVar2 & 0xff]);
    }
    uVar2 = uVar2 ^ puVar6[1];
    puVar6[9] = uVar2;
    bVar3 = (byte)(uVar2 >> 8);
    if ((uVar5 & 7) == 0) {
      uVar2 = CONCAT31(CONCAT21(CONCAT11((&DAT_140005350)[(uVar2 & 0xffffff) >> 0x10],
                                         (&DAT_140005350)[bVar3]),(&DAT_140005350)[(byte)uVar2]),
                       (&DAT_140005350)[uVar2 >> 0x18]) ^
              (uint)(byte)(&DAT_140005450)[(uVar5 >> 3) - 1] << 0x18;
    }
    else if ((uVar5 & 7) == 4) {
      uVar2 = CONCAT31(CONCAT21(CONCAT11((&DAT_140005350)[uVar2 >> 0x18],
                                         (&DAT_140005350)[(byte)(uVar2 >> 0x10)]),
                                (&DAT_140005350)[bVar3]),(&DAT_140005350)[uVar2 & 0xff]);
    }
    uVar2 = uVar2 ^ puVar6[2];
    puVar6[10] = uVar2;
    uVar4 = uVar5 + 1 & 7;
    bVar3 = (byte)(uVar2 >> 8);
    if (uVar4 == 0) {
      uVar2 = CONCAT31(CONCAT21(CONCAT11((&DAT_140005350)[(uVar2 & 0xffffff) >> 0x10],
                                         (&DAT_140005350)[bVar3]),(&DAT_140005350)[(byte)uVar2]),
                       (&DAT_140005350)[uVar2 >> 0x18]) ^
              (uint)(byte)(&DAT_140005450)[(uVar5 + 1 >> 3) - 1] << 0x18;
    }
    else if (uVar4 == 4) {
      uVar2 = CONCAT31(CONCAT21(CONCAT11((&DAT_140005350)[uVar2 >> 0x18],
                                         (&DAT_140005350)[(byte)(uVar2 >> 0x10)]),
                                (&DAT_140005350)[bVar3]),(&DAT_140005350)[uVar2 & 0xff]);
    }
    puVar6[0xb] = uVar2 ^ puVar6[3];
    puVar6 = puVar6 + 4;
    uVar2 = uVar5 + 2;
    uVar5 = uVar5 + 4;
  } while (uVar2 < 0x3c);
  uVar5 = 0;
  puVar6 = local_f8 + 2;
  do {
    uVar4 = uVar5 * 4;
    uVar2 = puVar6[-2];
    *(char *)((ulonglong)uVar4 + param_2) = (char)puVar6[-2];
    *(char *)((ulonglong)(uVar4 + 1) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 2) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 3) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[-1];
    *(char *)((ulonglong)(uVar4 + 4) + param_2) = (char)puVar6[-1];
    *(char *)((ulonglong)(uVar4 + 5) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 6) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 7) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = *puVar6;
    *(char *)((ulonglong)(uVar5 * 4 + 8) + param_2) = (char)*puVar6;
    *(char *)((ulonglong)(uVar4 + 9) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 10) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0xb) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[1];
    *(char *)((ulonglong)(uVar5 * 4 + 0xc) + param_2) = (char)puVar6[1];
    *(char *)((ulonglong)(uVar4 + 0xd) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0xe) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0xf) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[2];
    *(char *)((ulonglong)(uVar5 * 4 + 0x10) + param_2) = (char)puVar6[2];
    *(char *)((ulonglong)(uVar4 + 0x11) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0x12) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x13) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[3];
    *(char *)((ulonglong)(uVar5 * 4 + 0x14) + param_2) = (char)puVar6[3];
    *(char *)((ulonglong)(uVar4 + 0x15) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0x16) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x17) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[4];
    *(char *)((ulonglong)(uVar5 * 4 + 0x18) + param_2) = (char)puVar6[4];
    *(char *)((ulonglong)(uVar4 + 0x19) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0x1a) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x1b) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[5];
    *(char *)((ulonglong)(uVar5 * 4 + 0x1c) + param_2) = (char)puVar6[5];
    *(char *)((ulonglong)(uVar4 + 0x1d) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0x1e) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x1f) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[6];
    *(char *)((ulonglong)(uVar5 * 4 + 0x20) + param_2) = (char)puVar6[6];
    *(char *)((ulonglong)(uVar4 + 0x21) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0x22) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x23) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[7];
    *(char *)((ulonglong)(uVar5 * 4 + 0x24) + param_2) = (char)puVar6[7];
    *(char *)((ulonglong)(uVar4 + 0x25) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0x26) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x27) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[8];
    *(char *)((ulonglong)(uVar5 * 4 + 0x28) + param_2) = (char)puVar6[8];
    *(char *)((ulonglong)(uVar4 + 0x29) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0x2a) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x2b) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[9];
    *(char *)((ulonglong)(uVar5 * 4 + 0x2c) + param_2) = (char)puVar6[9];
    *(char *)((ulonglong)(uVar4 + 0x2d) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0x2e) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x2f) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[10];
    *(char *)((ulonglong)(uVar5 * 4 + 0x30) + param_2) = (char)puVar6[10];
    *(char *)((ulonglong)(uVar4 + 0x31) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0x32) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x33) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[0xb];
    *(char *)((ulonglong)(uVar5 * 4 + 0x34) + param_2) = (char)puVar6[0xb];
    iVar1 = uVar5 * 4;
    *(char *)((ulonglong)(uVar4 + 0x35) + param_2) = (char)(uVar2 >> 8);
    uVar5 = uVar5 + 0xf;
    *(char *)((ulonglong)(uVar4 + 0x36) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x37) + param_2) = (char)(uVar2 >> 0x18);
    uVar2 = puVar6[0xc];
    *(char *)((ulonglong)(iVar1 + 0x38) + param_2) = (char)puVar6[0xc];
    *(char *)((ulonglong)(uVar4 + 0x39) + param_2) = (char)(uVar2 >> 8);
    *(char *)((ulonglong)(uVar4 + 0x3a) + param_2) = (char)(uVar2 >> 0x10);
    *(char *)((ulonglong)(uVar4 + 0x3b) + param_2) = (char)(uVar2 >> 0x18);
    puVar6 = puVar6 + 0xf;
  } while (uVar5 < 0x3c);
  return;
}

/* ---- aes_round_helper @ 0x140004300 ---- */
void aes_round_helper(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  bVar1 = *param_1;
  bVar2 = param_1[1];
  bVar7 = ((char)bVar1 >> 7) * -0x1b;
  bVar3 = param_1[3];
  bVar4 = param_1[2];
  bVar8 = ((char)bVar3 >> 7) * -0x1b;
  *param_1 = (bVar3 ^ bVar1) * '\x02' ^ bVar8 ^ bVar7 ^ bVar1;
  bVar9 = ((char)bVar2 >> 7) * -0x1b;
  bVar5 = param_1[5];
  bVar6 = param_1[4];
  param_1[1] = (bVar2 ^ bVar1) * '\x02' ^ bVar9 ^ bVar7 ^ bVar2;
  bVar7 = ((char)bVar4 >> 7) * -0x1b;
  param_1[2] = (bVar4 ^ bVar2) * '\x02' ^ bVar7 ^ bVar9 ^ bVar4;
  bVar1 = param_1[7];
  bVar2 = param_1[6];
  param_1[3] = (bVar3 ^ bVar4) * '\x02' ^ bVar7 ^ bVar8 ^ bVar3;
  bVar3 = ((char)bVar6 >> 7) * -0x1b;
  bVar7 = ((char)bVar1 >> 7) * -0x1b;
  param_1[4] = (bVar1 ^ bVar6) * '\x02' ^ bVar6 ^ bVar7 ^ bVar3;
  bVar8 = ((char)bVar5 >> 7) * -0x1b;
  param_1[5] = (bVar5 ^ bVar6) * '\x02' ^ bVar5 ^ bVar8 ^ bVar3;
  bVar9 = ((char)bVar2 >> 7) * -0x1b;
  bVar3 = param_1[8];
  bVar4 = param_1[9];
  param_1[6] = (bVar2 ^ bVar5) * '\x02' ^ bVar2 ^ bVar9 ^ bVar8;
  bVar5 = param_1[10];
  bVar6 = param_1[0xb];
  param_1[7] = (bVar1 ^ bVar2) * '\x02' ^ bVar1 ^ bVar9 ^ bVar7;
  bVar2 = ((char)bVar3 >> 7) * -0x1b;
  bVar7 = ((char)bVar6 >> 7) * -0x1b;
  param_1[8] = (bVar6 ^ bVar3) * '\x02' ^ bVar7 ^ bVar2 ^ bVar3;
  bVar8 = ((char)bVar4 >> 7) * -0x1b;
  bVar1 = param_1[0xc];
  param_1[9] = (bVar4 ^ bVar3) * '\x02' ^ bVar4 ^ bVar8 ^ bVar2;
  bVar9 = ((char)bVar5 >> 7) * -0x1b;
  bVar2 = param_1[0xd];
  param_1[10] = (bVar5 ^ bVar4) * '\x02' ^ bVar5 ^ bVar9 ^ bVar8;
  bVar3 = param_1[0xe];
  bVar4 = param_1[0xf];
  param_1[0xb] = (bVar6 ^ bVar5) * '\x02' ^ bVar6 ^ bVar9 ^ bVar7;
  bVar5 = ((char)bVar1 >> 7) * -0x1b;
  bVar6 = ((char)bVar4 >> 7) * -0x1b;
  param_1[0xc] = (bVar4 ^ bVar1) * '\x02' ^ bVar6 ^ bVar5 ^ bVar1;
  bVar7 = ((char)bVar2 >> 7) * -0x1b;
  param_1[0xd] = (bVar2 ^ bVar1) * '\x02' ^ bVar2 ^ bVar7 ^ bVar5;
  bVar1 = ((char)bVar3 >> 7) * -0x1b;
  param_1[0xe] = (bVar3 ^ bVar2) * '\x02' ^ bVar3 ^ bVar1 ^ bVar7;
  param_1[0xf] = (bVar4 ^ bVar3) * '\x02' ^ bVar4 ^ bVar1 ^ bVar6;
  return;
}

