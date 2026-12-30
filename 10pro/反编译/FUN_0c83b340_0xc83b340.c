// FUN_0c83b340 @ 0xc83b340  (thumb)

void FUN_0c83b340(void)

{
  byte bVar1;
  int unaff_r4;
  
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r4 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x34),*(uint *)(unaff_r4 + 0x2c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 0x20);
  }
  else {
    bVar1 = *(byte *)(unaff_r4 + 0x20);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x28),*(uint *)(unaff_r4 + 0x20) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 0x14);
  }
  else {
    bVar1 = *(byte *)(unaff_r4 + 0x14);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x1c),*(uint *)(unaff_r4 + 0x14) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 8);
  }
  else {
    bVar1 = *(byte *)(unaff_r4 + 8);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c688864();
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x10),*(uint *)(unaff_r4 + 8) & 0xfffffffe);
  FUN_0c688864();
  return;
}


