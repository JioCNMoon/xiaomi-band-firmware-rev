// FUN_0cb52820 @ 0xcb52820  (thumb)

undefined4
FUN_0cb52820(float param_1,float param_2,float param_3,float *param_4,int param_5,float *param_6,
            float *param_7)

{
  undefined4 uVar1;
  short sVar2;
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
  
  if ((param_5 - 1U & 0xffff) < 0x30) {
    fVar13 = 0.0;
    sVar2 = 0;
    fVar3 = fVar13;
    fVar4 = fVar13;
    fVar5 = fVar13;
    fVar6 = fVar13;
    fVar9 = fVar13;
    fVar10 = fVar13;
    fVar11 = fVar13;
    fVar14 = fVar13;
    do {
      fVar15 = param_4[1];
      fVar7 = *param_4;
      fVar16 = fVar15 - param_2;
      fVar8 = fVar7 - param_1;
      fVar3 = fVar3 + fVar15 * fVar16;
      fVar9 = fVar9 + fVar8 * fVar15;
      fVar12 = param_4[2];
      fVar15 = (fVar15 * fVar15 + fVar7 * fVar7 + fVar12 * fVar12) * 0.5;
      sVar2 = sVar2 + 1;
      fVar13 = fVar13 + fVar7 * fVar8;
      fVar4 = fVar4 + fVar12 * (fVar12 - param_3);
      fVar10 = fVar10 + fVar8 * fVar12;
      fVar11 = fVar11 + fVar16 * fVar12;
      fVar5 = fVar5 + fVar8 * fVar15;
      fVar6 = fVar6 + fVar16 * fVar15;
      fVar14 = fVar14 + (fVar12 - param_3) * fVar15;
      param_4 = param_4 + 3;
    } while (sVar2 < param_5);
    param_6[3] = fVar9;
    param_6[1] = fVar9;
    param_6[6] = fVar10;
    param_6[2] = fVar10;
    param_6[7] = fVar11;
    param_6[5] = fVar11;
    *param_6 = fVar13;
    param_6[4] = fVar3;
    param_6[8] = fVar4;
    uVar1 = 4;
    *param_7 = fVar5;
    param_7[1] = fVar6;
    param_7[2] = fVar14;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


