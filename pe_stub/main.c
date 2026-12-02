/*
 * pe_stub/main.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 1   range: 0x1400031a0 - 0x1400031a0
 */

/* ---- main @ 0x1400031a0 ---- */
/* WARNING: Removing unreachable block (ram,0x000140003213) */
/* WARNING: Removing unreachable block (ram,0x00014000321d) */
/* WARNING: Removing unreachable block (ram,0x000140003236) */
/* WARNING: Removing unreachable block (ram,0x000140003248) */
/* WARNING: Removing unreachable block (ram,0x00014000325d) */
/* WARNING: Removing unreachable block (ram,0x00014000327a) */
/* WARNING: Removing unreachable block (ram,0x000140003266) */

undefined8 main(void)

{
  longlong lVar1;
  ulonglong uVar2;
  uint local_res8 [4];
  undefined8 auStackX_18 [2];
  undefined8 uStack_10;
  
  uStack_10 = 0x1400031b4;
  lVar1 = __chkstk();
  lVar1 = -lVar1;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + -0x28) = 0x1400031bc;
  decoy_api_calls();
  *(undefined8 *)((longlong)auStackX_18 + lVar1) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 8) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 0x10) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 0x18) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 0x20) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 0x28) = 0;
  local_res8[0] = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 0x30) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 0x38) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 0x40) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 0x48) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 0x50) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + 0x58) = 0;
  *(undefined8 *)((longlong)auStackX_18 + lVar1 + -0x28) = 0x140003205;
  uVar2 = find_payload_footer((undefined8 *)((longlong)auStackX_18 + lVar1),local_res8);
  if ((char)uVar2 == '\0') {
    return 0;
  }
  return 0xd006;
}

