// FUN_0c6d7800 @ 0xc6d7800  (thumb)

undefined4 FUN_0c6d7800(float *param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar2;
  
  fVar5 = (float)FUN_0c695c2c(param_1,200);
  fVar6 = (float)FUN_0c695c54(param_1,200);
  fVar5 = fVar5 - fVar6;
  fVar9 = -1.0;
  iVar4 = 1;
  *param_1 = (*param_1 - fVar6) / fVar5;
  pfVar1 = param_1 + 1;
  do {
    fVar11 = (*pfVar1 - fVar6) / fVar5;
    *pfVar1 = fVar11;
    fVar11 = fVar11 - pfVar1[-1];
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      fVar11 = -fVar11;
    }
    iVar4 = iVar4 + 1;
    if ((int)((uint)(fVar9 < fVar11) << 0x1f) < 0) {
      fVar9 = fVar11;
    }
    pfVar1 = pfVar1 + 1;
  } while (iVar4 != 200);
  fVar11 = (float)FUN_0c695c7c(param_1,200);
  fVar7 = (float)FUN_0c695cb8(param_1,200);
  fVar8 = (float)FUN_0c695cb8(param_2,200);
  fVar8 = fVar8 + fVar8;
  if ((fVar8 == 20.0 || fVar8 < 20.0 != NAN(fVar8)) &&
     (((int)((uint)(fVar11 < 0.5) << 0x1f) < 0 || ((int)((uint)(fVar7 < 0.2) << 0x1f) < 0)))) {
    pfVar3 = param_1 + 200;
    pfVar1 = param_1 + 1;
    fVar11 = *param_1;
    do {
      fVar10 = *pfVar1;
      pfVar2 = pfVar1 + 1;
      fVar11 = fVar10 - fVar11;
      fVar8 = fVar11;
      if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
        fVar8 = -fVar11;
      }
      if ((int)((uint)(fVar7 * 0.4 < fVar8) << 0x1f) < 0) {
        *pfVar1 = (fVar11 * fVar7 * 0.4) / fVar9 + pfVar1[-1];
      }
      else {
        *pfVar1 = pfVar1[-1] + fVar11;
      }
      pfVar1 = pfVar2;
      fVar11 = fVar10;
    } while (pfVar3 != pfVar2);
    fVar9 = (float)FUN_0c695c2c(param_1,200);
    fVar11 = (float)FUN_0c695c54(param_1,200);
    do {
      *param_1 = fVar6 + ((*param_1 - fVar11) / (fVar9 - fVar11)) * fVar5;
      param_1 = param_1 + 1;
    } while (pfVar3 != param_1);
    return 1;
  }
  return 0;
}


