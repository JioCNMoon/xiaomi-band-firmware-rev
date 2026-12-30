// FUN_0c96cb50 @ 0xc96cb50  (thumb)

void FUN_0c96cb50(void)

{
  undefined4 uVar1;
  uint unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  uVar1 = FUN_0c689664(unaff_r4 & 0xfffffff0);
  *(uint *)(unaff_r7 + 4) = unaff_r4 & 0xfffffff0 | 1;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  func_0x0ca00680();
  FUN_0c8cb898();
  FUN_0c96be28();
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  return;
}


