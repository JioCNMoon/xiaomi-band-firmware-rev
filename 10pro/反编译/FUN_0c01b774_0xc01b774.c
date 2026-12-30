// FUN_0c01b774 @ 0xc01b774  (thumb)

void FUN_0c01b774(float *param_1,int param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = 0.0;
  pfVar2 = param_1 + param_2;
  for (pfVar1 = param_1; pfVar1 != pfVar2; pfVar1 = pfVar1 + 1) {
    fVar4 = fVar4 + *pfVar1;
  }
  fVar4 = fVar4 / (float)(longlong)param_2;
  fVar3 = 0.0;
  *param_3 = fVar4;
  for (; param_1 != pfVar2; param_1 = param_1 + 1) {
    fVar5 = *param_1 - fVar4;
    fVar3 = fVar3 + fVar5 * fVar5;
  }
  FUN_0c42f0d8(fVar3 / (float)(longlong)param_2);
  return;
}


