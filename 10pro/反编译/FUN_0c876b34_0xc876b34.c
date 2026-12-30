// FUN_0c876b34 @ 0xc876b34  (thumb)

void FUN_0c876b34(void)

{
  byte bVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  bVar1 = *(byte *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r9 + 4) = unaff_r5;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  return;
}


