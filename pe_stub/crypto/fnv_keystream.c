/*
 * pe_stub/crypto/fnv_keystream.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 1   range: 0x1400038b0 - 0x1400038b0
 */

/* ---- fnv1a_keystream_xor @ 0x1400038b0 ---- */
void fnv1a_keystream_xor(longlong param_1,ulonglong param_2,byte *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (((((((((((((((((((((((((((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3
                                        ^ (ulonglong)param_3[1]) * 0x100000001b3 ^
                                       (ulonglong)param_3[2]) * 0x100000001b3 ^
                                      (ulonglong)param_3[3]) * 0x100000001b3 ^ (ulonglong)param_3[4]
                                     ) * 0x100000001b3 ^ (ulonglong)param_3[5]) * 0x100000001b3 ^
                                   (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
                                  0x100000001b3 ^ (ulonglong)param_3[8]) * 0x100000001b3 ^
                                (ulonglong)param_3[9]) * 0x100000001b3 ^ (ulonglong)param_3[10]) *
                               0x100000001b3 ^ (ulonglong)param_3[0xb]) * 0x100000001b3 ^
                             (ulonglong)param_3[0xc]) * 0x100000001b3 ^ (ulonglong)param_3[0xd]) *
                            0x100000001b3 ^ (ulonglong)param_3[0xe]) * 0x100000001b3 ^
                          (ulonglong)param_3[0xf]) * 0x100000001b3 ^ (ulonglong)param_3[0x10]) *
                         0x100000001b3 ^ (ulonglong)param_3[0x11]) * 0x100000001b3 ^
                       (ulonglong)param_3[0x12]) * 0x100000001b3 ^ (ulonglong)param_3[0x13]) *
                      0x100000001b3 ^ (ulonglong)param_3[0x14]) * 0x100000001b3 ^
                    (ulonglong)param_3[0x15]) * 0x100000001b3 ^ (ulonglong)param_3[0x16]) *
                   0x100000001b3 ^ (ulonglong)param_3[0x17]) * 0x100000001b3 ^
                 (ulonglong)param_3[0x18]) * 0x100000001b3 ^ (ulonglong)param_3[0x19]) *
                0x100000001b3 ^ (ulonglong)param_3[0x1a]) * 0x100000001b3 ^ (ulonglong)param_3[0x1b]
              ) * 0x100000001b3 ^ (ulonglong)param_3[0x1c]) * 0x100000001b3 ^
            (ulonglong)param_3[0x1d]) * 0x100000001b3 ^ (ulonglong)param_3[0x1e]) * 0x100000001b3 ^
          (ulonglong)param_3[0x1f]) * 0x100000001b3;
  if (uVar2 == 0) {
    uVar2 = 0xd6e8febdbc30c5a7;
  }
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      uVar2 = uVar2 >> 0xc ^ uVar2;
      uVar2 = uVar2 << 0x19 ^ uVar2;
      *(byte *)(param_1 + uVar1) = *(byte *)(param_1 + uVar1) ^ (byte)(uVar2 >> 0x38);
      uVar2 = (uVar2 >> 0x1b ^ uVar2) * 0x5851f42d4c957f2d + 1 + uVar1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}

