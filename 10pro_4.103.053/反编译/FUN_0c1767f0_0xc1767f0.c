// FUN_0c1767f0 @ 0xc1767f0  (thumb)

void FUN_0c1767f0(float *param_1,float *param_2)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar10 = param_2[3];
  fVar12 = param_2[4];
  fVar13 = param_2[5];
  fVar5 = param_1[7];
  fVar9 = param_1[1];
  fVar11 = param_1[4];
  fVar17 = *param_2;
  fVar15 = param_2[1];
  fVar14 = param_2[2];
  fVar18 = *param_1;
  fVar16 = param_1[3];
  fVar1 = param_1[6];
  fVar4 = param_2[6];
  fVar7 = param_2[7];
  fVar8 = param_2[8];
  fVar2 = param_1[2];
  fVar3 = param_1[5];
  fVar6 = param_1[8];
  *param_1 = fVar9 * fVar10 + fVar18 * fVar17 + fVar2 * fVar4;
  param_1[1] = fVar9 * fVar12 + fVar18 * fVar15 + fVar2 * fVar7;
  param_1[2] = fVar9 * fVar13 + fVar18 * fVar14 + fVar2 * fVar8;
  param_1[3] = fVar10 * fVar11 + fVar17 * fVar16 + fVar4 * fVar3;
  param_1[6] = fVar10 * fVar5 + fVar17 * fVar1 + fVar4 * fVar6;
  param_1[4] = fVar12 * fVar11 + fVar15 * fVar16 + fVar7 * fVar3;
  param_1[5] = fVar13 * fVar11 + fVar14 * fVar16 + fVar8 * fVar3;
  param_1[7] = fVar12 * fVar5 + fVar15 * fVar1 + fVar7 * fVar6;
  param_1[8] = fVar13 * fVar5 + fVar14 * fVar1 + fVar8 * fVar6;
  return;
}


