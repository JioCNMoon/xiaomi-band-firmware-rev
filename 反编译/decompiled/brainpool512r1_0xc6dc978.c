/* brainpool512r1 @ 0xc6dc978 */

float brainpool512r1(float param_1,float *param_2,int param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  
  for (; param_2 != param_5; param_2 = param_2 + 1) {
    param_1 = param_1 + *param_2;
  }
  if (param_3 == 0) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = (float)(longlong)param_3;
  }
  return param_1 / fVar1;
}

