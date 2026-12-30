// FUN_0c40a9d2 @ 0xc40a9d2  (thumb)

undefined4 FUN_0c40a9d2(int param_1)

{
  if (param_1 == 0) {
    return 2;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    return 0;
  }
  return 0;
}


