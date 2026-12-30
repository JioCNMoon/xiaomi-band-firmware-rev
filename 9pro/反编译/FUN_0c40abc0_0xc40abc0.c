// FUN_0c40abc0 @ 0xc40abc0  (thumb)

float FUN_0c40abc0(float *param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = (float)FUN_0c3f0db0(param_1,param_3);
  fVar3 = (float)FUN_0c3f0db0(param_2,param_3);
  fVar5 = 0.0;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    fVar4 = *param_1;
    param_1 = param_1 + 1;
    fVar6 = *param_2;
    param_2 = param_2 + 1;
    fVar5 = fVar5 + (fVar4 - fVar2) * (fVar6 - fVar3);
  }
  return fVar5 / (float)(longlong)param_3;
}


