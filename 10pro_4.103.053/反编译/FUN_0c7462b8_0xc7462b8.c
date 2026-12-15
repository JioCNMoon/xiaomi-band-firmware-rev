// FUN_0c7462b8 @ 0xc7462b8  (thumb)

void FUN_0c7462b8(void)

{
  if (iRam2010d020 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9b60,0x2cc872f0,0x2cc52434);
  }
  else {
    if (*(int *)(iRam2010d020 + 0x10) != 0) {
      FUN_0c735e18(*(int *)(iRam2010d020 + 0x10));
      *(undefined4 *)(iRam2010d020 + 0x10) = 0;
    }
    func_0x0c596b38();
    iRam2010d020 = 0;
  }
  return;
}


