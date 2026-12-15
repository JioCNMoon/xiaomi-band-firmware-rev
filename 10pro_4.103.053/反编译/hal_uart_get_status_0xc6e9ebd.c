// hal_uart_get_status @ 0xc6e9ebd  (thumb)

bool hal_uart_get_status(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0x67) == '\0') {
      return false;
    }
    iVar1 = *(int *)(param_1 + 0x68);
    if (*(char *)(iVar1 + 0x15) == '\x01') {
      if (*(byte **)(iVar1 + 4) == (byte *)0x0) {
        return false;
      }
      return **(byte **)(iVar1 + 4) - 3 < 2;
    }
    if (*(char *)(iVar1 + 0x15) == '\x02') {
      if (*(byte **)(iVar1 + 8) == (byte *)0x0) {
        return false;
      }
      return **(byte **)(iVar1 + 8) - 1 < 2;
    }
  }
  return false;
}


