// FUN_0cac4fa4 @ 0xcac4fa4  (thumb)

float FUN_0cac4fa4(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = 0.0;
  pfVar1 = param_1 + param_2;
  for (; param_1 != pfVar1; param_1 = param_1 + 1) {
    fVar2 = fVar2 + *param_1;
  }
  if (param_2 == 0) {
    fVar3 = 1.0;
  }
  else {
    fVar3 = (float)(longlong)param_2;
  }
  return fVar2 / fVar3;
}


