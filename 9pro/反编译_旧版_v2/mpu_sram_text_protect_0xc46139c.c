// mpu_sram_text_protect @ 0xc46139c  (thumb)

void mpu_sram_text_protect(void)

{
  undefined1 in_r3;
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 0x92) = in_r3;
  bRam20097ace = (byte)uRam20097ac0 & 1;
  func_0x0c03cc28(0x2009796c);
  func_0x0c06b0e8(4,0x2c77f554,0x2c7916d5,0x2b4);
  return;
}


