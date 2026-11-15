// scrollY @ 0xc333e44  (thumb)

void scrollY(void)

{
  undefined1 uVar1;
  uint in_r3;
  undefined1 unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  if (-1 < (int)((uint)*(byte *)(unaff_r6 + 0x15) << 0x1f)) {
    in_r3 = 1 - in_r3 & 0xff;
  }
  *(byte *)(unaff_r11 + unaff_r10) = (byte)(in_r3 << 1) | (byte)(unaff_r9 << 2) | 1;
  *(undefined1 *)(unaff_r8 + 1) = unaff_r4;
  *(undefined1 *)(unaff_r8 + 2) = 1;
  uVar1 = FUN_0c331160();
  *(undefined1 *)(unaff_r8 + 3) = uVar1;
  func_0x0c31a1a8();
  return;
}


