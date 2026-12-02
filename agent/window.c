/*
 * agent/window.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 10   range: 0x140021240 - 0x1400215f0
 *
 * decrypted strings in this module:
 *   0x140021370  "user32.dll"
 *   0x1400213c0  "GetMessageW"
 *   0x140021410  "TranslateMessage"
 *   0x140021460  "DispatchMessageW"
 *   0x1400214b0  "DefWindowProcW"
 *   0x140021500  "PostQuitMessage"
 *   0x140021550  "RegisterClassW"
 *   0x1400215a0  "CreateWindowExW"
 *   0x1400215f0  "WaitForInputIdle"
 */

/* ---- user32_resolve @ 0x140021240 ---- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void user32_resolve(void)

{
  LPCSTR pCVar1;
  HMODULE hModule;
  
  pCVar1 = (LPCSTR)str_140021370() /* "user32.dll" */;
  hModule = LoadLibraryA(pCVar1);
  if (hModule != (HMODULE)0x0) {
    pCVar1 = (LPCSTR)str_1400213c0() /* "GetMessageW" */;
    DAT_1400bb788 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140021410() /* "TranslateMessage" */;
    DAT_1400bb790 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140021460() /* "DispatchMessageW" */;
    DAT_1400bb798 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400214b0() /* "DefWindowProcW" */;
    DAT_1400bb7a0 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140021500() /* "PostQuitMessage" */;
    DAT_1400bb7a8 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140021550() /* "RegisterClassW" */;
    DAT_1400bb7b0 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400215a0() /* "CreateWindowExW" */;
    DAT_1400bb7b8 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400215f0() /* "WaitForInputIdle" */;
    _DAT_1400bb7c0 = GetProcAddress(hModule,pCVar1);
  }
  return;
}

/* ---- str_140021370 @ 0x140021370 ---- */
longlong str_140021370(void)

{
  FUN_1400a49b0(0x1400a789d,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x947);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x947;
}

/* ---- str_1400213c0 @ 0x1400213c0 ---- */
longlong str_1400213c0(void)

{
  FUN_1400a4cb0(0x1400a78a8,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x952);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x952;
}

/* ---- str_140021410 @ 0x140021410 ---- */
longlong str_140021410(void)

{
  FUN_1400a4dd0(0x1400a78b4,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x960);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x960;
}

/* ---- str_140021460 @ 0x140021460 ---- */
longlong str_140021460(void)

{
  FUN_1400a4dd0(0x1400a78c5,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x980);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x980;
}

/* ---- str_1400214b0 @ 0x1400214b0 ---- */
longlong str_1400214b0(void)

{
  FUN_1400a4e90(0x1400a78d6,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x991);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x991;
}

/* ---- str_140021500 @ 0x140021500 ---- */
longlong str_140021500(void)

{
  FUN_1400a4fb0(0x1400a78e5,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x9a0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x9a0;
}

/* ---- str_140021550 @ 0x140021550 ---- */
longlong str_140021550(void)

{
  FUN_1400a4e90(0x1400a78f5,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x9b0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x9b0;
}

/* ---- str_1400215a0 @ 0x1400215a0 ---- */
longlong str_1400215a0(void)

{
  FUN_1400a4fb0(0x1400a7904,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x9c0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x9c0;
}

/* ---- str_1400215f0 @ 0x1400215f0 ---- */
longlong str_1400215f0(void)

{
  FUN_1400a4dd0(0x1400a7914,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x9d0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x9d0;
}

