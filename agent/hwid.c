/*
 * agent/hwid.c
 * Ghidra 12.2 pseudo-C (NOT compilable). Module/file names are reconstructed, not original.
 * functions: 9   range: 0x1400a1e80 - 0x1400a21a0
 *
 * decrypted strings in this module:
 *   0x1400a1f70  "GET / HTTP/1.1\r\nHost: "
 *   0x1400a1fc0  "\r\nUpgrade: websocket\r\nConnection: Upgrade\r\nSec-WebSocket-Key: dGhlIHNhbXBsZSBub25jZQ==\r\nSec-WebSocket-Version: 13\r\n\r\n"
 *   0x1400a2010  "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
 *   0x1400a2060  "Software\Microsoft\EventSystem"
 *   0x1400a20b0  "System"
 *   0x1400a2100  ".duckdns.org"
 *   0x1400a2150  "406"
 */

/* ---- hwid_volume_serial @ 0x1400a1e80 ---- */
/* WARNING: Removing unreachable block (ram,0x0001400a1ea9) */

void hwid_volume_serial(void)

{
  char cVar1;
  BOOL BVar2;
  uint uVar3;
  int local_24;
  DWORD local_1c;
  char *local_18;
  undefined8 local_8;
  
  local_8 = 9;
  local_18 = s_K__00000000_1400ab01d + 3;
  local_1c = 0;
  BVar2 = GetVolumeInformationA
                    ("C:\\",(LPSTR)0x0,0,&local_1c,(LPDWORD)0x0,(LPDWORD)0x0,(LPSTR)0x0,0);
  if (BVar2 == 0) {
    local_1c = 0;
  }
  for (local_24 = 0; local_24 < 8; local_24 = local_24 + 1) {
    uVar3 = local_1c >> (('\a' - (char)local_24) * '\x04' & 0x1fU) & 0xf;
    cVar1 = (char)uVar3;
    if (uVar3 < 10) {
      cVar1 = cVar1 + '0';
    }
    else {
      cVar1 = cVar1 + 'W';
    }
    local_18[local_24] = cVar1;
  }
  local_18[8] = '\0';
  return;
}

/* ---- str_1400a1f70 @ 0x1400a1f70 ---- */
longlong str_1400a1f70(void)

{
  FUN_1400a5620(0x1400a7a11,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xb20);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xb20;
}

/* ---- str_1400a1fc0 @ 0x1400a1fc0 ---- */
longlong str_1400a1fc0(void)

{
  FUN_1400a5b60(0x1400a7a28,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xb40);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xb40;
}

/* ---- str_1400a2010 @ 0x1400a2010 ---- */
longlong str_1400a2010(void)

{
  FUN_1400a5f80(0x1400a7d68,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xee0);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xee0;
}

/* ---- str_1400a2060 @ 0x1400a2060 ---- */
longlong str_1400a2060(void)

{
  FUN_1400a5c20(0x1400a7db4,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xf30);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xf30;
}

/* ---- str_1400a20b0 @ 0x1400a20b0 ---- */
longlong str_1400a20b0(void)

{
  FUN_1400a5fe0(0x1400a7df2,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xf6e);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xf6e;
}

/* ---- str_1400a2100 @ 0x1400a2100 ---- */
longlong str_1400a2100(void)

{
  FUN_1400a5560(0x1400a7e00,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xf80);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xf80;
}

/* ---- str_1400a2150 @ 0x1400a2150 ---- */
longlong str_1400a2150(void)

{
  FUN_1400a48c0(0x1400a7e1a,
                *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0xf9a);
  return *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xf9a;
}

/* ---- FUN_1400a21a0 @ 0x1400a21a0 ---- */
void FUN_1400a21a0(undefined8 param_1)

{
  undefined4 local_c;
  undefined8 local_8;
  
  local_c = 1;
  if (DAT_1400c38b0 != (code *)0x0) {
    local_8 = param_1;
    (*DAT_1400c38b0)(param_1,0x8004667e,&local_c);
  }
  return;
}

