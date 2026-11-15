/* Si @ 0xc020b08 */

float Si(float *param_1)

{
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar1;
  
  *param_1 = in_s15;
  fVar1 = in_s15 + in_s13 * in_s12;
  param_1[1] = fVar1;
  param_1[2] = in_s14;
  param_1[3] = (1.0 - in_s12) * in_s14;
  return fVar1;
}

