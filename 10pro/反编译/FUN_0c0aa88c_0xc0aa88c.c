// FUN_0c0aa88c @ 0xc0aa88c  (thumb)

void FUN_0c0aa88c(float param_1,float *param_2)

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
  float in_s14;
  float fVar10;
  float fVar11;
  
  fVar1 = (float)func_0x0c0c7a60();
  fVar2 = (float)func_0x0c0c7fb8((param_1 / in_s14) * 3.1415927);
  fVar8 = param_2[1];
  fVar9 = param_2[4];
  fVar10 = param_2[7];
  fVar11 = *param_2;
  fVar3 = param_2[3];
  fVar4 = param_2[6];
  fVar5 = param_2[2];
  fVar6 = param_2[5];
  fVar7 = param_2[8];
  param_2[1] = fVar1 * fVar8 + -fVar2 * fVar11 + fVar5 * 0.0;
  *param_2 = fVar2 * fVar8 + fVar1 * fVar11 + fVar5 * 0.0;
  param_2[2] = fVar5 + fVar8 * 0.0 + fVar11 * 0.0;
  param_2[3] = fVar2 * fVar9 + fVar1 * fVar3 + fVar6 * 0.0;
  param_2[6] = fVar2 * fVar10 + fVar1 * fVar4 + fVar7 * 0.0;
  param_2[4] = fVar1 * fVar9 + -fVar2 * fVar3 + fVar6 * 0.0;
  param_2[5] = fVar6 + fVar9 * 0.0 + fVar3 * 0.0;
  param_2[7] = fVar1 * fVar10 + -fVar2 * fVar4 + fVar7 * 0.0;
  param_2[8] = fVar7 + fVar10 * 0.0 + fVar4 * 0.0;
  return;
}


