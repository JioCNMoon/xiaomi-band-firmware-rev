// update_info @ 0xc98ee34  (FUN_0c3a2658)

void update_info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0ca000e0(param_1,param_2,0,param_4,param_4);
  if (*(char *)(param_1 + 0x59) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x59) = 1;
  func_0x0ca009d8(0xca4ffe5,param_1);
  return;
}


