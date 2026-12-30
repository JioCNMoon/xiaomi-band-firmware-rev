// FUN_0c695fac @ 0xc695fac  (thumb)

void FUN_0c695fac(float *param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_0c36f0d8(param_1[1] * param_1[1] + *param_1 * *param_1 +
                              param_1[2] * param_1[2] + param_1[3] * param_1[3]);
  *param_1 = *param_1 / fVar1;
  param_1[1] = param_1[1] / fVar1;
  param_1[2] = param_1[2] / fVar1;
  param_1[3] = param_1[3] / fVar1;
  return;
}


