// FUN_0c4199dc @ 0xc4199dc  (thumb)

void FUN_0c4199dc(void)

{
  uint uVar1;
  
  FUN_0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1c9fc);
  if (iRam2010e73c != 0) {
    iRam2010e73c = 0;
  }
  FUN_0c41e760();
  uVar1 = (uint)bRam2010e731;
  FUN_0c130d20(4,0x2cb9071c,0x2cb8e884,0x2cd1c9fc,uVar1);
  if (bRam2010e731 != 0) {
    FUN_0c675220();
    bRam2010e731 = 0;
  }
  if (iRam2010e6e8 != 0) {
    FUN_0c130d20(4,0x2cb9050c,0x2cb8e884,0x2cd1c9fc,uVar1);
    FUN_0c9b2d64(iRam2010e6e8,2);
    FUN_0c9b2cbc(iRam2010e6e8,1);
    FUN_0c9b2d10(iRam2010e6e8,1);
    FUN_0c9b2bfc(iRam2010e6e8);
    FUN_0c9b2acc(iRam2010e6e8);
    iRam2010e6e8 = 0;
  }
  return;
}


