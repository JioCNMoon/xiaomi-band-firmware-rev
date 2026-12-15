// FUN_0c0c5964 @ 0xc0c5964  (thumb)

void FUN_0c0c5964(float *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float afStack_60 [8];
  undefined4 uStack_40;
  
  pfVar1 = afStack_60;
  FUN_0c0c1d48(afStack_60,0,0x20);
  pfVar2 = param_3;
  pfVar3 = param_2;
  pfVar4 = param_1;
  do {
    fVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar7 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar8 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    uVar6 = func_0x0c0eec0c(fVar5 * fVar5 + fVar7 * fVar7 + fVar8 * fVar8);
    *pfVar1 = (float)uVar6;
    pfVar1 = pfVar1 + 1;
  } while (pfVar1 != (float *)&uStack_40);
  uVar6 = func_0x0c0eec2c(*param_2 / afStack_60[0]);
  *param_4 = uVar6;
  uVar6 = func_0x0c0eec2c(param_2[1] / afStack_60[1]);
  param_4[1] = uVar6;
  uVar6 = func_0x0c0eec2c(param_2[2] / afStack_60[2]);
  param_4[2] = uVar6;
  fVar5 = (float)func_0x0c0eec2c(param_2[7] / afStack_60[7]);
  param_4[3] = fVar5;
  fVar7 = (float)func_0x0c0eec2c(param_2[3] / afStack_60[3]);
  param_4[4] = fVar5 - fVar7;
  uVar6 = func_0x0c0eec2c(*param_3 / afStack_60[0]);
  param_4[5] = uVar6;
  uVar6 = func_0x0c0eec2c(param_3[1] / afStack_60[1]);
  param_4[6] = uVar6;
  uVar6 = func_0x0c0eec2c(param_3[2] / afStack_60[2]);
  param_4[7] = uVar6;
  uVar6 = func_0x0c0eec2c(param_3[7] / afStack_60[7]);
  param_4[8] = uVar6;
  param_4[9] = param_1[7];
  param_4[10] = *param_2;
  param_4[0xb] = param_2[1];
  param_4[0xc] = param_2[6];
  param_4[0xd] = param_2[7];
  param_4[0xe] = param_3[7];
  uVar6 = func_0x0c0eec2c(*param_1 / afStack_60[0]);
  param_4[0xf] = uVar6;
  uVar6 = func_0x0c0eec2c(param_1[1] / afStack_60[1]);
  param_4[0x10] = uVar6;
  uVar6 = func_0x0c0eec2c(param_1[2] / afStack_60[2]);
  param_4[0x11] = uVar6;
  fVar5 = (float)func_0x0c0eec2c(param_1[7] / afStack_60[7]);
  param_4[0x12] = fVar5;
  fVar7 = (float)func_0x0c0eec2c(param_1[3] / afStack_60[3]);
  param_4[0x13] = fVar5 - fVar7;
  fVar7 = (float)param_4[8];
  fVar5 = (float)func_0x0c0eec2c(param_3[3] / afStack_60[3]);
  fVar7 = fVar7 - fVar5;
  param_4[0x14] = fVar7;
  param_4[0x15] = fVar7;
  param_4[0x16] = fVar7;
  param_4[0x17] = fVar7;
  param_4[0x18] = fVar7;
  return;
}


