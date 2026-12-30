// FUN_0c2368d4 @ 0xc2368d4  (thumb)

void FUN_0c2368d4(int param_1)

{
  if (iRam200cbcb4 != 0) {
    dateMonthLow();
    iRam200cbcb4 = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c3be1fa(*(undefined4 *)(*(int *)(param_1 + 0x38) + 0xc));
    FUN_0c1d8498(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}


