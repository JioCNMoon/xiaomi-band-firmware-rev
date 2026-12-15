// FUN_0cb542d8 @ 0xcb542d8  (thumb)

void FUN_0cb542d8(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = param_2[3];
  fVar1 = *param_2;
  fVar5 = param_2[2];
  fVar7 = param_2[1];
  fVar3 = fVar4 * fVar1 + fVar4 * fVar1;
  fVar8 = fVar7 * fVar1 + fVar7 * fVar1;
  fVar2 = fVar4 * fVar4 + fVar4 * fVar4;
  fVar6 = fVar5 * fVar5 + fVar5 * fVar5;
  fVar1 = fVar5 * fVar1 + fVar5 * fVar1;
  *param_1 = 1.0 - (fVar6 + fVar2);
  param_1[1] = fVar3 + fVar7 * fVar5 * 2.0;
  param_1[2] = -fVar1 + fVar7 * fVar4 * 2.0;
  param_1[3] = -fVar3 + fVar7 * fVar5 * 2.0;
  param_1[4] = 1.0 - (fVar2 + fVar7 * fVar7 * 2.0);
  param_1[5] = fVar8 + fVar5 * fVar4 * 2.0;
  param_1[6] = fVar1 + fVar7 * fVar4 * 2.0;
  param_1[7] = -fVar8 + fVar5 * fVar4 * 2.0;
  param_1[8] = 1.0 - (fVar6 + fVar7 * fVar7 * 2.0);
  return;
}


