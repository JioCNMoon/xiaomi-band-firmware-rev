// FUN_0cacd4e8 @ 0xcacd4e8  (thumb)

void FUN_0cacd4e8(float *param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_0c5614a8(param_1[1] * param_1[1] + *param_1 * *param_1 +
                              param_1[2] * param_1[2] + param_1[3] * param_1[3]);
  *param_1 = *param_1 / fVar1;
  param_1[1] = param_1[1] / fVar1;
  param_1[2] = param_1[2] / fVar1;
  param_1[3] = param_1[3] / fVar1;
  return;
}


