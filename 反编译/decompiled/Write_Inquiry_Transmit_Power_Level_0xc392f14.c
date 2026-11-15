/* Write_Inquiry_Transmit_Power_Level @ 0xc392f14 */

void Write_Inquiry_Transmit_Power_Level
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  Flow_Spec_Modify_Complete(*(int *)(param_3 + -0xc) + -0x248 + param_4);
  return;
}

