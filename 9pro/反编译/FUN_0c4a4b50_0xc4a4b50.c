// FUN_0c4a4b50 @ 0xc4a4b50  (thumb)

int FUN_0c4a4b50(undefined4 param_1,int param_2,short param_3,int *param_4,float *param_5,
                undefined4 param_6)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar7 = param_2 + -0x32;
  iVar5 = (int)param_3;
  fVar8 = (float)FUN_0c4a4a24(param_1,(int)(short)iVar7,iVar5,2,param_6);
  param_2 = param_2 + 0x32;
  fVar9 = (float)FUN_0c4a4a24(param_1,(int)(short)param_2,iVar5,2,param_6);
  do {
    iVar4 = iVar7 + param_2;
    if ((iVar7 - param_2) + 7U < 0xf) {
      uVar6 = 4;
    }
    else {
      uVar6 = 2;
    }
    fVar10 = (float)FUN_0c4a4a24(param_1,(iVar4 - (iVar4 >> 0x1f)) * 0x8000 >> 0x10,iVar5,uVar6,
                                 param_6);
    fVar11 = *param_5;
    fVar12 = fVar9;
    if (fVar8 == fVar9 || fVar8 < fVar9 != (NAN(fVar8) || NAN(fVar9))) {
      fVar12 = fVar8;
    }
    fVar2 = fVar10;
    iVar3 = iVar4 / 2;
    iVar1 = param_2;
    if (fVar8 == fVar9 || fVar8 < fVar9 != (NAN(fVar8) || NAN(fVar9))) {
      fVar2 = fVar8;
      iVar3 = iVar7;
      param_2 = iVar4 / 2;
      iVar1 = iVar7;
      fVar9 = fVar10;
    }
    iVar7 = iVar3;
    fVar8 = fVar2;
    if (fVar11 != fVar12 && fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12))) {
      *param_4 = iVar1;
    }
    if (fVar11 != fVar12 && fVar11 < fVar12 == (NAN(fVar11) || NAN(fVar12))) {
      *param_5 = fVar12;
    }
  } while (2 < (iVar7 - param_2) + 1U);
  fVar10 = *param_5;
  fVar12 = fVar9;
  if (fVar8 == fVar9 || fVar8 < fVar9 != (NAN(fVar8) || NAN(fVar9))) {
    fVar12 = fVar8;
  }
  if (fVar8 == fVar9 || fVar8 < fVar9 != (NAN(fVar8) || NAN(fVar9))) {
    param_2 = iVar7;
  }
  if (fVar10 != fVar12 && fVar10 < fVar12 == (NAN(fVar10) || NAN(fVar12))) {
    *param_4 = param_2;
    *param_5 = fVar12;
  }
  if (param_2 != *param_4) {
    fVar9 = (float)FUN_0c4a48f4(param_1,(int)(short)*param_4,iVar5,3);
    *param_5 = fVar9;
    if ((int)((uint)(fVar12 < fVar9) << 0x1f) < 0) {
      *param_4 = param_2;
      *param_5 = fVar12;
    }
  }
  return *param_4;
}


