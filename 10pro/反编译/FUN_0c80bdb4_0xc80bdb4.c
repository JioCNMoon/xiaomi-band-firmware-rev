// FUN_0c80bdb4 @ 0xc80bdb4  (thumb)

void FUN_0c80bdb4(void)

{
  byte bVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  if ((int)((uint)*(byte *)(unaff_r5 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r8 + 8),*(uint *)(unaff_r5 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r6 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0x24),*(uint *)(unaff_r6 + 0x1c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r6 + 0x10);
  }
  else {
    bVar1 = *(byte *)(unaff_r6 + 0x10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0x18),*(uint *)(unaff_r6 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  return;
}


