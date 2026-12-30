// FUN_0c98ee88 @ 0xc98ee88  (thumb)

void FUN_0c98ee88(int param_1,undefined2 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x3c) = param_2;
  if (*(char *)(param_1 + 0x59) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x59) = 1;
  func_0x0ca009d8(&UNK_0ca4ffe5,param_1);
  return;
}


