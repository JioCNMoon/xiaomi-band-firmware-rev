// uploaden @ 0xc4a62a8  (thumb)

void uploaden(void)

{
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c130d20(4,0x2cba99e4,0x2cbace98,0x2cd256e8);
  bRam20112e10 = bRam20112e10 & 0xed;
  uRam20112dfc = 0;
  uRam20112e18 = 0;
  uRam20112e14 = 0;
  if (iRam20112e00 != 0) {
    FUN_0c9e5108();
    iRam20112e00 = 0;
  }
  if (-1 < (int)((uint)bRam20112e10 << 0x1f)) {
    timeconverter();
    return;
  }
  uStack_28 = 0x2cbad35c;
  puStack_24 = &UNK_0c564e05;
  uStack_30 = 0x300160038;
  puStack_20 = &UNK_0c5650a1;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  Waitobj(&uStack_30);
  bRam20112e10 = bRam20112e10 | 4;
  timeconverter();
  return;
}


