/* DCF0F @ 0xc0a7628 */

int DCF0F(int param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int unaff_r11;
  undefined4 in_cr6;
  
  coprocessor_store(10,in_cr6,unaff_r11 + 0x188);
  return param_3 + ((*(int *)(unaff_r4 + 0x2c) - param_3) * param_1 >> 10);
}

