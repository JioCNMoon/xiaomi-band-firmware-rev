// FUN_0c43f1f0 @ 0xc43f1f0  (thumb)

void FUN_0c43f1f0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  pfVar3 = param_1 + 0x20;
  pfVar1 = param_2;
  pfVar2 = param_1;
  do {
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    *pfVar2 = *pfVar2 + fVar4;
    pfVar2 = pfVar2 + 1;
  } while (pfVar2 != pfVar3);
  fVar4 = (float)FUN_0c40b148(param_1,0x20);
  fVar5 = 0.0;
  pfVar1 = param_1;
  do {
    fVar7 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar7 = fVar7 - fVar4 * 0.03125;
    fVar5 = fVar5 + fVar7 * fVar7;
  } while (pfVar1 != pfVar3);
  fVar5 = (float)FUN_0c487eb0(fVar5 / 31.0);
  do {
    fVar6 = *param_1;
    param_1 = param_1 + 1;
    fVar7 = *param_3;
    param_3 = param_3 + 1;
    fVar8 = *param_4;
    param_4 = param_4 + 1;
    *param_2 = fVar8 + ((fVar6 - fVar4 * 0.03125) / (fVar5 + 1e-06)) * fVar7;
    param_2 = param_2 + 1;
  } while (param_1 != pfVar3);
  return;
}


