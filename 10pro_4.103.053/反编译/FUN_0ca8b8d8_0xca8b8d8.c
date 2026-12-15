// FUN_0ca8b8d8 @ 0xca8b8d8  (thumb)

void FUN_0ca8b8d8(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0ca7177c(param_1 + 0x8c);
  FUN_0ca7177c(param_1 + 0x98);
  FUN_0ca7177c(param_1 + 0x68);
  FUN_0ca7177c(param_1 + 0x20);
  FUN_0ca7177c(param_1 + 0x38);
  FUN_0ca7177c(param_1 + 0x2c);
  FUN_0ca7177c(param_1 + 0x14);
  FUN_0ca7177c(param_1 + 8);
  FUN_0ca7177c(param_1 + 0x80);
  FUN_0ca7177c(param_1 + 0x74);
  FUN_0ca7177c(param_1 + 0x5c);
  FUN_0ca7177c(param_1 + 0x50);
  if ((undefined4 *)(param_1 + 0x44) != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_0ca87d4c(*(int *)(param_1 + 0x4c),*(int *)(param_1 + 0x48) << 2);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x4c));
    }
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    return;
  }
  return;
}


