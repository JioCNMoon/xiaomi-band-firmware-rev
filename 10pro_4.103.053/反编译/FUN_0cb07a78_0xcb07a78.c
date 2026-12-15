// FUN_0cb07a78 @ 0xcb07a78  (thumb)

float FUN_0cb07a78(float *param_1,float *param_2,float *param_3,float *param_4,uint param_5)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (0 < (int)param_5) {
    pfVar2 = param_2;
    pfVar3 = param_1;
    uVar5 = 0;
    do {
      uVar4 = uVar5;
      fVar7 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      *pfVar3 = *pfVar3 + fVar7;
      pfVar3 = pfVar3 + 1;
      uVar5 = uVar4 + 1;
    } while (param_5 != uVar4 + 1);
    fVar7 = (float)FUN_0cb070f8(param_1,param_5 & 0xffff);
    fVar8 = 0.0;
    uVar5 = 0;
    pfVar2 = param_1;
    do {
      fVar10 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar10 = fVar10 - fVar7 / (float)(longlong)(int)param_5;
      bVar6 = uVar4 != uVar5;
      fVar8 = fVar8 + fVar10 * fVar10;
      uVar5 = uVar5 + 1;
    } while (bVar6);
    fVar8 = (float)FUN_0c5614a8(fVar8 / (float)(longlong)(int)(param_5 - 1));
    uVar5 = 0;
    do {
      fVar9 = *param_1;
      param_1 = param_1 + 1;
      fVar10 = *param_3;
      param_3 = param_3 + 1;
      fVar11 = *param_4;
      param_4 = param_4 + 1;
      bVar6 = uVar4 != uVar5;
      *param_2 = fVar11 + ((fVar9 - fVar7 / (float)(longlong)(int)param_5) / (fVar8 + 1e-06)) *
                          fVar10;
      param_2 = param_2 + 1;
      uVar5 = uVar5 + 1;
    } while (bVar6);
    return fVar8 + 1e-06;
  }
  FUN_0cb070f8(param_1,param_5 & 0xffff);
  fVar7 = 0.0 / (float)(longlong)(int)(param_5 - 1);
  if (-1 < (int)((uint)(fVar7 < 0.0) << 0x1f)) {
    return SQRT(fVar7);
  }
  fVar8 = (float)FUN_0caa4680();
  if ((!NAN(fVar7)) && ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return -NAN;
  }
  return fVar8;
}


