/*
 * agent/shell.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 1   range: 0x140017850 - 0x140017850
 *
 * decrypted strings in this module:
 *   0x140017882  "cmd.exe /C "
 */

/* ---- shell_exec_cmd @ 0x140017850 ---- */
bool shell_exec_cmd(LPCSTR param_1)

{
  BOOL BVar1;
  undefined8 local_4a8;
  undefined4 local_4a0;
  LPCSTR local_490;
  _PROCESS_INFORMATION local_488;
  _STARTUPINFOA local_470;
  CHAR local_408 [1024];
  
  local_4a8 = DAT_1400c802e;
  local_4a0 = DAT_1400c8036;
  strenc_decrypt((longlong)&local_4a8,0xb,&DAT_1400c80b8);
  local_490 = param_1;
  FUN_140040280((undefined1 *)&local_470,0,0x68);
  FUN_140040280((undefined1 *)&local_488,0,0x18);
  local_470.cb = 0x68;
  local_470.dwFlags = 1;
  local_470.wShowWindow = 0;
  lstrcpyA(local_408,(LPCSTR)&local_4a8);
  lstrcatA(local_408,local_490);
  BVar1 = CreateProcessA((LPCSTR)0x0,local_408,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0
                         ,0,0x8000000,(LPVOID)0x0,(LPCSTR)0x0,&local_470,&local_488);
  if (BVar1 != 0) {
    WaitForSingleObject(local_488.hProcess,0xffffffff);
    CloseHandle(local_488.hProcess);
    CloseHandle(local_488.hThread);
  }
  return BVar1 != 0;
}

