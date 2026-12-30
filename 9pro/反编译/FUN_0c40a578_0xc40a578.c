// FUN_0c40a578 @ 0xc40a578  (thumb)

float FUN_0c40a578(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = 0.0;
  pfVar1 = param_1 + param_2;
  for (; param_1 != pfVar1; param_1 = param_1 + 1) {
    fVar2 = fVar2 + *param_1;
  }
  return fVar2 / (float)(longlong)param_2;
}


