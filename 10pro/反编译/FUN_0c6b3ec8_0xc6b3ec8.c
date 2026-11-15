// FUN_0c6b3ec8 @ 0xc6b3ec8  (FUN_0c3a2658)

float FUN_0c6b3ec8(byte *param_1,float *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float in_s14;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pbVar2 = param_1 + param_3;
  pfVar3 = param_2;
  fVar4 = in_s14;
  for (pbVar1 = param_1; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
    in_s14 = in_s14 + (float)*pbVar1;
    fVar7 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar4 = fVar4 + fVar7;
  }
  fVar6 = 0.0;
  fVar7 = fVar6;
  fVar9 = fVar6;
  for (; param_1 != pbVar2; param_1 = param_1 + 1) {
    fVar5 = *param_2;
    param_2 = param_2 + 1;
    fVar5 = fVar5 - fVar4 / (float)param_3;
    fVar8 = (float)*param_1 - in_s14 / (float)param_3;
    fVar7 = fVar7 + fVar5 * fVar5;
    fVar9 = fVar9 + fVar8 * fVar5;
    fVar6 = fVar6 + fVar8 * fVar8;
  }
  fVar4 = (float)func_0x0c36f0d8(fVar6 * fVar7);
  return fVar9 / fVar4;
}


