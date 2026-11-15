/* hr_algo_hr_enable @ 0xc78c050 */

void hr_algo_hr_enable(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    param_4 = 0x5a0;
  }
  *(float *)(param_1 + 4) = (float)(longlong)param_4;
  return;
}

