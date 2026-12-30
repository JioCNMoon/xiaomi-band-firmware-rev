// FUN_0c8140c8 @ 0xc8140c8  (thumb)

void FUN_0c8140c8(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  
  if (unaff_r8 != (int *)0x0) {
    if (*unaff_r8 != 0) {
      FUN_0c813f14();
    }
    if (unaff_r8[1] != 0) {
      FUN_0c813f14();
    }
    if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
      FUN_0c688864(unaff_r8[6],unaff_r8[4] & 0xfffffffe);
    }
    FUN_0c688864();
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0x18),*(uint *)(unaff_r6 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r5 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x18),*(uint *)(unaff_r5 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f)) {
    FUN_0c688864();
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x18),*(uint *)(unaff_r4 + 0x10) & 0xfffffffe);
  FUN_0c688864();
  return;
}


