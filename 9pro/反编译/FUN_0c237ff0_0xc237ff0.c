// FUN_0c237ff0 @ 0xc237ff0  (thumb)

void FUN_0c237ff0(int param_1)

{
  FUN_0c06b0e8(6,0x2c6a5241,0x2c6a5183,0x2c6a867c);
  if (iRam200cbcb0 != 0) {
    dateMonthLow();
    iRam200cbcb0 = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}


