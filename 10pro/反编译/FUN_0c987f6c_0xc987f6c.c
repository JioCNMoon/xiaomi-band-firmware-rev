// FUN_0c987f6c @ 0xc987f6c  (thumb)

void FUN_0c987f6c(void)

{
  byte in_r3;
  int unaff_r4;
  
  *(byte *)(unaff_r4 + 0x3d) = in_r3 & 0xfc | 3;
  func_0x0ca00c78();
  *(byte *)(unaff_r4 + 0x3d) = *(byte *)(unaff_r4 + 0x3d) & 0xfd;
  return;
}


