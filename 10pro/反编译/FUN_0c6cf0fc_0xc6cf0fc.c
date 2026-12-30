// FUN_0c6cf0fc @ 0xc6cf0fc  (thumb)

float FUN_0c6cf0fc(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[2];
  fVar2 = param_2[4];
  param_1 = fVar1 * param_2[7] + param_2[6] * param_2[1] + param_2[8] * param_2[3] +
            param_2[9] * fVar2 + param_1;
  param_2[4] = param_2[3];
  param_2[3] = fVar1;
  param_2[2] = param_2[1];
  *param_2 = param_1;
  param_2[1] = param_1;
  return (fVar2 + param_1 + -fVar1 * 2.0) * param_2[5];
}


