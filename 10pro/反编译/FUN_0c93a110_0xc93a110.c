// FUN_0c93a110 @ 0xc93a110  (thumb)

void FUN_0c93a110(void)

{
  uint in_r3;
  uint *unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  
  while( true ) {
    if ((int)(in_r3 << 0x1f) < 0) {
      FUN_0c688864(unaff_r4[2],*unaff_r4 & 0xfffffffe);
    }
    if (unaff_r5 == unaff_r4) break;
    unaff_r4 = unaff_r4 + -3;
    in_r3 = (uint)(byte)*unaff_r4;
  }
  *(uint **)(unaff_r7 + 0x14) = unaff_r5;
  FUN_0c688864(*(int *)(unaff_r7 + 0x10),*(int *)(unaff_r7 + 0x18) - *(int *)(unaff_r7 + 0x10));
  return;
}


