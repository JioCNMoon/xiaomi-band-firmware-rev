// FUN_0cadcfec @ 0xcadcfec  (thumb)

float FUN_0cadcfec(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = 0.0;
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    fVar2 = *param_1;
    param_1 = param_1 + 1;
    fVar3 = fVar3 + fVar2;
  }
  return fVar3 / (float)(longlong)param_2;
}


