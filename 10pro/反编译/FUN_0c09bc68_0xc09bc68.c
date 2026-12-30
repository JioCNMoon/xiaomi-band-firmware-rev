// FUN_0c09bc68 @ 0xc09bc68  (thumb)

void FUN_0c09bc68(float *param_1,float *param_2)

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
  
  fVar5 = param_2[5];
  fVar9 = param_1[1];
  fVar10 = param_2[3];
  fVar12 = param_2[4];
  fVar11 = param_1[4];
  fVar13 = param_1[7];
  fVar17 = *param_2;
  fVar15 = param_2[1];
  fVar1 = param_2[2];
  fVar18 = *param_1;
  fVar16 = param_1[3];
  fVar14 = param_1[6];
  fVar4 = param_2[6];
  fVar7 = param_2[7];
  fVar8 = param_2[8];
  fVar2 = param_1[2];
  fVar3 = param_1[5];
  fVar6 = param_1[8];
  *param_1 = fVar10 * fVar9 + fVar17 * fVar18 + fVar4 * fVar2;
  param_1[1] = fVar12 * fVar9 + fVar15 * fVar18 + fVar7 * fVar2;
  param_1[2] = fVar5 * fVar9 + fVar1 * fVar18 + fVar2 * fVar8;
  param_1[3] = fVar11 * fVar10 + fVar16 * fVar17 + fVar3 * fVar4;
  param_1[4] = fVar11 * fVar12 + fVar16 * fVar15 + fVar3 * fVar7;
  param_1[5] = fVar11 * fVar5 + fVar16 * fVar1 + fVar3 * fVar8;
  param_1[6] = fVar13 * fVar10 + fVar14 * fVar17 + fVar6 * fVar4;
  param_1[7] = fVar13 * fVar12 + fVar14 * fVar15 + fVar6 * fVar7;
  param_1[8] = fVar13 * fVar5 + fVar14 * fVar1 + fVar6 * fVar8;
  return;
}


