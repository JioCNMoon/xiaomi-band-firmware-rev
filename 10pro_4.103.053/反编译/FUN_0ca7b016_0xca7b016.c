// FUN_0ca7b016 @ 0xca7b016  (thumb)

void FUN_0ca7b016(undefined2 *param_1)

{
  if (*(char *)(param_1 + 1) != '\x01') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 0;
    return;
  }
  FUN_0ca7d510(param_1 + 2);
  FUN_0ca7177c(param_1 + 0x40);
  FUN_0ca7d4ec(param_1 + 0x46);
  FUN_0ca7d4ec(param_1 + 0x58);
  FUN_0ca7177c(param_1 + 0x6a);
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


