// FUN_0ca7d4ec @ 0xca7d4ec  (thumb)

void FUN_0ca7d4ec(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0ca7177c();
  FUN_0ca7177c(param_1 + 0xc);
  if ((undefined4 *)(param_1 + 0x18) != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0ca87d4c(*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x1c) << 2);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x20));
    }
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    return;
  }
  return;
}


