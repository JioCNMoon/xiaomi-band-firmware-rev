// FUN_0c0211d8 @ 0xc0211d8  (thumb)

float FUN_0c0211d8(float *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = 0.0;
  pfVar1 = param_1 + param_2;
  for (pfVar2 = param_1; pfVar2 != pfVar1; pfVar2 = pfVar2 + 1) {
    fVar4 = fVar4 + *pfVar2;
  }
  fVar3 = 0.0;
  for (; param_1 != pfVar1; param_1 = param_1 + 1) {
    fVar5 = *param_1 - fVar4 / (float)(longlong)param_2;
    fVar3 = fVar3 + fVar5 * fVar5;
  }
  return fVar3 / (float)(longlong)param_2;
}


