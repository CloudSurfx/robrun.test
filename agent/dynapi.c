/*
 * agent/dynapi.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 75   range: 0x1400a41e0 - 0x1400a6860
 *
 * decrypted strings in this module:
 *   0x1400a5130  "ntdll.dll"
 *   0x1400a5180  "RtlSetProcessIsCritical"
 *   0x1400a51d0  "RtlGetVersion"
 *   0x1400a5220  "RtlInitUnicodeString"
 *   0x1400a5270  "NtQueryInformationProcess"
 *   0x1400a52c0  "RtlEnterCriticalSection"
 *   0x1400a5310  "RtlLeaveCriticalSection"
 *   0x1400a5360  "NtAllocateVirtualMemory"
 *   0x1400a53b0  "NtWriteVirtualMemory"
 *   0x1400a5400  "NtFreeVirtualMemory"
 *   0x1400a5450  "NtCreateThreadEx"
 *   0x1400a6040  "ws2_32.dll"
 *   0x1400a6090  "WSAStartup"
 *   0x1400a60e0  "WSACleanup"
 *   0x1400a6130  "getaddrinfo"
 *   0x1400a6180  "freeaddrinfo"
 *   0x1400a61d0  "socket"
 *   0x1400a6220  "connect"
 *   0x1400a6270  "send"
 *   0x1400a62c0  "recv"
 *   0x1400a6310  "closesocket"
 *   0x1400a6360  "shutdown"
 *   0x1400a63b0  "WSAGetLastError"
 *   0x1400a6400  "select"
 *   0x1400a6450  "setsockopt"
 *   0x1400a64a0  "getsockopt"
 *   0x1400a64f0  "ioctlsocket"
 *   0x1400a6540  "ole32.dll"
 *   0x1400a6590  "CoInitializeEx"
 *   0x1400a65e0  "CoUninitialize"
 *   0x1400a6630  "CoGetObject"
 *   0x1400a6680  "CoCreateInstance"
 *   0x1400a66d0  "oleaut32.dll"
 *   0x1400a6720  "VariantClear"
 *   0x1400a6770  "SysAllocString"
 *   0x1400a67c0  "SysFreeString"
 *   0x1400a6810  "SysAllocStringLen"
 *   0x1400a6860  "VariantInit"
 */

/* ---- dynapi_ntdll @ 0x1400a41e0 ---- */
void dynapi_ntdll(void)

{
  LPCSTR pCVar1;
  HMODULE local_20;
  
  pCVar1 = (LPCSTR)str_1400a5130() /* "ntdll.dll" */;
  local_20 = GetModuleHandleA(pCVar1);
  if (local_20 == (HMODULE)0x0) {
    local_20 = LoadLibraryA(pCVar1);
  }
  if (local_20 != (HMODULE)0x0) {
    pCVar1 = (LPCSTR)str_1400a5180() /* "RtlSetProcessIsCritical" */;
    DAT_1400ab208 = GetProcAddress(local_20,pCVar1);
    pCVar1 = (LPCSTR)str_1400a51d0() /* "RtlGetVersion" */;
    DAT_1400ab210 = GetProcAddress(local_20,pCVar1);
    pCVar1 = (LPCSTR)str_1400a5220() /* "RtlInitUnicodeString" */;
    DAT_1400ab218 = GetProcAddress(local_20,pCVar1);
    pCVar1 = (LPCSTR)str_1400a5270() /* "NtQueryInformationProcess" */;
    DAT_1400ab220 = GetProcAddress(local_20,pCVar1);
    pCVar1 = (LPCSTR)str_1400a52c0() /* "RtlEnterCriticalSection" */;
    DAT_1400ab228 = GetProcAddress(local_20,pCVar1);
    pCVar1 = (LPCSTR)str_1400a5310() /* "RtlLeaveCriticalSection" */;
    DAT_1400ab230 = GetProcAddress(local_20,pCVar1);
    pCVar1 = (LPCSTR)str_1400a5360() /* "NtAllocateVirtualMemory" */;
    DAT_1400ab1e8 = GetProcAddress(local_20,pCVar1);
    pCVar1 = (LPCSTR)str_1400a53b0() /* "NtWriteVirtualMemory" */;
    DAT_1400ab1f0 = GetProcAddress(local_20,pCVar1);
    pCVar1 = (LPCSTR)str_1400a5400() /* "NtFreeVirtualMemory" */;
    DAT_1400ab1f8 = GetProcAddress(local_20,pCVar1);
    pCVar1 = (LPCSTR)str_1400a5450() /* "NtCreateThreadEx" */;
    DAT_1400ab200 = GetProcAddress(local_20,pCVar1);
  }
  return;
}

/* ---- FUN_1400a4370 @ 0x1400a4370 ---- */
undefined2 * FUN_1400a4370(undefined2 *param_1)

{
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    *(undefined8 *)(param_1 + 4) = 0;
  }
  return param_1;
}

/* ---- FUN_1400a43c0 @ 0x1400a43c0 ---- */
undefined8 FUN_1400a43c0(void)

{
  return 0x208;
}

/* ---- dynapi_ws2_32 @ 0x1400a43d0 ---- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dynapi_ws2_32(void)

{
  LPCSTR pCVar1;
  HMODULE hModule;
  
  pCVar1 = (LPCSTR)str_1400a6040() /* "ws2_32.dll" */;
  hModule = LoadLibraryA(pCVar1);
  if (hModule != (HMODULE)0x0) {
    pCVar1 = (LPCSTR)str_1400a6090() /* "WSAStartup" */;
    DAT_1400c3848 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a60e0() /* "WSACleanup" */;
    DAT_1400c3868 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6130() /* "getaddrinfo" */;
    DAT_1400c3878 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6180() /* "freeaddrinfo" */;
    DAT_1400c3880 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a61d0() /* "socket" */;
    DAT_1400c3850 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6220() /* "connect" */;
    DAT_1400c3858 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6270() /* "send" */;
    DAT_1400c3828 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a62c0() /* "recv" */;
    DAT_1400c3860 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6310() /* "closesocket" */;
    DAT_1400c3888 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6360() /* "shutdown" */;
    DAT_1400c3870 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a63b0() /* "WSAGetLastError" */;
    DAT_1400c38a0 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6400() /* "select" */;
    DAT_1400c3890 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6450() /* "setsockopt" */;
    _DAT_1400c38b8 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a64a0() /* "getsockopt" */;
    DAT_1400c38a8 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a64f0() /* "ioctlsocket" */;
    DAT_1400c38b0 = GetProcAddress(hModule,pCVar1);
  }
  return;
}

/* ---- dynapi_ole32 @ 0x1400a45d0 ---- */
void dynapi_ole32(void)

{
  LPCSTR pCVar1;
  HMODULE hModule;
  
  pCVar1 = (LPCSTR)str_1400a6540() /* "ole32.dll" */;
  hModule = LoadLibraryA(pCVar1);
  if (hModule != (HMODULE)0x0) {
    pCVar1 = (LPCSTR)str_1400a6590() /* "CoInitializeEx" */;
    DAT_1400c3830 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a65e0() /* "CoUninitialize" */;
    DAT_1400c3840 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6630() /* "CoGetObject" */;
    DAT_1400c3898 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6680() /* "CoCreateInstance" */;
    DAT_1400c3838 = GetProcAddress(hModule,pCVar1);
  }
  return;
}

/* ---- dynapi_oleaut32 @ 0x1400a4680 ---- */
void dynapi_oleaut32(void)

{
  LPCSTR pCVar1;
  HMODULE hModule;
  
  pCVar1 = (LPCSTR)str_1400a66d0() /* "oleaut32.dll" */;
  hModule = LoadLibraryA(pCVar1);
  if (hModule != (HMODULE)0x0) {
    pCVar1 = (LPCSTR)str_1400a6720() /* "VariantClear" */;
    DAT_1400ab4f8 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6770() /* "SysAllocString" */;
    DAT_1400ab500 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a67c0() /* "SysFreeString" */;
    DAT_1400ab508 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6810() /* "SysAllocStringLen" */;
    DAT_1400ab4f0 = GetProcAddress(hModule,pCVar1);
    pCVar1 = (LPCSTR)str_1400a6860() /* "VariantInit" */;
    DAT_1400ab510 = GetProcAddress(hModule,pCVar1);
  }
  return;
}

/* ---- str_1400a5130 @ 0x1400a5130 ---- */
longlong str_1400a5130(void)

{
  FUN_1400a4ad0(0x1400a8900,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xfb8);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xfb8;
}

/* ---- str_1400a5180 @ 0x1400a5180 ---- */
longlong str_1400a5180(void)

{
  FUN_1400a54a0(0x1400a890a,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xfd0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xfd0;
}

/* ---- str_1400a51d0 @ 0x1400a51d0 ---- */
longlong str_1400a51d0(void)

{
  FUN_1400a4c50(0x1400a8922,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xfe8);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xfe8;
}

/* ---- str_1400a5220 @ 0x1400a5220 ---- */
longlong str_1400a5220(void)

{
  FUN_1400a4bf0(0x1400a8930,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1000);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1000;
}

/* ---- str_1400a5270 @ 0x1400a5270 ---- */
longlong str_1400a5270(void)

{
  FUN_1400a5010(0x1400a8945,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1020);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1020;
}

/* ---- str_1400a52c0 @ 0x1400a52c0 ---- */
longlong str_1400a52c0(void)

{
  FUN_1400a54a0(0x1400a895f,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1040);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1040;
}

/* ---- str_1400a5310 @ 0x1400a5310 ---- */
longlong str_1400a5310(void)

{
  FUN_1400a54a0(0x1400a8977,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1060);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1060;
}

/* ---- str_1400a5360 @ 0x1400a5360 ---- */
longlong str_1400a5360(void)

{
  FUN_1400a54a0(0x1400a898f,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1080);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1080;
}

/* ---- str_1400a53b0 @ 0x1400a53b0 ---- */
longlong str_1400a53b0(void)

{
  FUN_1400a4bf0(0x1400a89a7,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x10a0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10a0;
}

/* ---- str_1400a5400 @ 0x1400a5400 ---- */
longlong str_1400a5400(void)

{
  FUN_1400a5500(0x1400a89bc,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x10c0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10c0;
}

/* ---- str_1400a5450 @ 0x1400a5450 ---- */
longlong str_1400a5450(void)

{
  FUN_1400a4dd0(0x1400a89d0,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x10e0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10e0;
}

/* ---- FUN_1400a54a0 @ 0x1400a54a0 ---- */
void FUN_1400a54a0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x18; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5500 @ 0x1400a5500 ---- */
void FUN_1400a5500(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x14; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5560 @ 0x1400a5560 ---- */
void FUN_1400a5560(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0xd; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a55c0 @ 0x1400a55c0 ---- */
void FUN_1400a55c0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x19; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5620 @ 0x1400a5620 ---- */
void FUN_1400a5620(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x17; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5680 @ 0x1400a5680 ---- */
void FUN_1400a5680(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x16; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a56e0 @ 0x1400a56e0 ---- */
void FUN_1400a56e0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x8f; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5740 @ 0x1400a5740 ---- */
void FUN_1400a5740(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x29; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a57a0 @ 0x1400a57a0 ---- */
void FUN_1400a57a0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x2b; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5800 @ 0x1400a5800 ---- */
void FUN_1400a5800(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0xc; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5860 @ 0x1400a5860 ---- */
void FUN_1400a5860(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x2d; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a58c0 @ 0x1400a58c0 ---- */
void FUN_1400a58c0(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 2; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5920 @ 0x1400a5920 ---- */
void FUN_1400a5920(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5980 @ 0x1400a5980 ---- */
void FUN_1400a5980(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x47; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a59e0 @ 0x1400a59e0 ---- */
void FUN_1400a59e0(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x11; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5a40 @ 0x1400a5a40 ---- */
void FUN_1400a5a40(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x1e; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5aa0 @ 0x1400a5aa0 ---- */
void FUN_1400a5aa0(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x19; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5b00 @ 0x1400a5b00 ---- */
void FUN_1400a5b00(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 9; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5b60 @ 0x1400a5b60 ---- */
void FUN_1400a5b60(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x76; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5bc0 @ 0x1400a5bc0 ---- */
void FUN_1400a5bc0(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0xe; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5c20 @ 0x1400a5c20 ---- */
void FUN_1400a5c20(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x1f; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5c80 @ 0x1400a5c80 ---- */
void FUN_1400a5c80(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x2a; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5ce0 @ 0x1400a5ce0 ---- */
void FUN_1400a5ce0(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0xf; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5d40 @ 0x1400a5d40 ---- */
void FUN_1400a5d40(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x2e; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5da0 @ 0x1400a5da0 ---- */
void FUN_1400a5da0(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x1c; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5e00 @ 0x1400a5e00 ---- */
void FUN_1400a5e00(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x2f; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5e60 @ 0x1400a5e60 ---- */
void FUN_1400a5e60(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x12; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5ec0 @ 0x1400a5ec0 ---- */
void FUN_1400a5ec0(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x17; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5f20 @ 0x1400a5f20 ---- */
void FUN_1400a5f20(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x14; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- FUN_1400a5f80 @ 0x1400a5f80 ---- */
void FUN_1400a5f80(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 0x3f; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a4920(*(byte *)(param_1 + local_20),local_20);
    *(byte *)(param_2 + local_20) = bVar1;
  }
  return;
}

/* ---- FUN_1400a5fe0 @ 0x1400a5fe0 ---- */
void FUN_1400a5fe0(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined7 extraout_var;
  ulonglong local_20;
  
  for (local_20 = 0; local_20 < 7; local_20 = local_20 + 1) {
    bVar1 = FUN_1400a47b0((byte)*(undefined2 *)(param_1 + local_20 * 2),local_20);
    *(short *)(param_2 + local_20 * 2) = (short)CONCAT71(extraout_var,bVar1);
  }
  return;
}

/* ---- str_1400a6040 @ 0x1400a6040 ---- */
longlong str_1400a6040(void)

{
  FUN_1400a49b0(0x1400a89e1,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x10f1);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10f1;
}

/* ---- str_1400a6090 @ 0x1400a6090 ---- */
longlong str_1400a6090(void)

{
  FUN_1400a49b0(0x1400a89ec,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x10fc);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x10fc;
}

/* ---- str_1400a60e0 @ 0x1400a60e0 ---- */
longlong str_1400a60e0(void)

{
  FUN_1400a49b0(0x1400a89f7,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1107);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1107;
}

/* ---- str_1400a6130 @ 0x1400a6130 ---- */
longlong str_1400a6130(void)

{
  FUN_1400a4cb0(0x1400a8a02,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1112);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1112;
}

/* ---- str_1400a6180 @ 0x1400a6180 ---- */
longlong str_1400a6180(void)

{
  FUN_1400a4e30(0x1400a8a0e,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x111e);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x111e;
}

/* ---- str_1400a61d0 @ 0x1400a61d0 ---- */
longlong str_1400a61d0(void)

{
  FUN_1400a4a70(0x1400a8a1b,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x112b);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x112b;
}

/* ---- str_1400a6220 @ 0x1400a6220 ---- */
longlong str_1400a6220(void)

{
  FUN_1400a4b90(0x1400a8a22,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1132);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1132;
}

/* ---- str_1400a6270 @ 0x1400a6270 ---- */
longlong str_1400a6270(void)

{
  FUN_1400a4b30(0x1400a8a2a,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x113a);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x113a;
}

/* ---- str_1400a62c0 @ 0x1400a62c0 ---- */
longlong str_1400a62c0(void)

{
  FUN_1400a4b30(0x1400a8a2f,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x113f);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x113f;
}

/* ---- str_1400a6310 @ 0x1400a6310 ---- */
longlong str_1400a6310(void)

{
  FUN_1400a4cb0(0x1400a8a34,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1144);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1144;
}

/* ---- str_1400a6360 @ 0x1400a6360 ---- */
longlong str_1400a6360(void)

{
  FUN_1400a4d10(0x1400a8a40,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1150);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1150;
}

/* ---- str_1400a63b0 @ 0x1400a63b0 ---- */
longlong str_1400a63b0(void)

{
  FUN_1400a4fb0(0x1400a8a49,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1160);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1160;
}

/* ---- str_1400a6400 @ 0x1400a6400 ---- */
longlong str_1400a6400(void)

{
  FUN_1400a4a70(0x1400a8a59,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1170);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1170;
}

/* ---- str_1400a6450 @ 0x1400a6450 ---- */
longlong str_1400a6450(void)

{
  FUN_1400a49b0(0x1400a8a60,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1177);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1177;
}

/* ---- str_1400a64a0 @ 0x1400a64a0 ---- */
longlong str_1400a64a0(void)

{
  FUN_1400a49b0(0x1400a8a6b,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1182);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1182;
}

/* ---- str_1400a64f0 @ 0x1400a64f0 ---- */
longlong str_1400a64f0(void)

{
  FUN_1400a4cb0(0x1400a8a76,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x118d);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x118d;
}

/* ---- str_1400a6540 @ 0x1400a6540 ---- */
longlong str_1400a6540(void)

{
  FUN_1400a4ad0(0x1400a8a82,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1199);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1199;
}

/* ---- str_1400a6590 @ 0x1400a6590 ---- */
longlong str_1400a6590(void)

{
  FUN_1400a4e90(0x1400a8a8c,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x11a3);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x11a3;
}

/* ---- str_1400a65e0 @ 0x1400a65e0 ---- */
longlong str_1400a65e0(void)

{
  FUN_1400a4e90(0x1400a8a9b,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x11b2);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x11b2;
}

/* ---- str_1400a6630 @ 0x1400a6630 ---- */
longlong str_1400a6630(void)

{
  FUN_1400a4cb0(0x1400a8aaa,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x11c1);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x11c1;
}

/* ---- str_1400a6680 @ 0x1400a6680 ---- */
longlong str_1400a6680(void)

{
  FUN_1400a4dd0(0x1400a8ab6,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x11d0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x11d0;
}

/* ---- str_1400a66d0 @ 0x1400a66d0 ---- */
longlong str_1400a66d0(void)

{
  FUN_1400a4e30(0x1400a8ac7,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x11e1);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x11e1;
}

/* ---- str_1400a6720 @ 0x1400a6720 ---- */
longlong str_1400a6720(void)

{
  FUN_1400a4e30(0x1400a8ad4,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x11ee);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x11ee;
}

/* ---- str_1400a6770 @ 0x1400a6770 ---- */
longlong str_1400a6770(void)

{
  FUN_1400a4e90(0x1400a8ae1,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x11fb);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x11fb;
}

/* ---- str_1400a67c0 @ 0x1400a67c0 ---- */
longlong str_1400a67c0(void)

{
  FUN_1400a4c50(0x1400a8af0,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x120a);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120a;
}

/* ---- str_1400a6810 @ 0x1400a6810 ---- */
longlong str_1400a6810(void)

{
  FUN_1400a4d70(0x1400a8afe,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1220);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1220;
}

/* ---- str_1400a6860 @ 0x1400a6860 ---- */
longlong str_1400a6860(void)

{
  FUN_1400a4cb0(0x1400a8b10,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1232);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1232;
}

