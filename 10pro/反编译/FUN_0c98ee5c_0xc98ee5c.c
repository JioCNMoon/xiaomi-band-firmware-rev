// FUN_0c98ee5c @ 0xc98ee5c  (thumb)

void FUN_0c98ee5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0ca00d98(param_1,param_2,0,param_4,param_4);
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(char *)(param_1 + 0x59) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x59) = 1;
  func_0x0ca009d8(&UNK_0ca4ffe5,param_1);
  return;
}


