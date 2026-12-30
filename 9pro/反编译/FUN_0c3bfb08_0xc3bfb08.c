// FUN_0c3bfb08 @ 0xc3bfb08  (thumb)

void FUN_0c3bfb08(void)

{
  byte in_r3;
  int unaff_r4;
  uint unaff_r5;
  
  *(byte *)(unaff_r4 + 0x69) = in_r3 | 0x10;
  FUN_0c1c0ad4();
  FUN_0c1c0ad4();
  *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xef | (byte)((unaff_r5 & 1) << 4);
  return;
}


