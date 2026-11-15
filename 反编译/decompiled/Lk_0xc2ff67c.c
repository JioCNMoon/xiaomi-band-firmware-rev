/* Lk @ 0xc2ff67c */

void Lk(void)

{
  undefined4 unaff_r4;
  code *unaff_r5;
  int unaff_r6;
  int unaff_r11;
  undefined4 in_cr4;
  
  coprocessor_loadlong(8,in_cr4,unaff_r11 + -0x44);
  *(undefined4 *)(unaff_r6 + 0x24) = unaff_r4;
  func_0x0c144f5c();
  (*unaff_r5)(10);
  return;
}

