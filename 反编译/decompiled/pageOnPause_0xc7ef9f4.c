/* pageOnPause @ 0xc7ef9f4 */

void pageOnPause(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  param_4 = ~param_4;
  *(short *)(param_2 + 10) = (short)param_4;
  *(short *)(unaff_r6 + 10) = (short)unaff_r4;
  *(int *)(unaff_r7 + 0x78) = unaff_r4;
  *(uint *)(unaff_r4 + 0xc) = param_4;
  *(short *)(unaff_r6 + 0xc) = (short)unaff_r4;
  func_0x0c6888b8(param_4,0x18);
  return;
}

