// FUN_0cac46a0 @ 0xcac46a0  (thumb)

undefined4 FUN_0cac46a0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar4 = *param_2;
  iVar1 = *(int *)(iVar4 + 8) * *(int *)(iVar4 + 0xc);
  iVar3 = 0;
  pfVar10 = *(float **)(iVar4 + 0x10);
  iVar4 = param_1[3];
  iVar5 = *param_3;
  iVar11 = *param_1;
  pfVar6 = *(float **)(iVar5 + 0x10);
  pfVar9 = (float *)param_1[4];
  pfVar2 = pfVar6;
  for (iVar8 = 0; iVar8 < iVar11; iVar8 = iVar8 + 1) {
    pfVar12 = (float *)(iVar4 + iVar3 * 4);
    fVar16 = 0.0;
    pfVar13 = pfVar10;
    for (iVar7 = 0; iVar7 < iVar1; iVar7 = iVar7 + 1) {
      fVar15 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar14 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      fVar16 = fVar16 + fVar15 * fVar14;
    }
    fVar15 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    *pfVar2 = fVar15 + fVar16;
    pfVar2 = pfVar2 + 1;
    iVar3 = iVar3 + iVar1;
  }
  if (*(char *)((int)param_1 + 5) == '\x01') {
    fVar16 = (float)param_1[2];
    iVar1 = *(int *)(iVar5 + 8) * *(int *)(iVar5 + 4) * *(int *)(iVar5 + 0xc);
    pfVar2 = pfVar6;
    for (iVar3 = 0; iVar1 - iVar3 != 0 && iVar3 <= iVar1; iVar3 = iVar3 + 1) {
      fVar15 = *pfVar2;
      if ((int)((uint)(fVar15 < 0.0) << 0x1f) < 0) {
        fVar15 = fVar15 * fVar16;
      }
      *pfVar2 = fVar15;
      pfVar2 = pfVar2 + 1;
    }
  }
  if (*(char *)((int)param_1 + 5) == '\x02') {
    for (iVar1 = 0; iVar3 = *param_3,
        iVar3 = *(int *)(iVar3 + 8) * *(int *)(iVar3 + 4) * *(int *)(iVar3 + 0xc),
        iVar3 - iVar1 != 0 && iVar1 <= iVar3; iVar1 = iVar1 + 1) {
      fVar15 = *pfVar6;
      fVar16 = 1.6516363e+38;
      if (fVar15 != -88.0 && fVar15 < -88.0 == NAN(fVar15)) {
        fVar16 = (float)FUN_0caa3a48(-fVar15);
      }
      *pfVar6 = 1.0 / (fVar16 + 1.0);
      pfVar6 = pfVar6 + 1;
    }
  }
  return 0;
}


