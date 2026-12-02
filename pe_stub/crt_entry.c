/*
 * pe_stub/crt_entry.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 2   range: 0x140001000 - 0x140001020
 */

/* ---- entry @ 0x140001000 ---- */
void entry(void)

{
  undefined8 uVar1;
  
  uVar1 = main();
                    /* WARNING: Subroutine does not return */
  ExitProcess((UINT)uVar1);
}

/* ---- __chkstk @ 0x140001020 ---- */
void __chkstk(void)

{
  return;
}

