/*
 * pe_stub/decoy.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 1   range: 0x1400046b0 - 0x1400046b0
 */

/* ---- decoy_api_calls @ 0x1400046b0 ---- */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void decoy_api_calls(void)

{
  HICON pHVar1;
  LARGE_INTEGER local_res8;
  _FILETIME local_res10 [3];
  _SYSTEM_INFO local_68;
  tagMSG local_38;
  
  local_res10[0].dwLowDateTime = 0;
  local_res10[0].dwHighDateTime = 0;
  local_68.u.dwOemId = 0;
  local_68.dwPageSize = 0;
  local_68.lpMinimumApplicationAddress = (LPVOID)0x0;
  local_res8.QuadPart = 0;
  local_68.lpMaximumApplicationAddress = (LPVOID)0x0;
  local_68.dwActiveProcessorMask = 0;
  local_68.dwNumberOfProcessors = 0;
  local_68.dwProcessorType = 0;
  local_68.dwAllocationGranularity = 0;
  local_68.wProcessorLevel = 0;
  local_68.wProcessorRevision = 0;
  local_38.hwnd = (HWND)0x0;
  local_38.message = 0;
  local_38._12_4_ = 0;
  local_38.wParam = 0;
  local_38.lParam = 0;
  local_38.time = 0;
  local_38.pt.x = 0;
  local_38.pt.y = 0;
  local_38._44_4_ = 0;
  GetSystemTimeAsFileTime(local_res10);
  GetSystemInfo(&local_68);
  QueryPerformanceCounter(&local_res8);
  _DAT_140006020 = local_res8.s;
  PeekMessageW(&local_38,(HWND)0x0,0,0,0);
  GetStockObject(0x11);
  GetFileAttributesW(L"C:\\Windows\\System32\\kernel32.dll");
  pHVar1 = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
  CoInitializeEx((LPVOID)0x0,2);
  _DAT_140006050 = (ulonglong)local_res10[0].dwLowDateTime;
  _DAT_140006028 = GetModuleHandleW_exref;
  _DAT_140006030 = ShellExecuteW_exref;
  _DAT_140006038 = RegOpenKeyExW_exref;
  _DAT_140006040 = GetFileAttributesW_exref;
  _DAT_140006058 = (ulonglong)local_68._0_8_ >> 0x20;
  _DAT_140006048 = pHVar1;
  CoUninitialize();
  return;
}

