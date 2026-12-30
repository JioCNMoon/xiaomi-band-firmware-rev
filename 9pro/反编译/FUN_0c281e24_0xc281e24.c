// FUN_0c281e24 @ 0xc281e24  (thumb)

undefined4 FUN_0c281e24(int param_1)

{
  if (**(int **)(param_1 + 0xc) == 0x2000003) {
    if (-1 < *(int *)(iRam200ce734 + 0x1c) << 0x1f) {
      return 1;
    }
  }
  else if (**(int **)(param_1 + 0xc) != 0x1000003) {
    return 0;
  }
  FUN_0c3c903c();
  return 1;
}


