// FUN_0cadf5c0 @ 0xcadf5c0  (thumb)

bool FUN_0cadf5c0(uint *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  float *pfVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  float fVar16;
  float extraout_s14;
  float fVar17;
  float extraout_s15;
  float fVar18;
  float fVar19;
  float afStack_60 [11];
  
  iVar6 = *(int *)(iRam2013e900 + 0x28) + 1;
  if (iVar6 < 0x186a1) {
    *(int *)(iRam2013e900 + 0x28) = iVar6;
  }
  else {
    *(undefined4 *)(iRam2013e900 + 0x28) = 100;
    iRam2013e904 = 0x32;
    if ((int)uRam2013e920 < 0x18651) {
      uRam2013e920 = 0;
    }
    else {
      uRam2013e920 = uRam2013e920 - 0x1863c;
    }
  }
  if ((uRam2013e910 != 0 || uRam2013e914 != 0) &&
     (uVar3 = (uint)(*param_1 < uRam2013e910),
     param_1[1] - uRam2013e914 != uVar3 ||
     (param_1[1] - uRam2013e914) - uVar3 < (uint)(50000 < *param_1 - uRam2013e910))) {
    FUN_0c561638(4,0x2ce1a1d2,0x2ce19ef5,0x2ce1a1ac);
  }
  iVar6 = iRam2013e900;
  uRam2013e910 = *param_1;
  uRam2013e914 = param_1[1];
  iRam2013e908 = iRam2013e908 + 1;
  if (2 < iRam2013e908) {
    iRam2013e908 = 0;
  }
  iVar11 = *(int *)(iRam2013e900 + 0x994);
  uVar3 = param_1[1];
  uVar5 = param_1[2];
  uVar7 = param_1[3];
  iVar10 = iVar11 * 0x18 + iRam2013e900;
  iVar13 = *(int *)(iRam2013e900 + 0x998);
  *(uint *)(iVar10 + 0x30) = *param_1;
  *(uint *)(iVar10 + 0x34) = uVar3;
  *(uint *)(iVar10 + 0x38) = uVar5;
  *(uint *)(iVar10 + 0x3c) = uVar7;
  uVar3 = param_1[5];
  *(uint *)(iVar10 + 0x40) = param_1[4];
  *(uint *)(iVar10 + 0x44) = uVar3;
  bVar14 = iVar13 == 100;
  if (bVar14) {
    iVar13 = (*(int *)(iVar6 + 0x990) + 1) % 100;
  }
  else {
    iVar13 = iVar13 + 1;
  }
  if (!bVar14) {
    *(int *)(iVar6 + 0x998) = iVar13;
  }
  if (bVar14) {
    *(int *)(iVar6 + 0x990) = iVar13;
  }
  *(int *)(iVar6 + 0x994) = (iVar11 + 1) % 100;
  fVar17 = (float)param_1[4];
  if ((int)((uint)(fVar17 < *(float *)(iVar6 + 0x10)) << 0x1f) < 0) {
    fVar16 = *(float *)(iVar6 + 0x14);
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
      iVar13 = 0;
    }
    else {
      iVar13 = 1;
    }
  }
  else {
    iVar13 = 0;
  }
  iVar8 = *(int *)(iVar6 + 0x9f4);
  iVar10 = *(int *)(iVar6 + 0x9f8);
  iVar11 = iVar8 * 4 + iVar6;
  bVar14 = iVar10 == 0x14;
  *(int *)(iVar6 + 0x18) = iVar13;
  *(int *)(iVar11 + 0x9a0) = iVar13;
  if (bVar14) {
    iVar11 = *(int *)(iVar6 + 0x9f0) + 1;
    iVar13 = iVar11 / 0x14;
    iVar10 = 0x14;
  }
  else {
    iVar10 = iVar10 + 1;
  }
  if (bVar14) {
    iVar11 = iVar11 - iVar10 * iVar13;
  }
  else {
    *(int *)(iVar6 + 0x9f8) = iVar10;
  }
  if (bVar14) {
    *(int *)(iVar6 + 0x9f0) = iVar11;
  }
  *(int *)(iVar6 + 0x9f4) = (iVar8 + 1) % 0x14;
  uVar1 = FUN_0ca9d35c((float)param_1[3] * (float)param_1[3] + (float)param_1[2] * (float)param_1[2]
                      );
  uVar15 = FUN_0caa097c(uVar1);
  fVar17 = (float)FUN_0ca9d9fc((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  fVar16 = *(float *)(iVar6 + 0x1c);
  iVar13 = *(int *)(iVar6 + 0xa54);
  iVar10 = iVar6 + *(int *)(iVar6 + 0xa50) * 4;
  *(uint *)(iVar10 + 0x9fc) =
       (uint)(fVar16 != fVar17 && fVar16 < fVar17 == (NAN(fVar16) || NAN(fVar17)));
  bVar14 = iVar13 == 0x14;
  if (bVar14) {
    iVar10 = (*(int *)(iVar6 + 0xa4c) + 1) % 0x14;
    iVar13 = 0x14;
  }
  else {
    iVar13 = iVar13 + 1;
  }
  if (bVar14) {
    *(int *)(iVar6 + 0xa4c) = iVar10;
  }
  if (!bVar14) {
    *(int *)(iVar6 + 0xa54) = iVar13;
  }
  *(int *)(iVar6 + 0xa50) = (*(int *)(iVar6 + 0xa50) + 1) % 0x14;
  if (*(int *)(iVar6 + 0x998) != 100) {
    return true;
  }
  if (*(int *)(iVar6 + 0x20) == 0) {
    iVar13 = FUN_0cadf3ec(iVar6 + 0x9a0);
    if ((iVar13 == 0) ||
       (extraout_s14 == extraout_s15 ||
        extraout_s14 < extraout_s15 != (NAN(extraout_s14) || NAN(extraout_s15)))) {
LAB_0cadf794:
      if (5 < *(int *)(iVar6 + 0x28) - iRam2013e904) {
        FUN_0c561638(3,0x2ce1a300,0x2ce1a2f3);
      }
      iVar6 = iRam2013e900;
      iRam2013e904 = *(undefined4 *)(iRam2013e900 + 0x28);
      *(undefined4 *)(iRam2013e900 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x24) = 0;
      *param_2 = 3;
      return false;
    }
  }
  else if ((*(int *)(iVar6 + 0x20) != 1) || (iVar13 = FUN_0cadf3ec(iVar6 + 0x9a0), iVar13 == 0))
  goto LAB_0cadf794;
  *(undefined4 *)(iVar6 + 0x24) = 1;
  *param_2 = 1;
  if (iRam2013e908 != 1) {
    *(undefined4 *)(iRam2013e900 + 0x20) = *(undefined4 *)(iRam2013e900 + 0x24);
    return true;
  }
  iVar6 = 0;
  do {
    iVar10 = iRam2013e900;
    iVar13 = iVar6;
    if (100 - *(int *)(iRam2013e900 + 0x994) <= iVar6) {
      iVar13 = -(100 - iVar6);
    }
    iVar11 = (*(int *)(iRam2013e900 + 0x994) + iVar13) * 0x18 + iRam2013e900;
    fVar17 = *(float *)(iVar11 + 0x38);
    iVar13 = iVar6 * 4 + iRam2013e900;
    *(float *)(iVar13 + 0xda8) = fVar17;
    fVar18 = *(float *)(iVar11 + 0x3c);
    *(float *)(iVar13 + 0xf38) = fVar18;
    fVar16 = *(float *)(iVar11 + 0x40);
    *(float *)(iVar13 + 0x10c8) = fVar16;
    uVar1 = FUN_0ca9d35c(fVar18 * fVar18 + fVar17 * fVar17 + fVar16 * fVar16);
    uVar15 = FUN_0caa097c(uVar1);
    uVar1 = FUN_0ca9d9fc((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    iVar13 = iVar6 + 0x496;
    iVar6 = iVar6 + 1;
    *(undefined4 *)(iVar10 + iVar13 * 4) = uVar1;
  } while (iVar6 != 100);
  func_0x0cbbb388(iVar10 + 0xc18,iVar10 + 0x10c8,400);
  uVar3 = FUN_0cadf354(0,uRam2013e8fc,iVar10 + 0xc18,0x2013e91c,0x2013e918);
  if (uVar3 != 0) {
    FUN_0c561638(3,0x2ce1a1fb,0x2ce1a1e5,uVar3);
  }
  if ((((int)(*(int *)(iRam2013e900 + 0x28) - uRam2013e920) < 0x50) && (uRam2013e924 == 1)) &&
     (uVar3 == 1)) {
    FUN_0c561638(3,0x2ce1a225,0x2ce1a206);
    uVar3 = 0;
  }
  if ((*(int *)(iRam2013e900 + 0x28) - iRam2013e904 < 0x32) && (uVar3 == 1)) {
    FUN_0c561638(3,0x2ce1a254,0x2ce1a240);
  }
  else if (uVar3 != 0) {
    fVar19 = 0.0;
    pfVar2 = (float *)(iRam2013e900 + 0xda8);
    fVar17 = fVar19;
    fVar16 = fVar19;
    fVar18 = fVar19;
    do {
      pfVar9 = pfVar2 + 1;
      fVar19 = fVar19 + *pfVar2 * 0.01;
      fVar17 = fVar17 + pfVar2[100] * 0.01;
      fVar16 = fVar16 + fVar19 * 0.01;
      fVar18 = fVar18 + fVar17 * 0.01;
      pfVar2 = pfVar9;
    } while ((float *)(iRam2013e900 + 0xf38) != pfVar9);
    uVar1 = FUN_0ca9d35c(fVar18 * fVar18 + fVar16 * fVar16);
    uVar15 = FUN_0caa097c(uVar1);
    fVar17 = (float)FUN_0ca9d9fc((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    if (fVar17 != 3.0 && fVar17 < 3.0 == NAN(fVar17)) {
      FUN_0ca9d35c();
      FUN_0c561638(3,0x2ce1a270,0x2ce1a264);
      uVar3 = 0;
    }
    iVar6 = 1;
    bVar14 = false;
    do {
      fVar17 = ABS(*(float *)(iRam2013e900 + (iVar6 + 0x432) * 4) -
                   *(float *)(iRam2013e900 + (iVar6 + 0x431) * 4));
      if (fVar17 != 1.5 && fVar17 < 1.5 == NAN(fVar17)) {
        FUN_0ca9d35c(fVar17);
        FUN_0c561638(3,0x2ce1a29c,0x2ce1a288);
        if (fVar17 == 20.0 || fVar17 < 20.0 != NAN(fVar17)) {
          bVar14 = true;
        }
        else {
          bVar14 = false;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 100);
    if (!bVar14) {
      FUN_0ca9d35c(fVar17);
      FUN_0c561638(3,0x2ce1a29c,0x2ce1a2a8);
      uVar3 = 0;
    }
    iVar6 = 0;
    iVar13 = 0;
    pfVar2 = (float *)(iRam2013e900 + 0x10c8);
    do {
      fVar17 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      if (fVar17 == 10.0 || fVar17 < 10.0 != NAN(fVar17)) {
        if (0 < iVar13) {
          if (iVar6 < iVar13) {
            iVar6 = iVar13;
          }
          iVar13 = 0;
        }
      }
      else {
        iVar13 = iVar13 + 1;
      }
    } while (pfVar2 != (float *)(iRam2013e900 + 0x1258));
    if ((0 < iVar13) && (iVar6 < iVar13)) {
      iVar6 = iVar13;
    }
    if (0xe < iVar6) {
      FUN_0c561638(3,0x2ce1a2c7,0x2ce1a2b9);
      uVar3 = 0;
    }
    iVar6 = iRam2013e900;
    iVar13 = FUN_0cadf588(iRam2013e900 + 0x10c8,100);
    if ((0 < iVar13) && (func_0x0cbbb510(afStack_60,0,0x28), iVar13 < 100)) {
      pfVar9 = (float *)(iVar6 + (iVar13 + 0x423) * 4);
      pfVar12 = pfVar9 + 10;
      pfVar2 = afStack_60;
      do {
        fVar17 = *pfVar9;
        fVar16 = pfVar9[1];
        pfVar9 = pfVar9 + 2;
        *pfVar2 = fVar17;
        pfVar2[1] = fVar16;
        pfVar2 = pfVar2 + 2;
      } while (pfVar9 != pfVar12);
      pfVar2 = afStack_60;
      fVar17 = 0.0;
      cVar4 = '\0';
      pfVar9 = pfVar2;
      do {
        fVar16 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        cVar4 = cVar4 + '\x01';
        fVar17 = fVar17 + fVar16;
      } while (cVar4 != '\n');
      fVar16 = 0.0;
      cVar4 = '\0';
      do {
        fVar18 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        fVar18 = fVar18 - fVar17 / 10.0;
        cVar4 = cVar4 + '\x01';
        fVar16 = fVar16 + fVar18 * fVar18;
      } while (cVar4 != '\n');
      if ((int)((uint)(fVar16 / 9.0 < 0.01) << 0x1f) < 0) {
        FUN_0ca9d35c(fVar16 / 9.0);
        FUN_0c561638(3,0x2ce1a2e5,0x2ce1a2d7);
        goto LAB_0cadf924;
      }
    }
    if (uVar3 != 0) {
      uRam2013e924 = uVar3;
    }
    goto LAB_0cadf926;
  }
LAB_0cadf924:
  uVar3 = 0;
LAB_0cadf926:
  uVar7 = (uVar3 & 0xff) - 1;
  uVar5 = uVar7;
  if (uVar7 < 2) {
    uVar5 = *(uint *)(iRam2013e900 + 0x28);
  }
  param_2[1] = (char)uVar3;
  if (uVar7 < 2) {
    uRam2013e920 = uVar5;
  }
  *(undefined4 *)(iRam2013e900 + 0x20) = *(undefined4 *)(iRam2013e900 + 0x24);
  return param_2[1] == '\0';
}


