/* alarm @ 0xc263cb6 */

void alarm(void)

{
  byte bVar1;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r9;
  
  bVar1 = *(byte *)(unaff_r9 + 0xce2) & 0xfd | (byte)((unaff_r6 & 1) << 1);
  *(byte *)(unaff_r9 + 0xce2) = bVar1;
  *(undefined4 *)(unaff_r9 + 0xc38) = 0;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    (*(code *)*unaff_r5)(*(undefined4 *)(unaff_r9 + 0xc34));
    *(byte *)(unaff_r9 + 0xce2) = *(byte *)(unaff_r9 + 0xce2) & 0xfe;
  }
  *(undefined4 *)(unaff_r9 + 0xc34) = 0;
  func_0x0c251e4c(unaff_r9 + 0x210);
  func_0x0c25fdd0(*(undefined4 *)(unaff_r9 + 0x1a8));
  *(undefined4 *)(unaff_r9 + 0x1a8) = 0;
  return;
}

