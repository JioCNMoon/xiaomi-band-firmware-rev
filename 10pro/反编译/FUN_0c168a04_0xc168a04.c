// FUN_0c168a04 @ 0xc168a04  (thumb)

int FUN_0c168a04(undefined4 param_1,int param_2,short param_3,int *param_4,float *param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar6 = (int)param_3;
  iVar5 = param_2 + -0x32;
  fVar7 = (float)FUN_0c1688bc(param_1,(int)(short)iVar5,iVar6,2,param_6);
  param_2 = param_2 + 0x32;
  fVar8 = (float)FUN_0c1688bc(param_1,(int)(short)param_2,iVar6,2,param_6);
  do {
    iVar3 = iVar5 + param_2;
    if ((iVar5 - param_2) + 7U < 0xf) {
      uVar4 = 4;
    }
    else {
      uVar4 = 2;
    }
    fVar9 = (float)FUN_0c1688bc(param_1,(iVar3 - (iVar3 >> 0x1f)) * 0x8000 >> 0x10,iVar6,uVar4,
                                param_6);
    fVar10 = *param_5;
    fVar11 = fVar8;
    if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
      fVar11 = fVar7;
    }
    iVar1 = param_2;
    iVar2 = iVar3 / 2;
    if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
      fVar8 = fVar9;
      iVar1 = iVar5;
      iVar2 = iVar5;
      param_2 = iVar3 / 2;
      fVar9 = fVar7;
    }
    fVar7 = fVar9;
    iVar5 = iVar2;
    if (fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) {
      *param_4 = iVar1;
    }
    if (fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) {
      *param_5 = fVar11;
    }
  } while (2 < (iVar5 - param_2) + 1U);
  fVar9 = *param_5;
  fVar11 = fVar7;
  if (fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) {
    fVar11 = fVar8;
  }
  if (fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) {
    iVar5 = param_2;
  }
  if (fVar9 != fVar11 && fVar9 < fVar11 == (NAN(fVar9) || NAN(fVar11))) {
    *param_4 = iVar5;
    *param_5 = fVar11;
  }
  if (iVar5 != *param_4) {
    fVar7 = (float)FUN_0c168780(param_1,(int)(short)*param_4,iVar6,3);
    *param_5 = fVar7;
    if ((int)((uint)(fVar11 < fVar7) << 0x1f) < 0) {
      *param_4 = iVar5;
      *param_5 = fVar11;
    }
  }
  return *param_4;
}


