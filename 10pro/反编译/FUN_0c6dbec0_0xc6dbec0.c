// FUN_0c6dbec0 @ 0xc6dbec0  (thumb)

undefined4 FUN_0c6dbec0(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int iVar32;
  float *pfStack_50;
  float *pfStack_4c;
  
  iVar14 = *param_1;
  pfVar21 = (float *)param_1[4];
  iVar16 = *(int *)(*param_2 + 8);
  pfVar23 = *(float **)(*param_2 + 0x10);
  iVar24 = param_1[2];
  iVar9 = param_1[3];
  pfVar13 = pfVar21 + iVar14 * 2;
  pfVar10 = *(float **)(*param_3 + 0x10);
  pfVar11 = pfVar21 + iVar14 * 4;
  fVar30 = pfVar11[1] - *pfVar11;
  fVar31 = (float)FPMaxNum(0x38d1b717,fVar30);
  fVar28 = (255.0 / fVar31) * (0.0 - *pfVar11);
  bVar1 = fVar28 < 0.0 == NAN(fVar28);
  fVar29 = pfVar11[3] - pfVar11[2];
  fVar31 = (float)FPMaxNum(0x38d1b717,fVar29);
  fVar31 = (255.0 / fVar31) * (0.0 - pfVar11[2]);
  bVar2 = fVar31 < 0.0 == NAN(fVar31);
  pfVar18 = (float *)param_1[1];
  pfVar3 = pfVar11 + 6;
  if (((int)(fVar28 + (float)((uint)(fVar28 != 0.0 && bVar1) * 0x3f000000 +
                             (uint)(fVar28 == 0.0 || !bVar1) * -0x41000000)) == 0x80) &&
     ((int)(fVar31 + (float)((uint)(fVar31 != 0.0 && bVar2) * 0x3f000000 +
                            (uint)(fVar31 == 0.0 || !bVar2) * -0x41000000)) == 0x80)) {
    pfVar12 = pfVar23 + iVar16;
    pfVar4 = pfVar12 + iVar14 * 3;
    pfVar20 = pfVar12 + iVar14 * 6;
    pfVar11 = pfVar11 + iVar14 * 3 + 6;
    pfVar17 = pfVar20 + iVar14 * 4;
    pfVar22 = pfVar20 + iVar14 * 2;
    pfVar7 = (float *)((int)pfVar17 + iVar14);
    pfVar8 = pfVar4;
    for (iVar15 = 0; iVar15 < iVar14 * 3; iVar15 = iVar15 + 1) {
      fVar31 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      *pfVar8 = (fVar29 / 255.0) * 0.007874016 * fVar31;
      pfVar8 = pfVar8 + 1;
    }
    fVar28 = 0.0;
    pfVar11 = pfVar23;
    fVar31 = fVar28;
    for (iVar15 = 0; iVar15 < iVar16; iVar15 = iVar15 + 1) {
      fVar29 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      if ((int)((uint)(fVar29 < fVar31) << 0x1f) < 0) {
        fVar31 = fVar29;
      }
      bVar1 = fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28));
      fVar28 = (float)((uint)(fVar29 != fVar28 && bVar1) * (int)fVar29 +
                      (uint)(fVar29 == fVar28 || !bVar1) * (int)fVar28);
    }
    fVar29 = fVar28 - fVar31;
    if ((fVar29 != 0.0 && fVar29 < 0.0 == NAN(fVar29)) && (fVar31 != 0.0)) {
      fVar27 = (fVar31 * -255.0) / fVar29;
      fVar26 = (float)FPRoundInt(fVar27,0x20,2,0);
      fVar25 = fVar27 - fVar26;
      if ((6.1035156e-05 < fVar25) && (fVar25 < 0.99993896 != NAN(fVar25))) {
        if (fVar25 < 0.5 == NAN(fVar25)) {
          fVar26 = fVar26 + 1.0;
        }
        if (fVar27 <= 63.75) {
          fVar31 = (fVar26 * fVar28) / (fVar26 - 255.0);
        }
        else if (fVar27 < 192.25 == NAN(fVar27)) {
          fVar28 = fVar31 - (fVar31 * 255.0) / fVar26;
        }
        else {
          fVar29 = (fVar27 - fVar26) * fVar29;
          fVar31 = fVar31 + fVar29 * 0.003921569;
          fVar28 = fVar28 + fVar29 * 0.003921569;
        }
      }
    }
    fVar28 = (fVar28 - fVar31) / 255.0;
    if ((int)((uint)(fVar28 < 1e-06) << 0x1f) < 0) {
      fVar28 = 1e-06;
    }
    fVar31 = -fVar31 / fVar28;
    bVar1 = fVar31 < 0.0 == NAN(fVar31);
    iVar32 = (int)(fVar31 + (float)((uint)(fVar31 != 0.0 && bVar1) * 0x3f000000 +
                                   (uint)(fVar31 == 0.0 || !bVar1) * -0x41000000));
    pfVar11 = pfVar12;
    for (iVar15 = 0; iVar15 < iVar14 * 3; iVar15 = iVar15 + 1) {
      fVar31 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      *pfVar11 = fVar28 * (fVar30 / 255.0) * fVar31;
      pfVar11 = pfVar11 + 1;
    }
    for (iVar15 = 0; iVar15 < iVar16; iVar15 = iVar15 + 1) {
      fVar31 = *pfVar23;
      pfVar23 = pfVar23 + 1;
      fVar31 = fVar31 / fVar28;
      bVar1 = fVar31 < 0.0 == NAN(fVar31);
      iVar19 = (int)(fVar31 + (float)((uint)(fVar31 != 0.0 && bVar1) * 0x3f000000 +
                                     (uint)(fVar31 == 0.0 || !bVar1) * -0x41000000)) + iVar32;
      if (iVar19 < 0) {
        uVar6 = 0;
      }
      else {
        if (0xfe < iVar19) {
          iVar19 = 0xff;
        }
        uVar6 = (undefined1)iVar19;
      }
      *(undefined1 *)((int)(pfVar7 + iVar14) + iVar15) = uVar6;
    }
    pfVar3 = pfVar18;
    for (iVar15 = 0; iVar15 < iVar14; iVar15 = iVar15 + 1) {
      fVar31 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar31 = fVar31 * 127.0 + 128.0;
      bVar1 = fVar31 < 0.0 == NAN(fVar31);
      iVar19 = (int)(fVar31 + (float)((uint)(fVar31 != 0.0 && bVar1) * 0x3f000000 +
                                     (uint)(fVar31 == 0.0 || !bVar1) * -0x41000000));
      if (iVar19 < 0) {
        uVar6 = 0;
      }
      else {
        if (0xfe < iVar19) {
          iVar19 = 0xff;
        }
        uVar6 = (undefined1)iVar19;
      }
      *(undefined1 *)((int)pfVar17 + iVar15) = uVar6;
    }
    iVar19 = iVar14 * 2;
    FUN_0c6dbe0c();
    pfVar3 = pfVar22;
    pfStack_4c = pfVar12;
    for (iVar15 = 0; iVar15 < iVar19; iVar15 = iVar15 + 1) {
      fVar28 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      fVar31 = *pfStack_4c;
      pfStack_4c = pfStack_4c + 1;
      *pfVar3 = fVar28 + (float)(longlong)(int)pfVar20[iVar15] * fVar31;
      pfVar3 = pfVar3 + 1;
    }
    FUN_0c6dbe0c(pfVar17,iVar9,pfVar20,iVar14,iVar19,0x80);
    pfVar3 = pfVar22;
    pfStack_50 = pfVar4;
    for (iVar15 = 0; iVar15 < iVar19; iVar15 = iVar15 + 1) {
      fVar31 = *pfStack_50;
      pfStack_50 = pfStack_50 + 1;
      *pfVar3 = *pfVar3 + (float)(longlong)(int)pfVar20[iVar15] * fVar31;
      pfVar3 = pfVar3 + 1;
    }
    pfVar3 = pfVar22;
    for (iVar15 = 0; iVar15 < iVar19; iVar15 = iVar15 + 1) {
      fVar28 = *pfVar3;
      fVar31 = 1.6516363e+38;
      if (fVar28 != -88.0 && fVar28 < -88.0 == NAN(fVar28)) {
        fVar31 = (float)FUN_0c684530(-fVar28);
      }
      *pfVar3 = 1.0 / (fVar31 + 1.0);
      pfVar3 = pfVar3 + 1;
    }
    FUN_0c6dbe0c(pfVar7 + iVar14,iVar24 + iVar14 * iVar16 * 2,pfVar20,iVar16,iVar14,iVar32);
    pfVar12 = pfVar12 + iVar14 * 2;
    pfVar3 = pfVar7;
    pfVar11 = pfVar13;
    for (iVar16 = 0; iVar16 < iVar14; iVar16 = iVar16 + 1) {
      fVar31 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      fVar28 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      *pfVar3 = fVar28 + (float)(longlong)(int)pfVar20[iVar16] * fVar31;
      pfVar3 = pfVar3 + 1;
    }
    FUN_0c6dbe0c(pfVar17,iVar9 + iVar14 * iVar14 * 2,pfVar20,iVar14,iVar14,0x80);
    pfVar17 = pfVar17 + -iVar14;
    pfVar4 = pfVar4 + iVar14 * 2;
    pfVar13 = pfVar13 + iVar14;
    pfVar3 = pfVar7;
    for (iVar9 = 0; iVar9 < iVar14; iVar9 = iVar9 + 1) {
      fVar31 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar29 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      fVar28 = *pfVar17;
      pfVar17 = pfVar17 + 1;
      *pfVar3 = *pfVar3 + (fVar29 + (float)(longlong)(int)pfVar20[iVar9] * fVar31) * fVar28;
      pfVar3 = pfVar3 + 1;
    }
    pfVar3 = pfVar7;
    for (iVar9 = 0; iVar9 < iVar14; iVar9 = iVar9 + 1) {
      fVar31 = (float)_fusion_lyra_service_online(*pfVar3);
      *pfVar3 = fVar31;
      pfVar3 = pfVar3 + 1;
    }
    for (iVar9 = 0; iVar9 < iVar14; iVar9 = iVar9 + 1) {
      fVar28 = *pfVar22;
      pfVar22 = pfVar22 + 1;
      fVar31 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar31 = (1.0 - fVar28) * fVar31 + fVar28 * *pfVar18;
      *pfVar18 = fVar31;
      pfVar18 = pfVar18 + 1;
      *pfVar10 = fVar31;
      pfVar10 = pfVar10 + 1;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0xf000000e;
  }
  return uVar5;
}


