// FUN_0cac545c @ 0xcac545c  (thumb)

void FUN_0cac545c(float *param_1,uint param_2,float *param_3,uint param_4,int param_5)

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (param_2 < param_4) {
    iVar4 = param_4 + 0x3ffffffe;
    iVar6 = -1;
    pfVar1 = param_3;
    uVar2 = param_4;
    param_4 = param_2;
  }
  else {
    iVar4 = -param_4;
    iVar6 = 1;
    pfVar1 = param_1;
    uVar2 = param_2;
    param_1 = param_3;
  }
  pfVar11 = (float *)(param_5 + (param_2 + iVar4) * 4);
  iVar4 = (uVar2 + 1) - param_4;
  iVar7 = param_4 - 1;
  pfVar3 = param_1 + param_4 + 0x3fffffff;
  pfVar8 = pfVar11;
  pfVar5 = pfVar1;
  for (uVar2 = 1; pfVar5 = pfVar5 + 1, param_4 != uVar2; uVar2 = uVar2 + 1) {
    fVar14 = 0.0;
    pfVar9 = pfVar1;
    pfVar10 = pfVar3;
    do {
      fVar12 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      fVar13 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      fVar14 = fVar14 + fVar12 * fVar13;
    } while (pfVar9 != pfVar5);
    *pfVar8 = fVar14;
    pfVar3 = pfVar3 + -1;
    pfVar8 = pfVar8 + iVar6;
  }
  pfVar11 = (float *)(iVar7 * iVar6 * 4 + (int)pfVar11);
  if (param_4 < 4) {
    pfVar3 = pfVar1 + param_4 + 0x40000000;
    pfVar8 = pfVar11;
    for (pfVar5 = pfVar1; pfVar1 + iVar4 != pfVar5; pfVar5 = pfVar5 + 1) {
      fVar14 = 0.0;
      pfVar10 = param_1;
      for (pfVar9 = pfVar5; pfVar9 != pfVar3; pfVar9 = pfVar9 + 1) {
        fVar12 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        fVar14 = fVar14 + *pfVar9 * fVar12;
      }
      *pfVar8 = fVar14;
      pfVar8 = pfVar8 + iVar6;
      pfVar3 = pfVar3 + 1;
    }
  }
  else {
    pfVar8 = pfVar11;
    for (pfVar5 = pfVar1; pfVar5 != pfVar1 + iVar4; pfVar5 = pfVar5 + 1) {
      fVar14 = 0.0;
      uVar2 = param_4;
      pfVar3 = param_1;
      pfVar9 = pfVar5;
      do {
        fVar12 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        fVar13 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        uVar2 = uVar2 - 1;
        fVar14 = fVar14 + fVar12 * fVar13;
      } while (uVar2 != 0);
      *pfVar8 = fVar14;
      pfVar8 = pfVar8 + iVar6;
    }
  }
  pfVar11 = (float *)(iVar4 * iVar6 * 4 + (int)pfVar11);
  pfVar1 = pfVar1 + iVar4;
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    fVar14 = 0.0;
    iVar4 = iVar7;
    pfVar5 = param_1;
    pfVar8 = pfVar1;
    do {
      fVar12 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      fVar13 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      iVar4 = iVar4 + -1;
      fVar14 = fVar14 + fVar12 * fVar13;
    } while (iVar4 != 0);
    *pfVar11 = fVar14;
    pfVar1 = pfVar1 + 1;
    pfVar11 = pfVar11 + iVar6;
  }
  return;
}


