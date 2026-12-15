// FUN_0cafcce0 @ 0xcafcce0  (thumb)

void FUN_0cafcce0(float *param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = 0.0;
  pfVar2 = param_1 + param_2;
  pfVar1 = param_1;
  do {
    fVar6 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar3 = fVar3 + fVar6;
  } while (pfVar2 != pfVar1);
  fVar6 = 0.0;
  fVar3 = fVar3 / (float)(longlong)param_2;
  pfVar1 = param_1;
  do {
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar4 = fVar4 - fVar3;
    fVar6 = fVar6 + fVar4 * fVar4;
  } while (pfVar2 != pfVar1);
  fVar6 = (float)FUN_0ca9f204(fVar6 / (float)(longlong)param_2 + 1e-05);
  do {
    fVar4 = *param_3;
    param_3 = param_3 + 1;
    fVar5 = *param_4;
    param_4 = param_4 + 1;
    *param_1 = fVar5 + (*param_1 - fVar3) * (1.0 / fVar6) * fVar4;
    param_1 = param_1 + 1;
  } while (pfVar2 != param_1);
  return;
}


