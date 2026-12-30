// FUN_0c239ea4 @ 0xc239ea4  (thumb)

void FUN_0c239ea4(int param_1)

{
  uRam200cbd44 = 0;
  uRam200cbd46 = 0;
  uRam200cbd54 = 0;
  uRam200cbd3c = 0;
  uRam200cbd40 = 0;
  FUN_0c1d84c4(0x200cbd48);
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (iRam200cbd04 != 0) {
    dateMonthLow();
    iRam200cbd04 = 0;
  }
  if (iRam200cbd20 != 0) {
    dateMonthLow();
    iRam200cbd20 = 0;
  }
  FUN_0c239e74(0);
  return;
}


