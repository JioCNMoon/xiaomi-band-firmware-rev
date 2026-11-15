/* FJz @ 0xc04a3a0 */

void FJz(void)

{
  undefined4 unaff_r11;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_storelong(7,in_cr15,unaff_r11);
  coprocessor_load(6,in_cr4,&stack0x00000000);
  return;
}

