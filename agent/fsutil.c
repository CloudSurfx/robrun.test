/*
 * agent/fsutil.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 3   range: 0x1400a21e0 - 0x1400a2660
 */

/* ---- FUN_1400a21e0 @ 0x1400a21e0 ---- */
undefined4 FUN_1400a21e0(LPCWSTR param_1)

{
  int iVar1;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 == (LPCWSTR)0x0) {
    local_10 = 0;
  }
  else {
    if (((DAT_1400bb7e0 & 1) == 0) && (iVar1 = FUN_1400889c0(), iVar1 == 0)) {
      return 0;
    }
    local_c = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1400bb7e8);
    for (local_14 = 0; local_14 < DAT_1400bb810; local_14 = local_14 + 1) {
      iVar1 = lstrcmpiW((LPCWSTR)(&DAT_1400bb820 + (longlong)local_14 * 0x200),param_1);
      if (iVar1 == 0) {
        local_c = 1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1400bb7e8);
    local_10 = local_c;
  }
  return local_10;
}

/* ---- fs_create_dirs @ 0x1400a22b0 ---- */
void fs_create_dirs(short *param_1)

{
  longlong lVar1;
  longlong lVar2;
  DWORD DVar3;
  bool bVar4;
  undefined1 local_281;
  longlong local_280;
  longlong local_278;
  longlong local_270;
  short local_262;
  longlong local_260;
  longlong local_258;
  WCHAR *local_250;
  longlong local_248;
  short *local_240;
  short *local_238;
  longlong local_230 [2];
  undefined1 *local_220;
  longlong *local_218;
  longlong local_210;
  WCHAR local_208;
  short local_206;
  short local_204 [258];
  
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    local_250 = &local_208;
    local_230[1] = 0x104;
    if (local_250 != (WCHAR *)0x0) {
      if (param_1 == (short *)0x0) {
        local_208 = L'\0';
      }
      else {
        local_270 = 0;
        while( true ) {
          bVar4 = false;
          if (local_270 + 1U < 0x104) {
            bVar4 = param_1[local_270] != 0;
          }
          if (!bVar4) break;
          local_250[local_270] = param_1[local_270];
          local_270 = local_270 + 1;
        }
        local_250[local_270] = L'\0';
      }
    }
    local_240 = param_1;
    local_238 = param_1;
    local_210 = FUN_1400023c0((longlong)&local_208);
    lVar2 = local_210;
    do {
      lVar1 = lVar2;
      local_260 = lVar1 + -1;
      if (local_260 < 0) goto LAB_1400a2411;
    } while ((local_204[lVar1 + -3] != 0x5c) && (lVar2 = local_260, local_204[lVar1 + -3] != 0x2f));
    local_204[lVar1 + -3] = 0;
LAB_1400a2411:
    if (local_208 != L'\0') {
      local_258 = 0;
      local_281 = 0;
      local_230[0] = 0;
      if ((local_208 == L'\\') && (local_206 == 0x5c)) {
        local_281 = 1;
        local_248 = 0;
        for (local_278 = 2; local_204[local_278 + -2] != 0; local_278 = local_278 + 1) {
          if (((local_204[local_278 + -2] == 0x5c) || (local_204[local_278 + -2] == 0x2f)) &&
             (local_248 = local_248 + 1, local_248 == 2)) {
            local_258 = local_278 + 1;
            local_230[0] = local_278;
            break;
          }
        }
        if (local_258 == 0) {
          return;
        }
      }
      else if ((local_206 == 0x3a) && ((local_204[0] == 0x5c || (local_204[0] == 0x2f)))) {
        local_258 = 3;
      }
      local_220 = &local_281;
      local_218 = local_230;
      for (local_280 = local_258; local_204[local_280 + -2] != 0; local_280 = local_280 + 1) {
        if ((local_204[local_280 + -2] == 0x5c) || (local_204[local_280 + -2] == 0x2f)) {
          local_262 = local_204[local_280 + -2];
          local_204[local_280 + -2] = 0;
          DVar3 = GetFileAttributesW(&local_208);
          if (DVar3 == 0xffffffff) {
            CreateDirectoryW(&local_208,(LPSECURITY_ATTRIBUTES)0x0);
          }
          FUN_1400a2660(&local_220,&local_208);
          local_204[local_280 + -2] = local_262;
        }
      }
      DVar3 = GetFileAttributesW(&local_208);
      if (DVar3 == 0xffffffff) {
        CreateDirectoryW(&local_208,(LPSECURITY_ATTRIBUTES)0x0);
      }
      FUN_1400a2660(&local_220,&local_208);
    }
  }
  return;
}

/* ---- FUN_1400a2660 @ 0x1400a2660 ---- */
void FUN_1400a2660(undefined8 *param_1,LPCWSTR param_2)

{
  DWORD DVar1;
  longlong lVar2;
  
  if (((((param_2 != (LPCWSTR)0x0) && (*param_2 != L'\0')) &&
       ((param_2[1] != L':' || ((param_2[2] != L'\\' || (param_2[3] != L'\0')))))) &&
      (((*(byte *)*param_1 & 1) == 0 ||
       ((lVar2 = FUN_1400023c0((longlong)param_2), *(longlong *)param_1[1] == 0 ||
        (lVar2 != *(longlong *)param_1[1])))))) &&
     (DVar1 = GetFileAttributesW(param_2), DVar1 != 0xffffffff)) {
    SetFileAttributesW(param_2,DVar1 | 6);
  }
  return;
}

