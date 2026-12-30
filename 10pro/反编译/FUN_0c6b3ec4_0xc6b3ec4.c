// FUN_0c6b3ec4 @ 0xc6b3ec4  (thumb)

float FUN_0c6b3ec4(byte *param_1,float *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar6 = 0.0;
  pbVar2 = param_1 + param_3;
  pfVar3 = param_2;
  fVar4 = fVar6;
  for (pbVar1 = param_1; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
    fVar6 = fVar6 + (float)*pbVar1;
    fVar8 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar4 = fVar4 + fVar8;
  }
  fVar7 = 0.0;
  fVar8 = fVar7;
  fVar10 = fVar7;
  for (; param_1 != pbVar2; param_1 = param_1 + 1) {
    fVar5 = *param_2;
    param_2 = param_2 + 1;
    fVar5 = fVar5 - fVar4 / (float)param_3;
    fVar9 = (float)*param_1 - fVar6 / (float)param_3;
    fVar8 = fVar8 + fVar5 * fVar5;
    fVar10 = fVar10 + fVar9 * fVar5;
    fVar7 = fVar7 + fVar9 * fVar9;
  }
  fVar4 = (float)FUN_0c36f0d8(fVar7 * fVar8);
  return fVar10 / fVar4;
}


