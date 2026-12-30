// FUN_0c168b0c @ 0xc168b0c  (thumb)

int FUN_0c168b0c(int param_1,short param_2,int *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar4 = param_1 + -0x32;
  iVar5 = (int)param_2;
  fVar6 = (float)FUN_0c168780(0xd0350250,iVar5,(int)(short)iVar4,1);
  param_1 = param_1 + 0x32;
  fVar7 = (float)FUN_0c168780(0xd0350250,iVar5,(int)(short)param_1,1);
  do {
    iVar3 = iVar4 + param_1;
    fVar8 = (float)FUN_0c168780(0xd0350250,iVar5,(iVar3 - (iVar3 >> 0x1f)) * 0x8000 >> 0x10);
    fVar9 = *param_4;
    fVar10 = fVar7;
    if (fVar6 == fVar7 || fVar6 < fVar7 != (NAN(fVar6) || NAN(fVar7))) {
      fVar10 = fVar6;
    }
    iVar1 = param_1;
    iVar2 = iVar3 / 2;
    if (fVar6 == fVar7 || fVar6 < fVar7 != (NAN(fVar6) || NAN(fVar7))) {
      fVar7 = fVar8;
      iVar1 = iVar4;
      iVar2 = iVar4;
      param_1 = iVar3 / 2;
      fVar8 = fVar6;
    }
    fVar6 = fVar8;
    iVar4 = iVar2;
    if (fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) {
      *param_3 = iVar1;
    }
    if (fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) {
      *param_4 = fVar10;
    }
  } while (2 < (iVar4 - param_1) + 1U);
  fVar8 = *param_4;
  fVar10 = fVar6;
  if (fVar6 != fVar7 && fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7))) {
    fVar10 = fVar7;
  }
  if (fVar6 != fVar7 && fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7))) {
    iVar4 = param_1;
  }
  if (fVar8 != fVar10 && fVar8 < fVar10 == (NAN(fVar8) || NAN(fVar10))) {
    *param_3 = iVar4;
    *param_4 = fVar10;
  }
  if (iVar4 != *param_3) {
    fVar6 = (float)FUN_0c168780(0xd0350250,iVar5,(int)(short)*param_3,3);
    *param_4 = fVar6;
    if ((int)((uint)(fVar10 < fVar6) << 0x1f) < 0) {
      *param_3 = iVar4;
      *param_4 = fVar10;
    }
  }
  return *param_3;
}


