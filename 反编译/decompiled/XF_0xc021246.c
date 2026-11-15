/* XF @ 0xc021246 */

float XF(float param_1,float *param_2,undefined4 param_3,float *param_4)

{
  float in_s14;
  float in_s15;
  float fVar1;
  
  for (; param_2 != param_4; param_2 = param_2 + 1) {
    fVar1 = *param_2 - in_s15 / param_1;
    in_s14 = in_s14 + fVar1 * fVar1;
  }
  return in_s14 / param_1;
}

