// FUN_0c98f108 @ 0xc98f108  (thumb)

void FUN_0c98f108(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe | param_2 & 1;
  if (*(char *)(param_1 + 0x59) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x59) = 1;
  func_0x0ca009d8(&UNK_0ca4ffe5,param_1);
  return;
}


