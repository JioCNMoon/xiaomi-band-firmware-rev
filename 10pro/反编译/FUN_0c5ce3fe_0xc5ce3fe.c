// FUN_0c5ce3fe @ 0xc5ce3fe  (thumb)

void FUN_0c5ce3fe(void)

{
  uint unaff_r4;
  uint uVar1;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint uStack00000004;
  
  uVar1 = (uint)(unaff_r10 << 0x1b) >> 0x1d;
  uStack00000004 = uVar1;
  FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654);
  uRam201220f4 = unaff_r4 & 0xffffffe0 | unaff_r8 & 3 | uVar1 << 2;
  FUN_0c981584(0x430001);
  FUN_0c981584(0x430004,0);
  FUN_0c981584(0x430002);
  if ((unaff_r9 & 0x20) != 0) {
    return;
  }
  FUN_0c4ba2a4();
  return;
}


