// FUN_0c6cf160 @ 0xc6cf160  (thumb)

void FUN_0c6cf160(float *param_1,float *param_2)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar11 = 1e-06;
  pfVar4 = param_2;
  fVar13 = fVar11;
  fVar12 = fVar11;
  do {
    fVar8 = *pfVar4;
    pfVar7 = pfVar4 + 1;
    bVar1 = fVar8 < fVar12 == (NAN(fVar8) || NAN(fVar12));
    fVar12 = (float)((uint)bVar1 * (int)fVar8 + (uint)!bVar1 * (int)fVar12);
    if (fVar11 <= pfVar4[0x42]) {
      fVar11 = pfVar4[0x42];
    }
    if (fVar13 <= pfVar4[0x84]) {
      fVar13 = pfVar4[0x84];
    }
    pfVar2 = param_1;
    pfVar5 = param_2;
    pfVar4 = pfVar7;
  } while (pfVar7 != param_2 + 0x42);
  do {
    pfVar4 = pfVar5 + 1;
    *pfVar2 = (*pfVar5 / fVar12) * 20.0;
    pfVar2 = pfVar2 + 1;
    pfVar5 = pfVar4;
  } while (pfVar4 != param_2 + 0x42);
  iVar3 = 0;
  pfVar4 = param_2;
  do {
    iVar6 = iVar3 >> 1;
    param_1[iVar6 + 0xa5] = (pfVar4[0x42] / fVar11) * 20.0;
    pfVar7 = pfVar4 + 0x84;
    iVar3 = iVar3 + 2;
    pfVar4 = pfVar4 + 2;
    (param_1 + iVar6 + 0xa5)[0x21] = (*pfVar7 / fVar13) * 20.0;
  } while (iVar3 != 0x42);
  fVar12 = 1e-06;
  pfVar4 = param_2 + 0xc6;
  fVar11 = fVar12;
  fVar13 = fVar12;
  do {
    fVar8 = *pfVar4;
    pfVar7 = pfVar4 + 1;
    fVar9 = pfVar4[0x1f];
    fVar10 = pfVar4[0x3e];
    bVar1 = fVar8 < fVar12 == (NAN(fVar8) || NAN(fVar12));
    fVar12 = (float)((uint)bVar1 * (int)fVar8 + (uint)!bVar1 * (int)fVar12);
    bVar1 = fVar9 < fVar11 == (NAN(fVar9) || NAN(fVar11));
    fVar11 = (float)((uint)bVar1 * (int)fVar9 + (uint)!bVar1 * (int)fVar11);
    bVar1 = fVar10 < fVar13 == (NAN(fVar10) || NAN(fVar13));
    fVar13 = (float)((uint)bVar1 * (int)fVar10 + (uint)!bVar1 * (int)fVar13);
    pfVar4 = pfVar7;
  } while (param_2 + 0xe5 != pfVar7);
  pfVar4 = param_2 + 0xc6;
  pfVar7 = param_1 + 0x42;
  do {
    pfVar2 = pfVar4 + 1;
    *pfVar7 = (*pfVar4 / fVar12) * 20.0;
    pfVar7[0x1f] = (pfVar4[0x1f] / fVar11) * 20.0;
    pfVar7[0x3e] = (pfVar4[0x3e] / fVar13) * 20.0;
    pfVar4 = pfVar2;
    pfVar7 = pfVar7 + 1;
  } while (param_2 + 0xe5 != pfVar2);
  return;
}


