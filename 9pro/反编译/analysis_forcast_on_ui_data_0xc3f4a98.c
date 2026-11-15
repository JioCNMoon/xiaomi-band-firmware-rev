// analysis_forcast_on_ui_data @ 0xc3f4a98  (thumb)

void analysis_forcast_on_ui_data
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               int *param_7,undefined4 param_8,uint param_9,uint param_10)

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
  
  fVar3 = (float)func_0x0c487eb0(param_5 * param_5 + param_4 * param_4 + param_6 * param_6);
  if ((int)((uint)(fVar3 < 0.001) << 0x1f) < 0) {
    func_0x0c18b3e0(3,0x2c75c510,0x2c75c500,0x57,0x2c75c510);
    return;
  }
  uVar1 = param_7[2];
  uVar2 = param_7[3];
  if (uVar1 == 0 && uVar2 == 0) {
    fVar12 = 0.0;
  }
  else {
    if (uVar2 <= param_10 && (uint)(param_9 <= uVar1) <= uVar2 - param_10) {
      fVar12 = (float)func_0x0c4868f8(param_9 - uVar1,(param_10 - uVar2) - (uint)(param_9 < uVar1));
      fVar12 = fVar12 / 1e+09;
      if (-1 < (int)((uint)(fVar12 < 0.001) << 0x1f)) goto LAB_0c3f4af6;
    }
    fVar12 = (float)param_7[4];
  }
LAB_0c3f4af6:
  fVar4 = (float)param_7[0xe];
  fVar10 = (float)param_7[0xc];
  fVar15 = (float)param_7[0xd];
  fVar11 = (float)param_7[0xb];
  fVar5 = fVar10 * 0.5;
  fVar7 = fVar15 * 0.5;
  fVar6 = fVar11 * 0.5;
  fVar9 = fVar4 * 0.5;
  fVar8 = fVar10 + fVar10;
  fVar14 = fVar15 + fVar15;
  fVar11 = fVar11 + fVar11;
  fVar13 = (fVar4 * fVar14 + fVar10 * fVar11) - param_5 / fVar3;
  fVar16 = (-(fVar11 * fVar15) + fVar4 * fVar8) - param_4 / fVar3;
  fVar3 = (-fVar10 * fVar8 + 1.0 + -fVar15 * fVar14) - param_6 / fVar3;
  fVar15 = fVar11 * fVar13 + fVar16 * (fVar4 + fVar4) + -fVar3 * (fVar8 + fVar8);
  fVar10 = -(fVar16 * fVar14) + fVar8 * fVar13;
  fVar11 = -(fVar3 * (fVar14 + fVar14)) + fVar13 * (fVar4 + fVar4) + -fVar11 * fVar16;
  fVar13 = fVar14 * fVar13 + fVar8 * fVar16;
  param_7[2] = param_9;
  param_7[3] = param_10;
  fVar3 = (float)func_0x0c487eb0(fVar15 * fVar15 + fVar10 * fVar10 + fVar11 * fVar11 +
                                 fVar13 * fVar13);
  fVar4 = (float)param_7[6];
  fVar8 = (float)param_7[0xc] +
          fVar12 * (fVar7 * param_3 + fVar6 * param_1 + -fVar9 * param_2 + -(fVar15 / fVar3) * fVar4
                   );
  fVar10 = (float)param_7[0xb] +
           (-(param_2 * fVar7) + -fVar5 * param_1 + -fVar9 * param_3 + -(fVar10 / fVar3) * fVar4) *
           fVar12;
  fVar9 = (float)param_7[0xd] +
          fVar12 * (-(param_3 * fVar5) + fVar6 * param_2 + fVar9 * param_1 +
                   -(fVar11 / fVar3) * fVar4);
  fVar3 = (float)param_7[0xe] +
          fVar12 * (fVar5 * param_2 + fVar6 * param_3 + -fVar7 * param_1 + -(fVar13 / fVar3) * fVar4
                   );
  param_7[0xb] = (int)fVar10;
  param_7[0xc] = (int)fVar8;
  param_7[0xd] = (int)fVar9;
  param_7[0xe] = (int)fVar3;
  fVar3 = (float)func_0x0c487eb0(fVar8 * fVar8 + fVar10 * fVar10 + fVar9 * fVar9 + fVar3 * fVar3);
  fVar4 = (float)param_7[0xb];
  fVar5 = (float)param_7[0xc];
  fVar6 = (float)param_7[0xd];
  fVar12 = (float)param_7[0xe];
  param_7[0xb] = (int)(fVar4 / fVar3);
  param_7[0xc] = (int)(fVar5 / fVar3);
  param_7[0xd] = (int)(fVar6 / fVar3);
  param_7[0xe] = (int)(fVar12 / fVar3);
  if (*param_7 != 0) {
    return;
  }
  param_7[7] = (int)(fVar4 / fVar3);
  param_7[8] = (int)(fVar5 / fVar3);
  param_7[9] = (int)(fVar6 / fVar3);
  param_7[10] = (int)(fVar12 / fVar3);
  *param_7 = 1;
  return;
}


