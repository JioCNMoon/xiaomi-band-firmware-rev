// FUN_0c698394 @ 0xc698394  (thumb)

undefined4 FUN_0c698394(int param_1)

{
  if (param_1 == 0) {
    return 3;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    return 0;
  }
  return 4;
}


