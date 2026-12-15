// FUN_0cada1bc @ 0xcada1bc  (thumb)

uint FUN_0cada1bc(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  char cVar21;
  bool bVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float *pfStack_b4c;
  float *pfStack_b48;
  float *pfStack_b44;
  float afStack_b38 [100];
  float afStack_9a8 [89];
  float afStack_844 [11];
  float afStack_818 [100];
  float afStack_688 [100];
  float afStack_4f8 [100];
  float afStack_368 [100];
  float afStack_1d8 [6];
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  
  pfVar13 = (float *)(param_1 + 0x1670);
  pfVar15 = pfVar13;
  pfVar9 = (float *)(param_1 + 0x5b10);
  do {
    *pfVar9 = (*pfVar15 + 5.7190573e-06) / 0.547079;
    pfVar9[1] = (pfVar15[200] - 0.00017979978) / 0.67290354;
    pfVar19 = pfVar9 + 3;
    pfVar9[2] = (pfVar15[400] - 0.00035503655) / 0.85161936;
    pfVar15 = pfVar15 + 2;
    pfVar9 = pfVar19;
  } while (pfVar19 != (float *)(param_1 + 0x5fc0));
  FUN_0cada1a0(param_1);
  FUN_0cacd0e0(param_1 + 0x5b08,2);
  fVar26 = *(float *)(param_1 + 0x5b0c);
  if (fVar26 == 0.7 || fVar26 < 0.7 != NAN(fVar26)) goto LAB_0cada6c2;
  func_0x0cbbb510(afStack_b38,0,400);
  func_0x0cbbb510(afStack_9a8,0,400);
  func_0x0cbbb510(afStack_844 + 0xb,0,400);
  func_0x0cbbb510(afStack_688,0,400);
  func_0x0cbbb510(afStack_4f8,0,400);
  pfVar15 = afStack_b38;
  pfVar16 = afStack_4f8;
  func_0x0cbbb510(afStack_368,0,400);
  pfStack_b48 = afStack_844 + 0xb;
  pfStack_b4c = afStack_688;
  pfStack_b44 = afStack_368;
  pfVar7 = (float *)(param_1 + 0x1cb0);
  pfVar10 = (float *)(param_1 + 0x22f0);
  pfVar5 = afStack_368;
  pfVar20 = afStack_688;
  pfVar17 = afStack_844 + 0xb;
  pfVar9 = afStack_9a8;
  pfVar19 = pfVar15;
  pfVar18 = pfVar16;
  do {
    *pfVar19 = *pfVar13;
    pfVar19 = pfVar19 + 1;
    *pfVar9 = pfVar13[200];
    pfVar9 = pfVar9 + 1;
    *pfVar17 = *pfVar7;
    pfVar17 = pfVar17 + 1;
    *pfVar20 = pfVar7[200];
    pfVar20 = pfVar20 + 1;
    *pfVar18 = *pfVar10;
    pfVar18 = pfVar18 + 1;
    pfVar13 = pfVar13 + 2;
    *pfVar5 = pfVar10[200];
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 2;
    pfVar10 = pfVar10 + 2;
  } while (pfVar13 != (float *)(param_1 + 0x1990));
  pfVar18 = afStack_1d8;
  fVar26 = 0.0;
  func_0x0cbbb510(afStack_1d8,0,400);
  pfVar9 = afStack_844 + 0xb;
  pfVar13 = afStack_9a8;
  pfVar19 = pfVar18;
  do {
    fVar23 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    fVar28 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    fVar29 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    fVar23 = (float)FUN_0ca9f204(fVar23 * fVar23 + fVar28 * fVar28 + fVar29 * fVar29);
    *pfVar19 = fVar23;
    pfVar19 = pfVar19 + 1;
    fVar26 = fVar26 + fVar23;
  } while (pfVar15 != afStack_9a8);
  fVar23 = 0.0;
  fVar26 = fVar26 / 100.0;
  iVar11 = 0;
  pfVar15 = afStack_1d8;
  do {
    fVar28 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    iVar11 = iVar11 + 1;
    fVar23 = fVar23 + fVar28;
  } while (iVar11 != 0x14);
  fVar28 = 0.0;
  iVar11 = 0;
  pfVar15 = afStack_1d8;
  do {
    fVar29 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    fVar29 = fVar29 - fVar23 / 20.0;
    iVar11 = iVar11 + 1;
    fVar28 = fVar28 + fVar29 * fVar29;
  } while (iVar11 != 0x14);
  fVar23 = (float)FUN_0ca9f204(fVar28 / 20.0);
  iVar11 = 0;
  fVar28 = 0.0;
  pfVar15 = afStack_1d8;
  do {
    fVar29 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    iVar11 = iVar11 + 1;
    fVar28 = fVar28 + (fVar29 - fVar26) * (fVar29 - fVar26);
  } while (iVar11 != 100);
  fVar28 = (float)FUN_0ca9f204(fVar28 / 100.0);
  fVar29 = -1e+09;
  iVar11 = 0;
  pfVar15 = afStack_1d8;
  do {
    fVar30 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    iVar11 = iVar11 + 1;
    bVar22 = fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29));
    fVar29 = (float)((uint)(fVar30 != fVar29 && bVar22) * (int)fVar30 +
                    (uint)(fVar30 == fVar29 || !bVar22) * (int)fVar29);
  } while (iVar11 != 100);
  fVar30 = 1e+09;
  fVar33 = -1e+09;
  fVar27 = 0.0;
  iVar11 = 0;
  pfVar15 = afStack_1d8;
  do {
    fVar31 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    bVar22 = fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33));
    fVar33 = (float)((uint)(fVar31 != fVar33 && bVar22) * (int)fVar31 +
                    (uint)(fVar31 == fVar33 || !bVar22) * (int)fVar33);
    iVar11 = iVar11 + 1;
    if ((int)((uint)(fVar31 < fVar30) << 0x1f) < 0) {
      fVar30 = fVar31;
    }
    fVar27 = fVar27 + fVar31;
  } while (iVar11 != 100);
  fVar31 = 0.0;
  iVar11 = 0;
  pfVar15 = afStack_1d8;
  do {
    fVar32 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    fVar32 = fVar32 - fVar27 / 100.0;
    iVar11 = iVar11 + 1;
    fVar31 = fVar31 + fVar32 * fVar32;
  } while (iVar11 != 100);
  fVar27 = (float)FUN_0ca9f204(fVar31 / 100.0);
  if (((int)((uint)(fVar27 < 0.1) << 0x1f) < 0) ||
     ((int)((uint)(fVar33 - fVar30 < 0.5) << 0x1f) < 0)) {
LAB_0cada6c6:
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    fVar30 = -1e+09;
    iVar12 = 1;
    pfVar15 = afStack_1d8;
    do {
      fVar27 = *pfVar15;
      fVar33 = pfVar15[1];
      if ((fVar33 != fVar27 && fVar33 < fVar27 == (NAN(fVar33) || NAN(fVar27))) &&
         (fVar27 = pfVar15[2], fVar33 != fVar27 && fVar33 < fVar27 == (NAN(fVar33) || NAN(fVar27))))
      {
        bVar22 = fVar33 != fVar30;
        if (bVar22 && fVar33 < fVar30 == (NAN(fVar33) || NAN(fVar30))) {
          iVar11 = iVar12;
        }
        bVar2 = fVar33 < fVar30 == (NAN(fVar33) || NAN(fVar30));
        fVar30 = (float)((uint)(bVar22 && bVar2) * (int)fVar33 +
                        (uint)(!bVar22 || !bVar2) * (int)fVar30);
      }
      iVar12 = iVar12 + 1;
      pfVar15 = pfVar15 + 1;
    } while (iVar12 != 99);
    if ((int)((uint)(fVar30 < 3.0) << 0x1f) < 0) goto LAB_0cada6c6;
    iVar6 = 0;
    iVar8 = 1;
    iVar12 = -1000;
    pfVar15 = afStack_1d8;
    do {
      if (iVar11 != iVar8) {
        fVar33 = pfVar15[1];
        fVar27 = *pfVar15;
        if ((((fVar33 != fVar27 && fVar33 < fVar27 == (NAN(fVar33) || NAN(fVar27))) &&
             (fVar27 = pfVar15[2],
             fVar33 != fVar27 && fVar33 < fVar27 == (NAN(fVar33) || NAN(fVar27)))) &&
            (fVar27 = fVar30 * 0.5,
            fVar33 != fVar27 && fVar33 < fVar27 == (NAN(fVar33) || NAN(fVar27)))) &&
           (6 < (iVar8 - iVar12) + 3U)) {
          iVar14 = iVar8 - iVar11;
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          iVar12 = iVar8;
          if (0x14 < iVar14) {
            iVar6 = iVar6 + 1;
          }
        }
      }
      iVar8 = iVar8 + 1;
      pfVar15 = pfVar15 + 1;
    } while (iVar8 != 99);
    if (iVar6 == 0) {
      iVar11 = 1;
    }
    else {
      iVar11 = 2;
    }
    *(int *)(iRam2013e6d0 * 4 + 0x2013e6c4) = iVar11;
    iRam2013e6d0 = (iRam2013e6d0 + 1) % 3;
  }
  if ((iRam2013e6c4 == 2) || (iRam2013e6c8 == 2)) {
    bVar22 = true;
  }
  else {
    bVar22 = iRam2013e6cc == 2;
  }
  iVar6 = 0;
  fVar28 = fVar26 + fVar28;
  iVar12 = 0;
  do {
    fVar30 = *pfVar18;
    pfVar18 = pfVar18 + 1;
    iVar12 = iVar12 + 1;
    if (fVar30 != fVar28 && fVar30 < fVar28 == (NAN(fVar30) || NAN(fVar28))) {
      iVar6 = iVar6 + 1;
    }
  } while (iVar12 != 100);
  iVar12 = 1;
  pfVar9 = afStack_b38;
  pfVar15 = afStack_844 + 0xc;
  pfVar13 = afStack_9a8;
  fVar28 = afStack_818[0];
  fVar30 = afStack_b38[0];
  fVar27 = afStack_9a8[0];
  do {
    pfVar9 = pfVar9 + 1;
    pfVar13 = pfVar13 + 1;
    fVar33 = *pfVar9;
    bVar2 = fVar33 < fVar30 == (NAN(fVar33) || NAN(fVar30));
    fVar30 = (float)((uint)(fVar33 != fVar30 && bVar2) * (int)fVar33 +
                    (uint)(fVar33 == fVar30 || !bVar2) * (int)fVar30);
    if ((int)((uint)(fVar33 < afStack_b38[0]) << 0x1f) < 0) {
      afStack_b38[0] = fVar33;
    }
    fVar33 = *pfVar13;
    bVar2 = fVar33 < fVar27 == (NAN(fVar33) || NAN(fVar27));
    fVar27 = (float)((uint)(fVar33 != fVar27 && bVar2) * (int)fVar33 +
                    (uint)(fVar33 == fVar27 || !bVar2) * (int)fVar27);
    if ((int)((uint)(fVar33 < afStack_9a8[0]) << 0x1f) < 0) {
      afStack_9a8[0] = fVar33;
    }
    fVar33 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    bVar2 = fVar33 < fVar28 == (NAN(fVar33) || NAN(fVar28));
    fVar28 = (float)((uint)(fVar33 != fVar28 && bVar2) * (int)fVar33 +
                    (uint)(fVar33 == fVar28 || !bVar2) * (int)fVar28);
    iVar12 = iVar12 + 1;
    if ((int)((uint)(fVar33 < afStack_818[0]) << 0x1f) < 0) {
      afStack_818[0] = fVar33;
    }
  } while (iVar12 != 100);
  fVar30 = (fVar30 - afStack_b38[0]) - (fVar28 - afStack_818[0]);
  if (fVar30 == 10.0 || fVar30 < 10.0 != NAN(fVar30)) {
    fVar28 = (fVar27 - afStack_9a8[0]) - (fVar28 - afStack_818[0]);
    if (fVar28 == 10.0 || fVar28 < 10.0 != NAN(fVar28)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = false;
  }
  if ((((int)((uint)(fVar23 < 0.5) << 0x1f) < 0) &&
      (fVar29 = fVar29 - fVar26, fVar29 != 3.0 && fVar29 < 3.0 == NAN(fVar29))) &&
     ((iVar11 == 1 && (((iVar6 < 0x14 && (!bVar22)) && (bVar2)))))) {
    iVar11 = 1;
    pfVar15 = afStack_9a8;
    do {
      fVar26 = pfVar15[1];
      if (*pfVar15 <= fVar26) {
        if (((fVar26 != *pfVar15) &&
            (fVar23 = pfVar15[2],
            fVar26 != fVar23 && fVar26 < fVar23 == (NAN(fVar26) || NAN(fVar23)))) &&
           (fVar26 != 5.0 && fVar26 < 5.0 == NAN(fVar26))) break;
      }
      else if (((int)((uint)(fVar26 < pfVar15[2]) << 0x1f) < 0) &&
              ((int)((uint)(fVar26 < -8.0) << 0x1f) < 0)) {
        pfVar15 = afStack_9a8 + iVar11;
        goto LAB_0cada7a6;
      }
      iVar11 = iVar11 + 1;
      pfVar15 = pfVar15 + 1;
    } while (iVar11 != 99);
LAB_0cada734:
    iVar11 = 1;
    pfVar15 = afStack_844 + 0xb;
    do {
      fVar23 = pfVar15[1];
      fVar26 = *pfVar15;
      bVar4 = (byte)(((uint)(fVar23 == fVar26) << 0x1e) >> 0x18);
      cVar21 = -((char)((byte)(((uint)(fVar23 < fVar26) << 0x1f) >> 0x18) | bVar4) >> 7);
      if ((bool)(bVar4 >> 6) || (bool)cVar21 != (NAN(fVar23) || NAN(fVar26))) {
        if (((cVar21 != '\0') && ((int)((uint)(fVar23 < pfVar15[2]) << 0x1f) < 0)) &&
           ((int)((uint)(fVar23 < -8.0) << 0x1f) < 0)) break;
      }
      else {
        fVar26 = pfVar15[2];
        if ((fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) &&
           (fVar23 != 8.0 && fVar23 < 8.0 == NAN(fVar23))) {
          pfVar15 = afStack_844 + iVar11 + 0xb;
          goto LAB_0cadaaa2;
        }
      }
      iVar11 = iVar11 + 1;
      pfVar15 = pfVar15 + 1;
    } while (iVar11 != 99);
LAB_0cada7f0:
    iVar11 = 1;
    pfVar15 = afStack_844 + 0xb;
LAB_0cada7f8:
    pfVar9 = pfVar15 + 1;
    fVar26 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    if ((-1 < (int)((uint)(*pfVar9 < fVar26) << 0x1f)) ||
       (fVar26 = fVar26 - *pfVar9, fVar26 == 5.0 || fVar26 < 5.0 != NAN(fVar26))) goto LAB_0cada81a;
    if (iVar11 < 0x10) goto LAB_0cada820;
    func_0x0cbbb510(afStack_1d8,0,0x28);
    afStack_1d8[0] = afStack_844[iVar11];
    afStack_1d8[1] = afStack_844[iVar11 + 1];
    afStack_1d8[2] = afStack_844[iVar11 + 2];
    afStack_1d8[3] = afStack_844[iVar11 + 3];
    afStack_1d8[4] = afStack_844[iVar11 + 4];
    afStack_1d8[5] = afStack_844[iVar11 + 5];
    fStack_1c0 = afStack_844[iVar11 + 6];
    fStack_1bc = afStack_844[iVar11 + 7];
    pfVar9 = afStack_1d8;
    fVar26 = 0.0;
    fStack_1b8 = afStack_844[iVar11 + 8];
    fStack_1b4 = afStack_844[iVar11 + 9];
    iVar11 = 0;
    pfVar15 = pfVar9;
    do {
      fVar23 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      iVar11 = iVar11 + 1;
      fVar26 = fVar26 + fVar23;
    } while (iVar11 != 10);
    fVar23 = 0.0;
    iVar11 = 0;
    do {
      fVar28 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      fVar28 = fVar28 - fVar26 / 10.0;
      iVar11 = iVar11 + 1;
      fVar23 = fVar23 + fVar28 * fVar28;
    } while (iVar11 != 10);
    if (-1 < (int)((uint)(fVar23 / 10.0 < 0.03) << 0x1f)) {
LAB_0cada820:
      iVar11 = 0;
      func_0x0cbbb510(afStack_1d8,0,400);
      pfVar9 = afStack_688;
      fVar26 = 0.0;
      iVar12 = 0;
      pfVar19 = afStack_368;
      pfVar13 = afStack_4f8;
      pfVar15 = afStack_1d8;
      do {
        fVar23 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        fVar29 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        fVar28 = *pfVar19;
        pfVar19 = pfVar19 + 1;
        fVar23 = (float)FUN_0ca9f204(fVar23 * fVar23 + fVar29 * fVar29 + fVar28 * fVar28);
        bVar22 = fVar23 < fVar26;
        bVar2 = fVar23 != fVar26;
        bVar1 = NAN(fVar26);
        bVar3 = bVar22 == (NAN(fVar23) || bVar1);
        fVar26 = (float)((uint)(bVar2 && bVar3) * (int)fVar23 +
                        (uint)(!bVar2 || !bVar3) * (int)fVar26);
        if (bVar2 && bVar22 == (NAN(fVar23) || bVar1)) {
          iVar11 = iVar12;
        }
        iVar12 = iVar12 + 1;
        if ((int)((uint)(fVar29 < afStack_688[0]) << 0x1f) < 0) {
          afStack_688[0] = fVar29;
        }
        *pfVar15 = fVar23;
        pfVar15 = pfVar15 + 1;
      } while (iVar12 != 100);
      if ((-1 < (int)((uint)(fVar26 < 1.0) << 0x1f)) &&
         (afStack_688[0] == -0.8 || afStack_688[0] < -0.8 != NAN(afStack_688[0]))) {
        if (iVar11 < 0x1e) {
          iVar11 = 0x1e;
        }
        iVar12 = 1;
        pfVar15 = afStack_1d8;
        do {
          pfVar9 = pfVar15;
          if (iVar11 + -0x1e <= iVar12) {
            iVar11 = 0;
            fVar26 = -1e+09;
            iVar12 = 0;
            do {
              fVar23 = *pfStack_b48;
              pfStack_b48 = pfStack_b48 + 1;
              if (fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) {
                iVar11 = iVar12;
              }
              iVar12 = iVar12 + 1;
              if (fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) {
                fVar26 = fVar23;
              }
            } while (iVar12 != 100);
            if (iVar11 < 99) {
              iVar12 = iVar11 + 0x14;
              if (99 < iVar12) {
                iVar12 = 100;
              }
              iVar6 = iVar11 + 1;
              pfVar15 = afStack_844 + iVar11 + 0xc;
              fVar26 = 999.0;
              while (iVar6 < iVar12) {
                fVar23 = *pfVar15;
                pfVar15 = pfVar15 + 1;
                iVar6 = iVar6 + 1;
                if ((int)((uint)(fVar23 < fVar26) << 0x1f) < 0) {
                  fVar26 = fVar23;
                }
              }
            }
            else {
              fVar26 = 999.0;
            }
            fVar23 = 1e+09;
            fVar28 = -1e+09;
            iVar11 = 0;
            do {
              fVar29 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              fVar30 = *pfStack_b4c;
              pfStack_b4c = pfStack_b4c + 1;
              uVar25 = FPMaxNum(fVar30,fVar29);
              fVar27 = *pfStack_b44;
              pfStack_b44 = pfStack_b44 + 1;
              uVar24 = FPMinNum(fVar30,fVar29);
              fVar29 = (float)FPMaxNum(uVar25,fVar27);
              fVar30 = (float)FPMinNum(fVar27,uVar24);
              bVar22 = fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28));
              fVar28 = (float)((uint)(fVar29 != fVar28 && bVar22) * (int)fVar29 +
                              (uint)(fVar29 == fVar28 || !bVar22) * (int)fVar28);
              iVar11 = iVar11 + 1;
              if ((int)((uint)(fVar30 < fVar23) << 0x1f) < 0) {
                fVar23 = fVar30;
              }
            } while (iVar11 != 100);
            if (((fVar28 == 15.0 || fVar28 < 15.0 != NAN(fVar28)) &&
                ((int)((uint)(fVar26 < -1.0) << 0x1f) < 0)) &&
               (-1 < (int)((uint)(fVar23 < -15.0) << 0x1f))) {
              pfVar15 = (float *)0x1;
              if (*(char *)(param_1 + 0x3b04) != '\0') goto LAB_0cadaa62;
              pfVar15 = (float *)(param_1 + 0x6cc);
              iVar11 = 0;
              iVar12 = 0;
              iVar6 = 0;
              pfVar9 = pfVar15;
              pfVar13 = (float *)(param_1 + 0x8c);
              do {
                pfVar19 = pfVar13 + 1;
                fVar26 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                if (ABS(*pfVar13) <= 5.0) {
                  iVar12 = iVar12 + 1;
                }
                if (pfVar13[200] < -7.0 == NAN(pfVar13[200])) {
                  iVar6 = iVar6 + 1;
                }
                if (fVar26 < 4.0 == NAN(fVar26)) {
                  iVar11 = iVar11 + 1;
                }
                pfVar13 = pfVar19;
              } while ((float *)(param_1 + 0x21c) != pfVar19);
              fVar26 = (float)FUN_0cacd1dc((float *)(param_1 + 0x8c),0x32);
              fVar23 = (float)FUN_0cacd1dc(param_1 + 0x3ac,0x32);
              fVar28 = (float)FUN_0cacd1dc(pfVar15,0x32);
              if (((int)((uint)(fVar26 < 2.0) << 0x1f) < 0) &&
                 ((int)((uint)(fVar23 < 2.0) << 0x1f) < 0)) {
                iVar8 = (uint)(fVar28 < 2.0) << 0x1f;
                if (iVar8 < 0) {
                  pfVar15 = (float *)0x1;
                }
                if (-1 < iVar8) {
                  pfVar15 = (float *)0x0;
                }
              }
              else {
                pfVar15 = (float *)0x0;
              }
              if (((0x3b < iVar11) && (0x4f < iVar6)) && (0x4f < iVar12)) goto LAB_0cadaa62;
            }
            break;
          }
          fVar26 = *pfVar9;
          fVar23 = pfVar9[1];
          pfVar15 = pfVar9 + 1;
          iVar12 = iVar12 + 1;
        } while (((fVar23 == fVar26 || fVar23 < fVar26 != (NAN(fVar23) || NAN(fVar26))) ||
                 (fVar26 = pfVar9[2],
                 fVar23 == fVar26 || fVar23 < fVar26 != (NAN(fVar23) || NAN(fVar26)))) ||
                (fVar23 == 0.6 || fVar23 < 0.6 != NAN(fVar23)));
      }
    }
  }
LAB_0cada6c2:
  pfVar15 = (float *)0x0;
LAB_0cadaa62:
  return (uint)pfVar15 & 1;
LAB_0cada7a6:
  iVar11 = iVar11 + 1;
  if (iVar11 == 99) goto LAB_0cada734;
  fVar23 = pfVar15[1];
  fVar26 = *pfVar15;
  if (((fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) &&
      (fVar26 = pfVar15[2], fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26)))) &&
     (fVar23 != 20.0 && fVar23 < 20.0 == NAN(fVar23))) goto LAB_0cada6c2;
  pfVar15 = pfVar15 + 1;
  goto LAB_0cada7a6;
LAB_0cadaaa2:
  iVar11 = iVar11 + 1;
  if (iVar11 == 99) goto LAB_0cada7f0;
  fVar26 = pfVar15[1];
  if ((((int)((uint)(fVar26 < *pfVar15) << 0x1f) < 0) &&
      ((int)((uint)(fVar26 < pfVar15[2]) << 0x1f) < 0)) &&
     ((int)((uint)(fVar26 < -8.0) << 0x1f) < 0)) goto LAB_0cada6c2;
  pfVar15 = pfVar15 + 1;
  goto LAB_0cadaaa2;
LAB_0cada81a:
  iVar11 = iVar11 + 1;
  if (iVar11 == 100) goto LAB_0cada820;
  goto LAB_0cada7f8;
}


