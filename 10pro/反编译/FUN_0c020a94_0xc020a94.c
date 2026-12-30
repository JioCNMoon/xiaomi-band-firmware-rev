// FUN_0c020a94 @ 0xc020a94  (thumb)

float FUN_0c020a94(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = param_2[3] + param_2[6];
  fVar3 = param_2[1];
  fVar1 = fVar2 / (fVar2 + param_2[5]);
  *param_2 = fVar3;
  fVar3 = fVar3 + (param_1 - fVar3) * fVar1;
  param_2[1] = fVar3;
  param_2[2] = fVar2;
  param_2[3] = (1.0 - fVar1) * fVar2;
  return fVar3;
}


