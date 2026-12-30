// FUN_0c98f0d8 @ 0xc98f0d8  (thumb)

void FUN_0c98f0d8(int param_1,undefined1 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x5a) = param_2;
  if (*(char *)(param_1 + 0x59) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x59) = 1;
  func_0x0ca009d8(&UNK_0ca4ffe5,param_1);
  return;
}


