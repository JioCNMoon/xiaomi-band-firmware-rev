// FUN_0cb50634 @ 0xcb50634  (thumb)

void FUN_0cb50634(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = ((float)param_1[6] - (float)param_1[7]) + (float)param_1[2];
  fVar4 = fVar6 / (float)(longlong)(int)(short)param_1[1];
  fVar5 = 0.0;
  param_1[2] = (int)fVar6;
  param_1[3] = (int)fVar4;
  pfVar2 = (float *)*param_1;
  pfVar1 = pfVar2 + 0xc;
  do {
    fVar6 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar6 = fVar6 - fVar4;
    fVar5 = fVar5 + fVar6 * fVar6;
  } while (pfVar1 != pfVar2);
  iVar3 = FUN_0caa3d34(fVar5 / (float)(longlong)(int)(short)param_1[1]);
  param_1[4] = iVar3;
  return;
}


