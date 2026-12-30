// FUN_0c2ca0b0 @ 0xc2ca0b0  (thumb)

void FUN_0c2ca0b0(void)

{
  undefined4 in_r3;
  
  if (iRam200cff28 != 0) {
    FUN_0c070790();
    iRam200cff28 = 0;
  }
  FUN_0c2c9500();
  if (iRam200cfff4 != 0) {
    dateMonthLow();
    iRam200cfff4 = 0;
  }
  if (iRam200cffe4 != 0) {
    dateMonthLow();
    iRam200cffe4 = 0;
  }
  FUN_0c06b0e8(6,0x2c6db328,0x2c6db2f6,0x2c6dcf6f,in_r3);
  return;
}


