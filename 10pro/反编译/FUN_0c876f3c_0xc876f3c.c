// FUN_0c876f3c @ 0xc876f3c  (thumb)

void FUN_0c876f3c(void)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  
  *unaff_r9 = unaff_r4;
  unaff_r9[1] = unaff_r10;
  unaff_r9[2] = in_r3;
  if (unaff_r8 != 0) {
    FUN_0c688864();
  }
  if ((*(byte *)(unaff_r7 + 0x24) & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
    return;
  }
  return;
}


