// FUN_0c01429c @ 0xc01429c  (thumb)

float FUN_0c01429c(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = 0.0;
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    fVar3 = *param_1;
    param_1 = param_1 + 1;
    fVar2 = fVar2 + fVar3;
  }
  if (0 < param_2) {
    fVar2 = fVar2 / (float)(longlong)param_2;
  }
  return fVar2;
}


