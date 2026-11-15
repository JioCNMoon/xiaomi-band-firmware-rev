/* Get_MWS_Transport_Layer_Configuration @ 0xc39a31c */

int Get_MWS_Transport_Layer_Configuration
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  int unaff_r11;
  undefined4 in_cr15;
  
  coprocessor_store(8,in_cr15,unaff_r11 + -0x25c);
  param_1 = param_1 + 0x34;
  if (param_4 << 0x1f < 0) {
    param_1 = func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x3c),
                              *(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  return param_1;
}

