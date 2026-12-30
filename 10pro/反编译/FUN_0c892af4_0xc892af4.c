// FUN_0c892af4 @ 0xc892af4  (thumb)

void FUN_0c892af4(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x84) = param_1;
  func_0x0c4c7d80();
  uVar1 = FUN_0c8cb898();
  FUN_0c890644(*(undefined4 *)(unaff_r7 + 0x14),0x2013d1d4,uVar1);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x7c) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
  return;
}


