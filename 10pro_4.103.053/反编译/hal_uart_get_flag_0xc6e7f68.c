// hal_uart_get_flag @ 0xc6e7f68  (thumb)

undefined1 hal_uart_get_flag(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2cbef4a4;
  }
  else if (*(char *)(param_1 + 0x15) == '\x01') {
    if (*(int *)(param_1 + 4) != 0) {
      return *(undefined1 *)(*(int *)(param_1 + 4) + 0x19);
    }
    uVar1 = 0x2cc7433c;
  }
  else {
    if (*(char *)(param_1 + 0x15) != '\x02') {
      return 0;
    }
    if (*(int *)(param_1 + 8) != 0) {
      return *(undefined1 *)(*(int *)(param_1 + 8) + 0xbd);
    }
    uVar1 = 0x2cc74348;
  }
  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd3f9c,uVar1);
  return 0;
}


