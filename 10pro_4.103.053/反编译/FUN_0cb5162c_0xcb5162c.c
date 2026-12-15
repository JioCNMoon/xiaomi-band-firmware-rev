// FUN_0cb5162c @ 0xcb5162c  (thumb)

void FUN_0cb5162c(float *param_1,short *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_1;
  fVar2 = param_1[1];
  fVar4 = param_1[2];
  pfVar1 = param_1 + 3;
  do {
    *param_1 = (float)(longlong)(int)param_2[1] * fVar2 + (float)(longlong)(int)*param_2 * fVar3 +
               (float)(longlong)(int)param_2[2] * fVar4;
    param_1 = param_1 + 1;
    param_2 = param_2 + 3;
  } while (pfVar1 != param_1);
  return;
}


