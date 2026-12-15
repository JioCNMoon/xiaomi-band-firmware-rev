// FUN_0cb09044 @ 0xcb09044  (thumb)

void FUN_0cb09044(float *param_1,float *param_2,float *param_3,float *param_4,char *param_5)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  float *pfVar8;
  float *pfVar9;
  char cVar10;
  char cVar11;
  byte bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar14 = *param_1;
  pfVar9 = param_1 + 1;
  pfVar8 = param_1 + 0x200;
  fVar15 = fVar14;
  do {
    fVar20 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    bVar1 = fVar20 < fVar15 == (NAN(fVar20) || NAN(fVar15));
    fVar15 = (float)((uint)(fVar20 != fVar15 && bVar1) * (int)fVar20 +
                    (uint)(fVar20 == fVar15 || !bVar1) * (int)fVar15);
    if ((int)((uint)(fVar20 < fVar14) << 0x1f) < 0) {
      fVar14 = fVar20;
    }
  } while (param_1 + 0x100 != pfVar9);
  fVar20 = param_1[0x100];
  pfVar9 = param_1 + 0x101;
  fVar16 = fVar20;
  do {
    fVar21 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    bVar1 = fVar21 < fVar16 == (NAN(fVar21) || NAN(fVar16));
    fVar16 = (float)((uint)(fVar21 != fVar16 && bVar1) * (int)fVar21 +
                    (uint)(fVar21 == fVar16 || !bVar1) * (int)fVar16);
    if ((int)((uint)(fVar21 < fVar20) << 0x1f) < 0) {
      fVar20 = fVar21;
    }
  } while (pfVar9 != pfVar8);
  fVar21 = *pfVar8;
  pfVar9 = param_1 + 0x201;
  fVar17 = fVar21;
  do {
    fVar22 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    bVar1 = fVar22 < fVar17 == (NAN(fVar22) || NAN(fVar17));
    fVar17 = (float)((uint)(fVar22 != fVar17 && bVar1) * (int)fVar22 +
                    (uint)(fVar22 == fVar17 || !bVar1) * (int)fVar17);
    if ((int)((uint)(fVar22 < fVar21) << 0x1f) < 0) {
      fVar21 = fVar22;
    }
  } while (param_1 + 0x300 != pfVar9);
  fVar22 = param_1[0x300];
  pfVar9 = param_1 + 0x301;
  fVar18 = fVar22;
  do {
    fVar23 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    bVar1 = fVar23 < fVar18 == (NAN(fVar23) || NAN(fVar18));
    fVar18 = (float)((uint)(fVar23 != fVar18 && bVar1) * (int)fVar23 +
                    (uint)(fVar23 == fVar18 || !bVar1) * (int)fVar18);
    if ((int)((uint)(fVar23 < fVar22) << 0x1f) < 0) {
      fVar22 = fVar23;
    }
  } while (pfVar9 != param_1 + 0x400);
  fVar15 = *param_3 / ((fVar15 - fVar14) + 1e-09);
  fVar16 = param_3[1] / ((fVar16 - fVar20) + 1e-09);
  fVar17 = param_3[2] / ((fVar17 - fVar21) + 1e-09);
  fVar18 = param_3[3] / ((fVar18 - fVar22) + 1e-09);
  cVar10 = *param_5;
  fVar20 = -(fVar16 * fVar20);
  fVar21 = -(fVar17 * fVar21);
  fVar22 = -(fVar18 * fVar22);
  bVar12 = cVar10 != '\0';
  if ((bool)bVar12) {
    cVar7 = param_5[1];
    iVar4 = iRam2ce8b6b4;
  }
  else {
    cVar7 = param_5[1];
    iVar4 = 0;
  }
  if (cVar7 == '\0') {
    cVar6 = param_5[2];
    iVar5 = 0;
  }
  else {
    cVar6 = param_5[2];
    bVar12 = bVar12 + 1;
    iVar5 = iRam2ce8b6b8;
  }
  if (cVar6 == '\0') {
    cVar11 = param_5[3];
    iVar3 = 0;
  }
  else {
    cVar11 = param_5[3];
    bVar12 = bVar12 + 1;
    iVar3 = iRam2ce8b6bc;
  }
  if (cVar11 == '\0') {
    if (bVar12 == 0) {
      cVar11 = '\0';
      pfVar9 = param_4;
      do {
        fVar23 = *param_1;
        fVar13 = pfVar8[0x100];
        if (cVar10 == '\0') {
          fVar23 = 0.0;
        }
        fVar23 = -(fVar15 * fVar14) + fVar15 * fVar23 + 0.0;
        if (cVar7 == '\0') {
          fVar23 = fVar20 + fVar16 * 0.0 + fVar23;
          if (cVar6 == '\0') goto LAB_0cb091fe;
LAB_0cb09374:
          fVar23 = fVar21 + fVar17 * *pfVar8 + fVar23;
        }
        else {
          fVar23 = fVar20 + fVar16 * param_1[0x100] + fVar23;
          if (cVar6 != '\0') goto LAB_0cb09374;
LAB_0cb091fe:
          fVar23 = fVar21 + fVar17 * 0.0 + fVar23;
        }
        if (cVar11 == '\0') {
          fVar13 = 0.0;
        }
        *param_2 = pfVar9[0x100] + (fVar22 + fVar18 * fVar13 + fVar23) * *pfVar9;
        param_2 = param_2 + 1;
        if (param_4 + 0x100 == pfVar9 + 1) {
          return;
        }
        cVar10 = *param_5;
        cVar7 = param_5[1];
        cVar6 = param_5[2];
        cVar11 = param_5[3];
        pfVar8 = pfVar8 + 1;
        pfVar9 = pfVar9 + 1;
        param_1 = param_1 + 1;
      } while( true );
    }
    fVar23 = 0.0;
  }
  else {
    fVar23 = (float)(longlong)iRam2ce8b6c0;
    bVar12 = bVar12 + 1;
  }
  pfVar9 = param_4;
  do {
    fVar19 = (*param_1 * (float)(longlong)iVar4 + param_1[0x100] * (float)(longlong)iVar5 +
              *pfVar8 * (float)(longlong)iVar3 + pfVar8[0x100] * fVar23) / (float)bVar12;
    fVar13 = fVar19;
    if (cVar10 != '\0') {
      fVar13 = *param_1;
    }
    fVar2 = fVar19;
    if (cVar7 != '\0') {
      fVar2 = param_1[0x100];
    }
    fVar13 = fVar20 + fVar2 * fVar16 + -(fVar15 * fVar14) + fVar13 * fVar15 + 0.0;
    if (cVar6 == '\0') {
      fVar13 = fVar21 + fVar19 * fVar17 + fVar13;
      if (cVar11 == '\0') goto LAB_0cb09324;
LAB_0cb092ea:
      *param_2 = pfVar9[0x100] + *pfVar9 * (fVar22 + pfVar8[0x100] * fVar18 + fVar13);
    }
    else {
      fVar13 = fVar21 + *pfVar8 * fVar17 + fVar13;
      if (cVar11 != '\0') goto LAB_0cb092ea;
LAB_0cb09324:
      *param_2 = pfVar9[0x100] + *pfVar9 * (fVar22 + fVar19 * fVar18 + fVar13);
    }
    if (pfVar9 + 1 == param_4 + 0x100) {
      return;
    }
    param_2 = param_2 + 1;
    cVar10 = *param_5;
    cVar7 = param_5[1];
    cVar6 = param_5[2];
    cVar11 = param_5[3];
    pfVar8 = pfVar8 + 1;
    pfVar9 = pfVar9 + 1;
    param_1 = param_1 + 1;
  } while( true );
}


