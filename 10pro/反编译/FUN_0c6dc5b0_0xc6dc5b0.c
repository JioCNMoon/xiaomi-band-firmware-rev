// FUN_0c6dc5b0 @ 0xc6dc5b0  (thumb)

undefined8 FUN_0c6dc5b0(float *param_1,uint param_2,float *param_3,uint param_4,int param_5)

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 unaff_r4;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (param_2 < param_4) {
    iVar4 = param_4 + 0x3ffffffe;
    iVar5 = -1;
    pfVar1 = param_3;
    uVar2 = param_4;
    param_4 = param_2;
  }
  else {
    iVar4 = -param_4;
    iVar5 = 1;
    pfVar1 = param_1;
    uVar2 = param_2;
    param_1 = param_3;
  }
  pfVar10 = (float *)(param_5 + (param_2 + iVar4) * 4);
  iVar4 = (uVar2 + 1) - param_4;
  pfVar6 = param_1 + param_4 + 0x3fffffff;
  pfVar3 = pfVar10;
  pfVar7 = pfVar1;
  for (uVar2 = 1; pfVar7 = pfVar7 + 1, param_4 != uVar2; uVar2 = uVar2 + 1) {
    fVar13 = 0.0;
    pfVar8 = pfVar1;
    pfVar9 = pfVar6;
    do {
      fVar12 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      fVar11 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      fVar13 = fVar13 + fVar12 * fVar11;
    } while (pfVar8 != pfVar7);
    *pfVar3 = fVar13;
    pfVar6 = pfVar6 + -1;
    pfVar3 = pfVar3 + iVar5;
  }
  pfVar10 = (float *)((param_4 - 1) * iVar5 * 4 + (int)pfVar10);
  if (param_4 < 4) {
    pfVar3 = pfVar1 + param_4 + 0x40000000;
    for (pfVar7 = pfVar1; pfVar1 + iVar4 != pfVar7; pfVar7 = pfVar7 + 1) {
      fVar13 = 0.0;
      pfVar8 = param_1;
      for (pfVar6 = pfVar7; pfVar6 != pfVar3; pfVar6 = pfVar6 + 1) {
        fVar12 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        fVar13 = fVar13 + *pfVar6 * fVar12;
      }
      *pfVar10 = fVar13;
      pfVar10 = pfVar10 + iVar5;
      pfVar3 = pfVar3 + 1;
    }
  }
  else {
    for (pfVar7 = pfVar1; pfVar7 != pfVar1 + iVar4; pfVar7 = pfVar7 + 1) {
      fVar13 = 0.0;
      uVar2 = param_4;
      pfVar3 = param_1;
      pfVar6 = pfVar7;
      do {
        fVar12 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        fVar11 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        uVar2 = uVar2 - 1;
        fVar13 = fVar13 + fVar12 * fVar11;
      } while (uVar2 != 0);
      *pfVar10 = fVar13;
      pfVar10 = pfVar10 + iVar5;
    }
  }
  return CONCAT44(unaff_r4,pfVar1 + iVar4);
}


