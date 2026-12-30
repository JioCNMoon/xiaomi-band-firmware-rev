// FUN_0c83d7f4 @ 0xc83d7f4  (thumb)

undefined4 FUN_0c83d7f4(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_NG;
  
  if (in_NG != '\0') {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  }
  if (unaff_r4 != 0) {
    return 1;
  }
  FUN_0c816678(unaff_r7 + 0xc,*(undefined4 *)(unaff_r5 + 0x1c));
  FUN_0c85475c(3,0x2cca2d4c,0x2cc9bcb4,0x174);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  }
  return 0;
}


