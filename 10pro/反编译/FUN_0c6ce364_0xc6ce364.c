// FUN_0c6ce364 @ 0xc6ce364  (thumb)

float FUN_0c6ce364(float *param_1,float *param_2,float *param_3,float *param_4,uint param_5)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (0 < (int)param_5) {
    pfVar1 = param_2;
    pfVar2 = param_1;
    uVar4 = 0;
    do {
      uVar3 = uVar4;
      fVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      *pfVar2 = *pfVar2 + fVar6;
      pfVar2 = pfVar2 + 1;
      uVar4 = uVar3 + 1;
    } while (param_5 != uVar3 + 1);
    fVar6 = (float)FUN_0c6cd9fc(param_1,param_5 & 0xffff);
    fVar7 = 0.0;
    uVar4 = 0;
    pfVar1 = param_1;
    do {
      fVar9 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar9 = fVar9 - fVar6 / (float)(longlong)(int)param_5;
      bVar5 = uVar3 != uVar4;
      fVar7 = fVar7 + fVar9 * fVar9;
      uVar4 = uVar4 + 1;
    } while (bVar5);
    fVar7 = (float)FUN_0c36f0d8(fVar7 / (float)(longlong)(int)(param_5 - 1));
    uVar4 = 0;
    do {
      fVar8 = *param_1;
      param_1 = param_1 + 1;
      fVar9 = *param_3;
      param_3 = param_3 + 1;
      fVar10 = *param_4;
      param_4 = param_4 + 1;
      bVar5 = uVar3 != uVar4;
      *param_2 = fVar10 + ((fVar8 - fVar6 / (float)(longlong)(int)param_5) / (fVar7 + 1e-06)) *
                          fVar9;
      param_2 = param_2 + 1;
      uVar4 = uVar4 + 1;
    } while (bVar5);
    return fVar7 + 1e-06;
  }
  FUN_0c6cd9fc(param_1,param_5 & 0xffff);
  fVar6 = 0.0 / (float)(longlong)(int)(param_5 - 1);
  if (-1 < (int)((uint)(fVar6 < 0.0) << 0x1f)) {
    return SQRT(fVar6);
  }
  fVar6 = (float)_fusion_pb_dispatch();
  return fVar6;
}


