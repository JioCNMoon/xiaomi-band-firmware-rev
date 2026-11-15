//  @ 0xc414a18  (thumb)

void FUN_0c414a18(float *param_1,int param_2,float *param_3,float *param_4)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar2 = func_0x0c3f0cb8(param_2,0x80);
  fVar11 = *(float *)(param_2 + iVar2 * 4);
  iVar2 = func_0x0c3f0c80(param_2,0x80);
  fVar10 = *(float *)(param_2 + iVar2 * 4);
  iVar2 = func_0x0c3f0cb8(param_3,0x80);
  fVar15 = param_3[iVar2];
  iVar2 = func_0x0c3f0c80(param_3,0x80);
  fVar13 = param_3[iVar2];
  iVar2 = func_0x0c3f0cb8(param_4,0x80);
  fVar14 = param_4[iVar2];
  iVar2 = func_0x0c3f0c80(param_4,0x80);
  pfVar5 = (float *)(param_2 + 0x10);
  fVar12 = param_4[iVar2];
  fVar7 = (float)func_0x0c3f0db0(pfVar5,0x1f);
  fVar8 = (float)func_0x0c3f0dec(pfVar5,0x1f);
  pfVar3 = param_1;
  do {
    fVar9 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    *pfVar3 = (fVar9 - fVar7) / fVar8;
    pfVar3 = pfVar3 + 1;
  } while (pfVar5 != (float *)(param_2 + 0x8c));
  fVar7 = 100.0;
  fVar10 = fVar10 - fVar11;
  pfVar3 = param_3;
  do {
    fVar8 = ((*pfVar3 - fVar15) * fVar10) / (fVar13 - fVar15) + fVar11;
    *pfVar3 = fVar8;
    pfVar3 = pfVar3 + 1;
    if ((int)((uint)(fVar8 < fVar7) << 0x1f) < 0) {
      fVar7 = fVar8;
    }
    pfVar5 = param_3;
  } while (pfVar3 != param_3 + 0x80);
  do {
    *pfVar5 = (*pfVar5 - fVar7) + 1.0;
    pfVar5 = pfVar5 + 1;
  } while (pfVar5 != param_3 + 0x80);
  fVar7 = 100.0;
  pfVar3 = param_4;
  do {
    fVar8 = ((*pfVar3 - fVar14) * fVar10) / (fVar12 - fVar14) + fVar11;
    *pfVar3 = fVar8;
    pfVar3 = pfVar3 + 1;
    if ((int)((uint)(fVar8 < fVar7) << 0x1f) < 0) {
      fVar7 = fVar8;
    }
    pfVar5 = param_4;
  } while (param_4 + 0x80 != pfVar3);
  do {
    *pfVar5 = (*pfVar5 - fVar7) + 1.0;
    pfVar5 = pfVar5 + 1;
  } while (param_4 + 0x80 != pfVar5);
  pfVar6 = param_3 + 4;
  param_1 = param_1 + 0x1f;
  param_4 = param_4 + 4;
  pfVar3 = param_4;
  pfVar5 = param_1;
  pfVar4 = pfVar6;
  do {
    fVar8 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar7 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    bVar1 = fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7));
    *pfVar5 = (float)((uint)(fVar8 != fVar7 && bVar1) * (int)fVar8 +
                     (uint)(fVar8 == fVar7 || !bVar1) * (int)fVar7);
    pfVar5 = pfVar5 + 1;
  } while (param_3 + 0x23 != pfVar4);
  fVar7 = (float)func_0x0c3f0db0(param_1,0x1f);
  fVar8 = (float)func_0x0c3f0dec(param_1,0x1f);
  do {
    fVar11 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar10 = *param_4;
    param_4 = param_4 + 1;
    bVar1 = fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10));
    *param_1 = ((float)((uint)(fVar11 != fVar10 && bVar1) * (int)fVar11 +
                       (uint)(fVar11 == fVar10 || !bVar1) * (int)fVar10) - fVar7) / fVar8;
    param_1 = param_1 + 1;
  } while (param_3 + 0x23 != pfVar6);
  return;
}


