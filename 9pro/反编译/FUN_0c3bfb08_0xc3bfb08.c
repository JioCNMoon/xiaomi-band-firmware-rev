//  @ 0xc3bfb08  (thumb)

void thunk_FUN_0c3bfdf8(void)

{
  byte in_r3;
  int unaff_r4;
  uint unaff_r5;
  
  *(byte *)(unaff_r4 + 0x69) = in_r3 | 0x10;
  func_0x0c1c0ad4();
  func_0x0c1c0ad4();
  *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xef | (byte)((unaff_r5 & 1) << 4);
  return;
}


