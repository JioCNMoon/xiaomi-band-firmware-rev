// FUN_0c747b4c @ 0xc747b4c  (thumb)

void FUN_0c747b4c(void)

{
  if (iRam2010d058 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9d34,0x2cc8755c,0x2cc52434);
  }
  else {
    if (*(int *)(iRam2010d058 + 0x30) != 0) {
      FUN_0c88e50c();
    }
    FUN_0c735e18(*(undefined4 *)(iRam2010d058 + 0x34));
    if (iRam2010d058 != 0) {
      func_0x0c596b38();
    }
    iRam2010d058 = 0;
  }
  return;
}


