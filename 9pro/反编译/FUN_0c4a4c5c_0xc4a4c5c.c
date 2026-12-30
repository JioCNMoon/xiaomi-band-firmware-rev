// FUN_0c4a4c5c @ 0xc4a4c5c  (thumb)

int FUN_0c4a4c5c(int param_1,short param_2,int *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar6 = param_1 + -0x32;
  iVar4 = (int)param_2;
  fVar7 = (float)FUN_0c4a48f4(0xd0350250,iVar4,(int)(short)iVar6,1);
  param_1 = param_1 + 0x32;
  fVar8 = (float)FUN_0c4a48f4(0xd0350250,iVar4,(int)(short)param_1,1);
  do {
    iVar5 = iVar6 + param_1;
    fVar9 = (float)FUN_0c4a48f4(0xd0350250,iVar4,(iVar5 - (iVar5 >> 0x1f)) * 0x8000 >> 0x10);
    fVar10 = *param_4;
    fVar11 = fVar8;
    if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
      fVar11 = fVar7;
    }
    fVar2 = fVar9;
    iVar3 = iVar5 / 2;
    iVar1 = param_1;
    if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
      fVar2 = fVar7;
      iVar3 = iVar6;
      param_1 = iVar5 / 2;
      iVar1 = iVar6;
      fVar8 = fVar9;
    }
    iVar6 = iVar3;
    fVar7 = fVar2;
    if (fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) {
      *param_3 = iVar1;
    }
    if (fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) {
      *param_4 = fVar11;
    }
  } while (2 < (iVar6 - param_1) + 1U);
  fVar9 = *param_4;
  fVar11 = fVar8;
  if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
    fVar11 = fVar7;
  }
  if (fVar7 == fVar8 || fVar7 < fVar8 != (NAN(fVar7) || NAN(fVar8))) {
    param_1 = iVar6;
  }
  if (fVar9 != fVar11 && fVar9 < fVar11 == (NAN(fVar9) || NAN(fVar11))) {
    *param_3 = param_1;
    *param_4 = fVar11;
  }
  if (param_1 != *param_3) {
    fVar8 = (float)FUN_0c4a48f4(0xd0350250,iVar4,(int)(short)*param_3,3);
    *param_4 = fVar8;
    if ((int)((uint)(fVar11 < fVar8) << 0x1f) < 0) {
      *param_3 = param_1;
      *param_4 = fVar11;
    }
  }
  return *param_3;
}


