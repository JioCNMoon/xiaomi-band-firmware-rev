// FUN_0c4b7b2c @ 0xc4b7b2c  (thumb)

void FUN_0c4b7b2c(float *param_1,float *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = 0.0;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    fVar1 = *param_1;
    param_1 = param_1 + 1;
    fVar2 = *param_2;
    param_2 = param_2 + 1;
    fVar3 = fVar3 + fVar1 * fVar2;
  }
  *param_4 = fVar3;
  return;
}


