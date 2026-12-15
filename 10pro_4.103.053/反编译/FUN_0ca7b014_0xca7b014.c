// FUN_0ca7b014 @ 0xca7b014  (thumb)

void FUN_0ca7b014(undefined2 *param_1)

{
  if (param_1 == (undefined2 *)0x0) {
    return;
  }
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


