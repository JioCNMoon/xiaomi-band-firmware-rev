// FUN_0c237cb8 @ 0xc237cb8  (thumb)

void FUN_0c237cb8(int param_1)

{
  FUN_0c06b0e8(6,0x2c648194,0x2c6a5183,0x2c6a839d);
  if (iRam200cbcac != 0) {
    dateMonthLow();
    iRam200cbcac = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c1d8498();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  uRam200ba270 = 0;
  FUN_0c06b0e8(6,0x2c6a514d,0x2c6a5183,0x2c6a839d);
  return;
}


