/*
 * pe_stub/strings.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 1   range: 0x140004620 - 0x140004620
 */

/* ---- decode_wstring @ 0x140004620 ---- */
void decode_wstring(longlong param_1,ushort *param_2,ulonglong param_3)

{
  ushort *puVar1;
  byte bVar2;
  short sVar3;
  ulonglong uVar4;
  
  if ((((param_1 != 0) && (param_2 != (ushort *)0x0)) && (param_3 != 0)) &&
     (uVar4 = 0, param_3 != 0)) {
    puVar1 = param_2;
    do {
      bVar2 = (byte)uVar4;
      sVar3 = (short)uVar4;
      uVar4 = uVar4 + 1;
      *puVar1 = (ushort)(0x58129cf8c3ed5c99 >> ((bVar2 & 3) << 3)) ^
                *(ushort *)((param_1 - (longlong)param_2) + -2 + (longlong)(puVar1 + 1)) ^
                sVar3 * 0x11 + 0x168U;
      puVar1 = puVar1 + 1;
    } while (uVar4 < param_3);
  }
  return;
}

