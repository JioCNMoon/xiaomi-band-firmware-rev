// FUN_0c26198c @ 0xc26198c  (thumb)

void FUN_0c26198c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c06b0e8(6,0x2c6b528f,0x2c6bf31a,0x2c6b69b4,param_4);
  if (iRam200cd80c != 0) {
    dateMonthLow();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c2611a0(*(undefined4 *)(*(int *)(param_1 + 0x38) + 4));
    FUN_0c070790(*(undefined4 *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_0c06b0e8(6,0x2c6b528f,0x2c6bf31a,0x2c6b69b4,param_4);
  return;
}


