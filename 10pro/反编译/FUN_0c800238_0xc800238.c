// FUN_0c800238 @ 0xc800238  (thumb)

void FUN_0c800238(void)

{
  uint in_r3;
  uint *unaff_r5;
  int unaff_r7;
  uint *unaff_r8;
  
  while( true ) {
    if ((int)(in_r3 << 0x1f) < 0) {
      FUN_0c688864(unaff_r5[2],*unaff_r5 & 0xfffffffe);
    }
    if (unaff_r5 == unaff_r8) break;
    unaff_r5 = unaff_r5 + -3;
    in_r3 = (uint)(byte)*unaff_r5;
  }
  FUN_0c688864();
  FUN_0c85475c(1,0x2cc9a1a0,0x2cc9a150,0x29);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  return;
}


