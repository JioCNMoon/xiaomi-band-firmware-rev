// FUN_0c40a9e8 @ 0xc40a9e8  (thumb)

undefined4 FUN_0c40a9e8(int param_1)

{
  if (param_1 == 0) {
    return 2;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    return 0;
  }
  return 0;
}


