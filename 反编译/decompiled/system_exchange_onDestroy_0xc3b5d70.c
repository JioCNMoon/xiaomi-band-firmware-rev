/* system_exchange_onDestroy @ 0xc3b5d70 */

void system_exchange_onDestroy(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  *param_1 = unaff_r5;
  param_1[1] = param_2;
  param_1[2] = unaff_r4;
  param_1[3] = unaff_r4;
  param_1[4] = param_3;
  *(short *)(param_1 + 5) = (short)param_3;
  return;
}

