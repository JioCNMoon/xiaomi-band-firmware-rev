// FUN_0c8dd234 @ 0xc8dd234  (thumb)

void FUN_0c8dd234(void)

{
  undefined4 unaff_r4;
  int unaff_r7;
  undefined4 unaff_r10;
  
  FUN_0c688864();
  clearGlobalTimeout(unaff_r7 + 0xdc);
  FUN_0c14e034(*(undefined4 *)(unaff_r7 + 0x1c),0x2ccca584);
  iIK(unaff_r7 + 0x110);
  **(undefined4 **)(unaff_r7 + 0x18) = unaff_r4;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x80) = 0x2ccca5dc;
  *(undefined4 *)(unaff_r7 + 0x48) = 0x2ccca5c8;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x6c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x4c);
  FUN_0c14e034(unaff_r7 + 0x40,0x2ccca584);
  iIK(unaff_r7 + 0x80);
  return;
}


