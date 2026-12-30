// FUN_0c5ce480 @ 0xc5ce480  (thumb)

void FUN_0c5ce480(void)

{
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r10;
  
  *(int *)(unaff_r7 + 0x1a0) = unaff_r5 + 5;
  FUN_0c4ee2c0(0x2e,0,0);
  FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654);
  uRam201220f4 = unaff_r10 & 0xffffff83 | (unaff_r4 & 3) << 5 | ((unaff_r10 << 0x1b) >> 0x1d) << 2;
  FUN_0c981584(0x430001);
  FUN_0c981584(0x430004,0);
  FUN_0c981584(0x430002);
  return;
}


