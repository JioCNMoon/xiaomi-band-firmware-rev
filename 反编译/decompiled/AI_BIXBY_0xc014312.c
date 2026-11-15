/* AI_BIXBY @ 0xc014312 */

float AI_BIXBY(float param_1,float *param_2,int param_3,undefined4 param_4,int param_5)

{
  float in_s15;
  
  for (; param_1 = param_1 + in_s15, param_5 < param_3; param_5 = param_5 + 1) {
    in_s15 = *param_2;
    param_2 = param_2 + 1;
  }
  if (0 < param_3) {
    param_1 = param_1 / (float)(longlong)param_3;
  }
  return param_1;
}

