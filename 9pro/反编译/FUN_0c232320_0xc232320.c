// FUN_0c232320 @ 0xc232320  (thumb)

void FUN_0c232320(int param_1)

{
  if (iRam200cb984 != 0) {
    dateMonthLow();
    iRam200cb984 = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c1d8498();
    *(undefined4 *)(param_1 + 0x38) = 0;
    uRam200cbb60 = 0;
    FUN_0c06b0e8(6,0x2c6a2edc,0x2c6a5183,0x2c6a4a35);
  }
  return;
}


