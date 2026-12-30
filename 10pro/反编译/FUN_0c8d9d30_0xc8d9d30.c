// FUN_0c8d9d30 @ 0xc8d9d30  (thumb)

undefined4 FUN_0c8d9d30(void)

{
  undefined4 uVar1;
  code *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  uVar1 = (*unaff_r4)();
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r10;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x1c);
  FUN_0c14e034(unaff_r7 + 0x10,0x2ccca584);
  iIK(unaff_r7 + 0x50);
  return uVar1;
}


