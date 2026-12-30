// FUN_0c014704 @ 0xc014704  (thumb)

void FUN_0c014704(float *param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  int iStack_50;
  float *pfStack_4c;
  
  if (param_3 == 2) {
    iVar9 = 1;
  }
  else {
    iVar7 = 2;
    iVar9 = 1;
    do {
      iVar9 = iVar9 + 1;
      if (iVar9 == 0x10) {
        iVar9 = 0xf;
        break;
      }
      iVar7 = iVar7 * 2;
    } while (iVar7 - param_3 != 0);
  }
  iVar8 = 0;
  pfVar3 = param_2;
  pfVar5 = param_1;
  for (iVar7 = 0; iVar7 < param_3 + -1; iVar7 = iVar7 + 1) {
    iVar12 = param_3 >> 1;
    if (iVar7 < iVar8) {
      fVar17 = param_1[iVar8];
      fVar11 = param_2[iVar8];
      param_1[iVar8] = *pfVar5;
      param_2[iVar8] = *pfVar3;
      *pfVar5 = fVar17;
      *pfVar3 = fVar11;
    }
    for (; iVar12 <= iVar8; iVar12 = iVar12 / 2) {
      iVar8 = iVar8 - iVar12;
    }
    iVar8 = iVar8 + iVar12;
    pfVar5 = pfVar5 + 1;
    pfVar3 = pfVar3 + 1;
  }
  iStack_50 = 1;
  iVar7 = 1;
  do {
    uVar18 = func_0x0c029564(3.1415927 / (float)(longlong)iVar7);
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar14 = func_0x0c029384((int)uVar18,uVar4);
    fVar1 = (float)func_0x0c029314((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar14 = func_0x0c0293e4((int)uVar18,uVar4);
    uVar18 = func_0x0c02939c(-param_4);
    func_0x0c02955c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar14,
                    (int)((ulonglong)uVar14 >> 0x20));
    fVar2 = (float)func_0x0c029314();
    iVar12 = iVar7 << 2;
    fVar11 = 1.0;
    fVar17 = 0.0;
    for (iVar8 = 0; iVar8 < iVar7; iVar8 = iVar8 + 1) {
      pfVar13 = (float *)((int)param_1 + iVar12);
      pfVar3 = (float *)((int)param_2 + iVar12);
      pfVar5 = param_1 + iVar8;
      pfVar6 = param_2 + iVar8;
      for (iVar10 = iVar8; iVar10 < param_3; iVar10 = iVar10 + iVar7 * 2) {
        fVar15 = -(fVar17 * *pfVar3) + *pfVar13 * fVar11;
        fVar16 = *pfVar13 * fVar17 + *pfVar3 * fVar11;
        *pfVar13 = *pfVar5 - fVar15;
        *pfVar3 = *pfVar6 - fVar16;
        *pfVar5 = *pfVar5 + fVar15;
        *pfVar6 = *pfVar6 + fVar16;
        pfVar13 = pfVar13 + iVar7 * 2;
        pfVar3 = pfVar3 + iVar7 * 2;
        pfVar5 = pfVar5 + iVar7 * 2;
        pfVar6 = pfVar6 + iVar7 * 2;
      }
      fVar15 = fVar2 * fVar17;
      fVar17 = fVar17 * fVar1 + fVar11 * fVar2;
      iVar12 = iVar12 + 4;
      fVar11 = -fVar15 + fVar11 * fVar1;
    }
    iStack_50 = iStack_50 + 1;
    iVar7 = iVar7 * 2;
  } while (iStack_50 <= iVar9);
  if (param_4 == -1) {
    pfStack_4c = param_1;
    for (iVar9 = 0; iVar9 < param_3; iVar9 = iVar9 + 1) {
      *pfStack_4c = *pfStack_4c / (float)(longlong)param_3;
      pfStack_4c = pfStack_4c + 1;
      *param_2 = *param_2 / (float)(longlong)param_3;
      param_2 = param_2 + 1;
    }
  }
  return;
}


