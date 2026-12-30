// FUN_0c4b711c @ 0xc4b711c  (thumb)

float FUN_0c4b711c(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = 0.0;
  pfVar1 = param_1 + param_2;
  for (; param_1 != pfVar1; param_1 = param_1 + 1) {
    fVar2 = fVar2 + *param_1;
  }
  return fVar2;
}


