// FUN_0c0aa98c @ 0xc0aa98c  (thumb)

void FUN_0c0aa98c(float param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = (float)func_0x0c0c7b18((param_1 / 180.0) * 3.1415927);
  fVar2 = (float)func_0x0c0c7b18((param_2 / 180.0) * 3.1415927);
  fVar3 = *param_3;
  fVar5 = param_3[1];
  fVar9 = param_3[4];
  fVar10 = param_3[7];
  fVar11 = param_3[3];
  fVar4 = param_3[6];
  fVar7 = param_3[2];
  fVar6 = param_3[5];
  fVar8 = param_3[8];
  param_3[1] = fVar5 + fVar1 * fVar3 + fVar7 * 0.0;
  *param_3 = fVar3 + fVar2 * fVar5 + fVar7 * 0.0;
  param_3[3] = fVar11 + fVar2 * fVar9 + fVar6 * 0.0;
  param_3[4] = fVar9 + fVar1 * fVar11 + fVar6 * 0.0;
  param_3[6] = fVar4 + fVar2 * fVar10 + fVar8 * 0.0;
  param_3[7] = fVar10 + fVar1 * fVar4 + fVar8 * 0.0;
  param_3[5] = fVar6 + fVar9 * 0.0 + fVar11 * 0.0;
  param_3[2] = fVar7 + fVar5 * 0.0 + fVar3 * 0.0;
  param_3[8] = fVar8 + fVar10 * 0.0 + fVar4 * 0.0;
  return;
}


