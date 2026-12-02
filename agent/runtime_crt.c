/*
 * agent/runtime_crt.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 6   range: 0x1400a68b0 - 0x1400a6a40
 */

/* ---- FUN_1400a68b0 @ 0x1400a68b0 ---- */
void FUN_1400a68b0(int *param_1)

{
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1400c38c8);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_1400a6918:
                    /* WARNING: Could not recover jumptable at 0x0001400a6924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1400c38c8);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1240) =
           DAT_1400ab02c;
      goto LAB_1400a6918;
    }
    SleepConditionVariableSRW
              ((PCONDITION_VARIABLE)&DAT_1400c38c0,(PSRWLOCK)&DAT_1400c38c8,0xffffffff,0);
  } while( true );
}

/* ---- FUN_1400a692c @ 0x1400a692c ---- */
void FUN_1400a692c(int *param_1)

{
  ulonglong uVar1;
  
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1400c38c8);
  uVar1 = (ulonglong)_tls_index;
  DAT_1400ab02c = DAT_1400ab02c + 1;
  *param_1 = DAT_1400ab02c;
  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar1 * 8) + 0x1240) = DAT_1400ab02c;
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1400c38c8);
                    /* WARNING: Could not recover jumptable at 0x0001400a698e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WakeAllConditionVariable(&DAT_1400c38c0);
  return;
}

/* ---- FUN_1400a69b0 @ 0x1400a69b0 ---- */
void FUN_1400a69b0(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}

/* ---- _guard_check_icall @ 0x1400a6a00 ---- */
void _guard_check_icall(void)

{
  return;
}

/* ---- _guard_dispatch_icall @ 0x1400a6a20 ---- */
/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x0001400a6a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* ---- _guard_dispatch_icall @ 0x1400a6a40 ---- */
/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  (*(code *)PTR__guard_dispatch_icall_1400c6010)();
  return;
}


/* exported 425 functions */

