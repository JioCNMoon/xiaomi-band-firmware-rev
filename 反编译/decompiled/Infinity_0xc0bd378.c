/* Infinity @ 0xc0bd378 */

void Infinity(void)

{
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  undefined1 in_r12;
  undefined1 in_lr;
  
  *(uint *)(unaff_r7 + 0x45) = unaff_r9 & 0xffffff | unaff_r4 << 0x18;
  *(undefined1 *)(unaff_r7 + 0x49) = in_lr;
  *(char *)(unaff_r7 + 0x4a) = (char)(unaff_r8 >> 0x17);
  *(char *)(unaff_r7 + 0x4d) = (char)(unaff_r10 >> 0x17);
  *(undefined1 *)(unaff_r7 + 0x4e) = in_r12;
  *(char *)(unaff_r7 + 0x4f) = (char)(unaff_r6 >> 0x17);
  func_0x0c081894();
  return;
}

