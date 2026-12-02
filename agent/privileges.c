/*
 * agent/privileges.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 27   range: 0x140016c90 - 0x140017800
 *
 * decrypted strings in this module:
 *   0x140016f70  "advapi32.dll"
 *   0x140016fc0  "AllocateAndInitializeSid"
 *   0x140017010  "CheckTokenMembership"
 *   0x140017060  "FreeSid"
 *   0x1400170b0  "OpenProcessToken"
 *   0x140017100  "GetTokenInformation"
 *   0x140017150  "ConvertSidToStringSidW"
 *   0x1400171a0  "LookupPrivilegeValueW"
 *   0x1400171f0  "AdjustTokenPrivileges"
 *   0x140017240  "GetUserNameW"
 *   0x140017290  "RegOpenKeyExW"
 *   0x1400172e0  "RegQueryValueExW"
 *   0x140017330  "RegCloseKey"
 *   0x140017380  "RegCreateKeyExW"
 *   0x1400173d0  "RegSetValueExW"
 *   0x140017420  "RegGetValueW"
 *   0x140017470  "RegGetValueA"
 *   0x1400174c0  "RegEnumValueA"
 *   0x140017510  "RegCreateKeyA"
 *   0x140017560  "RegDeleteValueA"
 *   0x1400175b0  "RegOpenKeyA"
 *   0x140017600  "RegQueryValueExA"
 *   0x140017650  "RegSetValueExA"
 *   0x1400177b0  "Unknown"
 *   0x140017800  "Unknown"
 */

/* ---- advapi_resolve @ 0x140016c90 ---- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void advapi_resolve(void)

{
  LPCWSTR lpLibFileName;
  HMODULE hModule;
  LPCSTR pCVar1;
  
  lpLibFileName = (LPCWSTR)str_140016f70() /* "advapi32.dll" */;
  hModule = LoadLibraryW(lpLibFileName);
  if (hModule != (HMODULE)0x0) {
    pCVar1 = (LPCSTR)str_140016fc0() /* "AllocateAndInitializeSid" */;
    DAT_1400ab2b8 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017010() /* "CheckTokenMembership" */;
    DAT_1400ab2c0 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017060() /* "FreeSid" */;
    DAT_1400ab2c8 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400170b0() /* "OpenProcessToken" */;
    DAT_1400ab2d0 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017100() /* "GetTokenInformation" */;
    _DAT_1400ab2d8 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017150() /* "ConvertSidToStringSidW" */;
    _DAT_1400ab2e0 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400171a0() /* "LookupPrivilegeValueW" */;
    DAT_1400ab2a8 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400171f0() /* "AdjustTokenPrivileges" */;
    DAT_1400ab2b0 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017240() /* "GetUserNameW" */;
    DAT_1400ab2a0 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017290() /* "RegOpenKeyExW" */;
    DAT_1400ab288 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400172e0() /* "RegQueryValueExW" */;
    DAT_1400ab290 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017330() /* "RegCloseKey" */;
    DAT_1400ab298 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017380() /* "RegCreateKeyExW" */;
    DAT_1400ab270 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400173d0() /* "RegSetValueExW" */;
    DAT_1400ab278 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017420() /* "RegGetValueW" */;
    DAT_1400ab280 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017470() /* "RegGetValueA" */;
    DAT_1400ab268 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400174c0() /* "RegEnumValueA" */;
    DAT_1400ab260 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017510() /* "RegCreateKeyA" */;
    DAT_1400ab258 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017560() /* "RegDeleteValueA" */;
    DAT_1400ab250 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400175b0() /* "RegOpenKeyA" */;
    DAT_1400ab248 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017600() /* "RegQueryValueExA" */;
    DAT_1400ab240 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_140017650() /* "RegSetValueExA" */;
    DAT_1400ab238 = GetProcAddress(hModule,pCVar1);
  }
  return;
}

/* ---- str_140016f70 @ 0x140016f70 ---- */
longlong str_140016f70(void)

{
  FUN_1400a5560(0x1400a745e,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x460);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x460;
}

/* ---- str_140016fc0 @ 0x140016fc0 ---- */
longlong str_140016fc0(void)

{
  FUN_1400a55c0(0x1400a7478,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x480);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x480;
}

/* ---- str_140017010 @ 0x140017010 ---- */
longlong str_140017010(void)

{
  FUN_1400a4bf0(0x1400a7491,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x4a0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4a0;
}

/* ---- str_140017060 @ 0x140017060 ---- */
longlong str_140017060(void)

{
  FUN_1400a4b90(0x1400a74a6,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x4b5);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4b5;
}

/* ---- str_1400170b0 @ 0x1400170b0 ---- */
longlong str_1400170b0(void)

{
  FUN_1400a4dd0(0x1400a74ae,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x4c0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c0;
}

/* ---- str_140017100 @ 0x140017100 ---- */
longlong str_140017100(void)

{
  FUN_1400a5500(0x1400a74bf,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x4e0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4e0;
}

/* ---- str_140017150 @ 0x140017150 ---- */
longlong str_140017150(void)

{
  FUN_1400a5620(0x1400a74d3,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x500);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x500;
}

/* ---- str_1400171a0 @ 0x1400171a0 ---- */
longlong str_1400171a0(void)

{
  FUN_1400a5680(0x1400a74ea,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x520);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x520;
}

/* ---- str_1400171f0 @ 0x1400171f0 ---- */
longlong str_1400171f0(void)

{
  FUN_1400a5680(0x1400a7500,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x540);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x540;
}

/* ---- str_140017240 @ 0x140017240 ---- */
longlong str_140017240(void)

{
  FUN_1400a4e30(0x1400a7516,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x556);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x556;
}

/* ---- str_140017290 @ 0x140017290 ---- */
longlong str_140017290(void)

{
  FUN_1400a4c50(0x1400a7523,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x563);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x563;
}

/* ---- str_1400172e0 @ 0x1400172e0 ---- */
longlong str_1400172e0(void)

{
  FUN_1400a4dd0(0x1400a7531,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x580);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x580;
}

/* ---- str_140017330 @ 0x140017330 ---- */
longlong str_140017330(void)

{
  FUN_1400a4cb0(0x1400a7542,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x591);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x591;
}

/* ---- str_140017380 @ 0x140017380 ---- */
longlong str_140017380(void)

{
  FUN_1400a4fb0(0x1400a754e,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x5a0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x5a0;
}

/* ---- str_1400173d0 @ 0x1400173d0 ---- */
longlong str_1400173d0(void)

{
  FUN_1400a4e90(0x1400a755e,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x5b0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x5b0;
}

/* ---- str_140017420 @ 0x140017420 ---- */
longlong str_140017420(void)

{
  FUN_1400a4e30(0x1400a756d,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x5bf);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x5bf;
}

/* ---- str_140017470 @ 0x140017470 ---- */
longlong str_140017470(void)

{
  FUN_1400a4e30(0x1400a757a,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x5cc);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x5cc;
}

/* ---- str_1400174c0 @ 0x1400174c0 ---- */
longlong str_1400174c0(void)

{
  FUN_1400a4c50(0x1400a7587,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x5d9);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x5d9;
}

/* ---- str_140017510 @ 0x140017510 ---- */
longlong str_140017510(void)

{
  FUN_1400a4c50(0x1400a7595,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x5e7);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x5e7;
}

/* ---- str_140017560 @ 0x140017560 ---- */
longlong str_140017560(void)

{
  FUN_1400a4fb0(0x1400a75a3,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x600);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x600;
}

/* ---- str_1400175b0 @ 0x1400175b0 ---- */
longlong str_1400175b0(void)

{
  FUN_1400a4cb0(0x1400a75b3,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x610);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x610;
}

/* ---- str_140017600 @ 0x140017600 ---- */
longlong str_140017600(void)

{
  FUN_1400a4dd0(0x1400a75bf,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x620);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x620;
}

/* ---- str_140017650 @ 0x140017650 ---- */
longlong str_140017650(void)

{
  FUN_1400a4e90(0x1400a75d0,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x631);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x631;
}

/* ---- FUN_1400176a0 @ 0x1400176a0 ---- */
undefined1 * FUN_1400176a0(void)

{
  int iVar1;
  LPCSTR pCVar2;
  undefined4 local_214 [3];
  WCHAR local_208 [260];
  
  FUN_140040280((undefined1 *)local_208,0,0x200);
  local_214[0] = 0x100;
  if (DAT_1400ab2a0 == (code *)0x0) {
    advapi_resolve();
  }
  if (((DAT_1400ab2a0 == (code *)0x0) || (iVar1 = (*DAT_1400ab2a0)(local_208,local_214), iVar1 == 0)
      ) || (local_208[0] == L'\0')) {
    pCVar2 = (LPCSTR)str_1400177b0() /* "Unknown" */;
    lstrcpynA(&DAT_1400ab2f0,pCVar2,0x200);
  }
  else {
    WideCharToMultiByte(0xfde9,0,local_208,-1,&DAT_1400ab2f0,0x200,(LPCSTR)0x0,(LPBOOL)0x0);
    if (DAT_1400ab2f0 == '\0') {
      pCVar2 = (LPCSTR)str_140017800() /* "Unknown" */;
      lstrcpynA(&DAT_1400ab2f0,pCVar2,0x200);
    }
  }
  return &DAT_1400ab2f0;
}

/* ---- str_1400177b0 @ 0x1400177b0 ---- */
longlong str_1400177b0(void)

{
  FUN_1400a4b90(0x1400a75df,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x640);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x640;
}

/* ---- str_140017800 @ 0x140017800 ---- */
longlong str_140017800(void)

{
  FUN_1400a4b90(0x1400a75e7,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x648);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x648;
}

