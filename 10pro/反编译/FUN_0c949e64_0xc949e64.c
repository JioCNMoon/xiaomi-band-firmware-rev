// FUN_0c949e64 @ 0xc949e64  (thumb)

void FUN_0c949e64(void)

{
  byte bVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  clearGlobalTimeout(unaff_r7 + 0x54);
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK(unaff_r7 + 0x88);
  bVar1 = *(byte *)(unaff_r7 + 0x30);
  **(undefined4 **)(unaff_r7 + 0x1c) = unaff_r4;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  return;
}


