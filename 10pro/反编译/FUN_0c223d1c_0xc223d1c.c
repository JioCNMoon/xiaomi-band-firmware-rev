// FUN_0c223d1c @ 0xc223d1c  (thumb)

undefined4 FUN_0c223d1c(int param_1)

{
  if (*(int *)(param_1 + 0x60) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x78) == 0 && *(int *)(param_1 + 0x7c) == 0) {
    return 0;
  }
  FUN_0c2239dc();
  FUN_0c223b84(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x7c));
  return 0;
}


