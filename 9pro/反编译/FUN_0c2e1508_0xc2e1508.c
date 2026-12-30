// FUN_0c2e1508 @ 0xc2e1508  (thumb)

void FUN_0c2e1508(void)

{
  byte extraout_r1;
  undefined4 unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  
  *(undefined4 *)(unaff_r6 + 0x2c) = unaff_r5;
  *(short *)((unaff_r7 >> 0xc) + 0xc) = (short)unaff_r6;
  FUN_0c2dd6f0(1);
  *(byte *)(iRam200d07b0 + 0x14) = *(byte *)(iRam200d07b0 + 0x14) | extraout_r1;
  FUN_0c2dd6ca();
  FUN_0c06b0e8(6,0x2c6e631b,0x2c6e6851,0x2c6e83a7);
  return;
}


