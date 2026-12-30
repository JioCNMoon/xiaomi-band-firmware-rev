// FUN_0c44a19c @ 0xc44a19c  (thumb)

void FUN_0c44a19c(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  
  pfVar3 = param_2;
  pfVar2 = param_1;
  do {
    pfVar1 = pfVar3;
    *pfVar2 = pfVar1[1] - *pfVar1;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar1 + 1;
  } while (pfVar1 + 1 != param_2 + 199);
  fVar4 = (float)FUN_0c3f0db0(param_1,199,pfVar1,pfVar2,param_4);
  pfVar3 = param_1 + 199;
  do {
    *param_1 = *param_1 - fVar4;
    param_1 = param_1 + 1;
  } while (pfVar3 != param_1);
  return;
}


