// FUN_0c6cf104 @ 0xc6cf104  (thumb)

float FUN_0c6cf104(float param_1,float *param_2)

{
  float in_s13;
  float fVar1;
  float in_s15;
  
  fVar1 = param_2[4];
  param_1 = in_s13 * in_s15 + param_2[6] * param_2[1] + param_2[8] * param_2[3] + param_2[9] * fVar1
            + param_1;
  param_2[4] = param_2[3];
  param_2[3] = in_s13;
  param_2[2] = param_2[1];
  *param_2 = param_1;
  param_2[1] = param_1;
  return (fVar1 + param_1 + -in_s13 * 2.0) * param_2[5];
}


