// FUN_0c80ba2c @ 0xc80ba2c  (thumb)

void FUN_0c80ba2c(void)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r5 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x24),*(uint *)(unaff_r5 + 0x1c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r5 + 0x10);
  }
  else {
    bVar1 = *(byte *)(unaff_r5 + 0x10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x18),*(uint *)(unaff_r5 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r4 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x24),*(uint *)(unaff_r4 + 0x1c) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f)) {
    FUN_0c688864();
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x18),*(uint *)(unaff_r4 + 0x10) & 0xfffffffe);
  FUN_0c688864();
  return;
}


