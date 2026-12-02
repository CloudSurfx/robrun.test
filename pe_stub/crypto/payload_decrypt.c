/*
 * pe_stub/crypto/payload_decrypt.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 1   range: 0x140004570 - 0x140004570
 */

/* ---- decrypt_payload @ 0x140004570 ---- */
void decrypt_payload(longlong param_1,ulonglong param_2,uint *param_3)

{
  ulonglong uVar1;
  byte abStackX_10 [24];
  byte local_58 [16];
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint local_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  if ((char)param_3[0x22] != '\0') {
    uVar1 = 0;
    local_48 = *param_3;
    uStack_44 = param_3[1];
    uStack_40 = param_3[2];
    uStack_3c = param_3[3];
    local_38 = param_3[4];
    uStack_34 = param_3[5];
    uStack_30 = param_3[6];
    uStack_2c = param_3[7];
    local_18 = param_3[0x12] ^ param_3[4];
    uStack_14 = param_3[0x13] ^ param_3[5];
    uStack_10 = param_3[0x14] ^ param_3[6];
    uStack_c = param_3[0x15] ^ param_3[7];
    local_28 = param_3[0xe] ^ *param_3;
    uStack_24 = param_3[0xf] ^ param_3[1];
    uStack_20 = param_3[0x10] ^ param_3[2];
    uStack_1c = param_3[0x11] ^ param_3[3];
    do {
      local_58[uVar1] =
           (local_58 + uVar1 + 0x10)[(longlong)param_3 + (0x58 - (longlong)&local_48)] ^
           local_58[uVar1 + 0x10];
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0xc);
    fnv1a_keystream_xor(param_1,param_2,(byte *)&local_48);
    aes256_ctr_crypt(param_1,param_2,&local_28,(undefined8 *)local_58);
  }
  return;
}

