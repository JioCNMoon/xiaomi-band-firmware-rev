// FUN_0c696074 @ 0xc696074  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c696074(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int *param_7,undefined4 param_8,uint param_9,uint param_10)

{
  uint uVar1;
  uint uVar2;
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
  
  if (param_7 == (int *)0x0) {
    return;
  }
  fVar3 = (float)FUN_0c36f0d8(param_2 * param_2 + param_1 * param_1 + param_3 * param_3);
  if ((int)((uint)(fVar3 < 0.001) << 0x1f) < 0) {
    return;
  }
  fVar3 = (float)FUN_0c36f0d8(param_5 * param_5 + param_4 * param_4 + param_6 * param_6);
  if ((int)((uint)(fVar3 < 0.001) << 0x1f) < 0) {
    FUN_0c36f218(3,0x2cc1f2c4,0x2cc1f2b4,(int)*(char *)(_FUN_0c6962ac + 3),0x2cc1f2c4);
    return;
  }
  uVar1 = param_7[2];
  uVar2 = param_7[3];
  if (uVar1 == 0 && uVar2 == 0) {
    fVar16 = 0.0;
  }
  else {
    if (uVar2 <= param_10 && (uint)(param_9 <= uVar1) <= uVar2 - param_10) {
      fVar16 = (float)FUN_0c67e6cc(param_9 - uVar1,(param_10 - uVar2) - (uint)(param_9 < uVar1));
      fVar16 = fVar16 / 1e+09;
      if (-1 < (int)((uint)(fVar16 < 0.001) << 0x1f)) goto LAB_0c6960f6;
    }
    fVar16 = (float)param_7[4];
  }
LAB_0c6960f6:
  fVar11 = (float)param_7[0xe];
  fVar9 = (float)param_7[0xc];
  fVar14 = (float)param_7[0xd];
  fVar10 = (float)param_7[0xb];
  fVar7 = fVar9 + fVar9;
  fVar4 = fVar9 * 0.5;
  fVar6 = fVar14 * 0.5;
  fVar5 = fVar10 * 0.5;
  fVar8 = fVar11 * 0.5;
  fVar13 = fVar14 + fVar14;
  fVar10 = fVar10 + fVar10;
  fVar12 = (fVar11 * fVar13 + fVar9 * fVar10) - param_5 / fVar3;
  fVar15 = (-(fVar10 * fVar14) + fVar11 * fVar7) - param_4 / fVar3;
  fVar3 = (-fVar9 * fVar7 + 1.0 + -fVar14 * fVar13) - param_6 / fVar3;
  fVar14 = fVar10 * fVar12 + fVar15 * (fVar11 + fVar11) + -fVar3 * (fVar7 + fVar7);
  fVar9 = -(fVar15 * fVar13) + fVar7 * fVar12;
  fVar10 = -((fVar13 + fVar13) * fVar3) + fVar12 * (fVar11 + fVar11) + -fVar10 * fVar15;
  fVar11 = fVar13 * fVar12 + fVar7 * fVar15;
  param_7[2] = param_9;
  param_7[3] = param_10;
  fVar3 = (float)FUN_0c36f0d8(fVar14 * fVar14 + fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
  fVar7 = (float)param_7[6];
  param_7[0xc] = (int)((float)param_7[0xc] +
                      (param_3 * fVar6 + param_1 * fVar5 + -param_2 * fVar8 +
                      -fVar7 * (fVar14 / fVar3)) * fVar16);
  param_7[0xd] = (int)((float)param_7[0xd] +
                      (-(fVar4 * param_3) + param_2 * fVar5 + param_1 * fVar8 +
                      -fVar7 * (fVar10 / fVar3)) * fVar16);
  param_7[0xe] = (int)((float)param_7[0xe] +
                      (param_2 * fVar4 + param_3 * fVar5 + -param_1 * fVar6 +
                      -fVar7 * (fVar11 / fVar3)) * fVar16);
  param_7[0xb] = (int)((float)param_7[0xb] +
                      (-(fVar6 * param_2) + -fVar4 * param_1 + -param_3 * fVar8 +
                      -fVar7 * (fVar9 / fVar3)) * fVar16);
  FUN_0c695fac(param_7 + 0xb);
  if (*param_7 == 0) {
    FUN_0c695f98(param_7 + 7,param_7 + 0xb);
    *param_7 = 1;
  }
  return;
}


