// FUN_0c885b94 @ 0xc885b94  (thumb)

void FUN_0c885b94(void)

{
  uint *unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  char in_NG;
  
  while( true ) {
    if (in_NG != '\0') {
      FUN_0c688864(unaff_r4[2],*unaff_r4 & 0xfffffffe);
    }
    if (unaff_r4 == unaff_r5) break;
    unaff_r4 = unaff_r4 + -3;
    in_NG = (int)((uint)(byte)*unaff_r4 << 0x1f) < 0;
  }
  *(uint **)(unaff_r7 + 0x1c) = unaff_r5;
  FUN_0c688864(*(int *)(unaff_r7 + 0x18),*(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18));
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
    return;
  }
  return;
}


