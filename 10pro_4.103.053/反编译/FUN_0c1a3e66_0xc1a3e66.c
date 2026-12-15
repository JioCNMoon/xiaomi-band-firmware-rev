// FUN_0c1a3e66 @ 0xc1a3e66  (thumb)

void FUN_0c1a3e66(void)

{
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  
  if ((0x10 < in_r3) || ((in_r3 & 0xfd) != 1)) {
    FUN_0c1a2530();
  }
  FUN_0c1a196c();
  *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r5 + 0x10);
  FUN_0c1a14f0();
  *(undefined4 *)(unaff_r4 + 0x14) = 0xffffffff;
  return;
}


