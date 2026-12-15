// hal_uart_get_flag @ 0xc6e7f69  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 hal_uart_get_flag(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = _DAT_0c6e7fb0;
  }
  else if (*(char *)(param_1 + 0x15) == '\x01') {
    if (*(int *)(param_1 + 4) != 0) {
      return *(undefined1 *)(*(int *)(param_1 + 4) + 0x19);
    }
    uVar1 = _LAB_0c6e7fc0;
  }
  else {
    if (*(char *)(param_1 + 0x15) != '\x02') {
      return 0;
    }
    if (*(int *)(param_1 + 8) != 0) {
      return *(undefined1 *)(*(int *)(param_1 + 8) + 0xbd);
    }
    uVar1 = _LAB_0c6e7fc4;
  }
  func_0x0ca4ef40(3,0,_LAB_0c6e7fbc,_LAB_0c6e7fb8,_LAB_0c6e7fb4,uVar1);
  return 0;
}


