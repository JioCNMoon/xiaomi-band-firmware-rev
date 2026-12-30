// FUN_0c0aa6a0 @ 0xc0aa6a0  (thumb)

void FUN_0c0aa6a0(float param_1,float param_2,float *param_3)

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
  
  fVar4 = *param_3;
  fVar11 = param_3[1];
  fVar3 = param_3[3];
  fVar10 = param_3[4];
  fVar2 = param_3[6];
  fVar9 = param_3[7];
  fVar1 = param_3[8];
  fVar7 = param_3[2];
  fVar5 = param_3[5];
  if ((((fVar4 == 1.0) && (fVar11 == 0.0)) && (fVar3 == 0.0)) &&
     (((fVar10 == 1.0 && (fVar2 == 0.0)) && ((fVar9 == 0.0 && (fVar1 == 1.0)))))) {
    fVar8 = param_1 + fVar7;
    fVar6 = param_2 + fVar5;
  }
  else {
    fVar8 = param_2 * fVar11 + param_1 * fVar4 + fVar7;
    fVar6 = param_2 * fVar10 + param_1 * fVar3 + fVar5;
    *param_3 = fVar4 + fVar11 * 0.0 + fVar7 * 0.0;
    param_3[1] = fVar11 + fVar4 * 0.0 + fVar7 * 0.0;
    param_3[3] = fVar3 + fVar10 * 0.0 + fVar5 * 0.0;
    param_3[4] = fVar10 + fVar3 * 0.0 + fVar5 * 0.0;
    param_3[8] = param_2 * fVar9 + param_1 * fVar2 + fVar1;
    param_3[6] = fVar2 + fVar9 * 0.0 + fVar1 * 0.0;
    param_3[7] = fVar9 + fVar2 * 0.0 + fVar1 * 0.0;
  }
  param_3[5] = fVar6;
  param_3[2] = fVar8;
  return;
}


