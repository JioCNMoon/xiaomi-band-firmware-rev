// FUN_0c236610 @ 0xc236610  (thumb)

void FUN_0c236610(int param_1)

{
  if (iRam200cbca8 != 0) {
    dateMonthLow();
    iRam200cbca8 = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c1d8498();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}


