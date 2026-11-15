//  @ 0xc44a1e0  (thumb)

undefined4 FUN_0c44a1e0(float *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar7 = (float)func_0x0c3f0d58(param_1,200);
  fVar8 = (float)func_0x0c3f0d84(param_1,200);
  fVar13 = -1.0;
  iVar5 = 0;
  pfVar3 = param_1;
  do {
    fVar12 = (*pfVar3 - fVar8) / (fVar7 - fVar8);
    *pfVar3 = fVar12;
    if (iVar5 != 0) {
      fVar12 = fVar12 - pfVar3[-1];
      if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
        fVar12 = -fVar12;
      }
      bVar1 = fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13));
      fVar13 = (float)((uint)(fVar12 != fVar13 && bVar1) * (int)fVar12 +
                      (uint)(fVar12 == fVar13 || !bVar1) * (int)fVar13);
    }
    iVar5 = iVar5 + 1;
    pfVar3 = pfVar3 + 1;
  } while (iVar5 != 200);
  fVar12 = (float)func_0x0c3f0db0(param_1,200);
  fVar9 = (float)func_0x0c3f0dec(param_1,200);
  fVar10 = (float)func_0x0c3f0dec(param_2,200);
  fVar10 = fVar10 + fVar10;
  if ((fVar10 == 20.0 || fVar10 < 20.0 != NAN(fVar10)) &&
     (((int)((uint)(fVar12 < 0.5) << 0x1f) < 0 || ((int)((uint)(fVar9 < 0.2) << 0x1f) < 0)))) {
    pfVar6 = param_1 + 200;
    pfVar3 = param_1 + 1;
    fVar12 = *param_1;
    do {
      fVar11 = *pfVar3;
      pfVar4 = pfVar3 + 1;
      fVar12 = fVar11 - fVar12;
      fVar10 = fVar12;
      if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
        fVar10 = -fVar12;
      }
      iVar5 = (uint)(fVar9 * 0.4 < fVar10) << 0x1f;
      if (iVar5 < 0) {
        fVar12 = fVar12 * fVar9 * 0.4;
      }
      if (iVar5 < 0) {
        fVar10 = fVar12 / fVar13;
      }
      if (-1 < iVar5) {
        fVar12 = fVar12 + pfVar3[-1];
      }
      if (iVar5 < 0) {
        fVar12 = fVar10 + pfVar3[-1];
      }
      *pfVar3 = fVar12;
      pfVar3 = pfVar4;
      fVar12 = fVar11;
    } while (pfVar6 != pfVar4);
    fVar13 = (float)func_0x0c3f0d58(param_1,200);
    fVar12 = (float)func_0x0c3f0d84(param_1,200);
    do {
      *param_1 = fVar8 + (fVar7 - fVar8) * ((*param_1 - fVar12) / (fVar13 - fVar12));
      param_1 = param_1 + 1;
    } while (pfVar6 != param_1);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


