// FUN_0c77f56c @ 0xc77f56c  (thumb)

void FUN_0c77f56c(void)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c77ee40();
  FUN_0c77ed94();
  if (iRam2010e858 == 0) {
    uStack_1c = uRam2cdddd6c;
    uStack_18 = uRam2cdddd70;
    uStack_14 = uRam2cdddd74;
    iRam2010e858 = FUN_0c5f5674(&uStack_1c,0);
    if (iRam2010e858 == 0) {
      FUN_0ca4ef40(3,0,0x2cc91504,0x2cc91070,0x2cdddd58);
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc914e8,0x2cc91070,0x2cdddd58);
  }
  return;
}


