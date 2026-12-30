// FUN_0c0da280 @ 0xc0da280  (thumb)

void FUN_0c0da280(uint param_1,int param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  bool bVar2;
  short sVar3;
  int *piVar4;
  float *pfVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint uStackY_50;
  
  iVar14 = iRam200ec1f4;
  if (iRam200ec1f4 == 0) {
    FUN_0c36f218(2,0x2ccd366e,0x2ccd3799,1,0xffffffff,0x3fb,0x3fb);
    return;
  }
  uVar7 = 0;
  iVar12 = iRam200ec1f4;
  do {
    uVar15 = uVar7 & 0xff;
    uVar7 = uVar7 + 1;
    if (param_1 != uVar15) {
      *(undefined1 *)(iVar12 + 0x3ec) = 0;
      *(undefined1 *)(iVar12 + 0x3ed) = 0;
      *(undefined1 *)(iVar12 + 0x3ef) = 0;
      *(undefined1 *)(iVar12 + 0x3ee) = 0;
    }
    iVar12 = iVar12 + 0x88;
  } while (uVar7 != 3);
  bVar11 = *(byte *)(param_1 * 0x88 + iVar14 + 0x3ef);
  uVar17 = (uint)bVar11;
  uVar15 = 0;
  piVar4 = (int *)(param_1 * 0x88 + 0x3fc + iVar14);
  uVar7 = uVar17;
  if (3 < uVar17) {
    uVar7 = 4;
  }
  uVar13 = 0;
  piVar16 = piVar4;
  for (; (uVar15 & 0xff) < uVar7; uVar15 = uVar15 + 1) {
    piVar16 = piVar16 + 1;
    uVar13 = uVar13 + *piVar16;
  }
  uStackY_50 = 0;
  for (uVar15 = 0; (uVar15 & 0xff) < uVar17; uVar15 = uVar15 + 1) {
    piVar4 = piVar4 + 1;
    uStackY_50 = uStackY_50 + *piVar4;
  }
  fVar27 = *(float *)(iVar14 + 0x24);
  fVar25 = fRam200c7a78 * fRam200c7a70 * 60.0;
  fVar25 = fVar25 + fVar25;
  fVar21 = (fVar25 * (float)uVar7) / (float)uVar13 + 0.5;
  uVar15 = (uint)(0.0 < fVar21) * (int)fVar21;
  iVar12 = *(int *)(iVar14 + 0x5c4);
  fVar21 = *(float *)(iVar14 + 0x28);
  fVar26 = *(float *)(iVar14 + 0x2c);
  if (iVar12 == 0) {
    iVar12 = *(int *)(iVar14 + 0x628);
    if (((iVar12 != 0) &&
        ((uint)(iVar12 * 0x12) <= uVar15 * 10 && uVar15 * 10 + iVar12 * -0x12 != 0)) &&
       (0xd2 < uVar15)) goto LAB_0c0da3fa;
  }
  else {
    fVar22 = fVar26 + fVar21 + fVar27 + 0.0;
    if (((((fVar22 != 1500.0 && fVar22 < 1500.0 == NAN(fVar22)) && (uVar15 < 0x82)) ||
         ((0xfa < uVar15 &&
          (((uVar8 = (uint)(iVar12 * 3) >> 1, uVar8 <= uVar15 && uVar15 - uVar8 != 0 &&
            ((int)((uint)(fVar22 < *(float *)(iVar14 + 0x5f0) + 300.0) << 0x1f) < 0)) ||
           ((uVar8 = (uint)(iVar12 * 0x13) / 10, uVar8 <= uVar15 && uVar15 - uVar8 != 0 &&
            ((uVar15 < (uint)(iVar12 * 0x15) / 10 && ((int)((uint)(fVar22 < 1500.0) << 0x1f) < 0))))
           )))))) ||
        ((iVar12 = *(int *)(iVar14 + 0x628), iVar12 != 0 &&
         ((uint)(iVar12 * 0x12) <= uVar15 * 10 && uVar15 * 10 + iVar12 * -0x12 != 0)))) ||
       (((0xb4 < uVar15 && ((uint)(iVar12 * 0xf) <= uVar15 * 10 && uVar15 * 10 + iVar12 * -0xf != 0)
         ) && ((int)((uint)(fVar22 < *(float *)(iVar14 + 0x5f0) + 100.0) << 0x1f) < 0)))) {
      FUN_0c0da254(param_1);
      iVar14 = param_1 * 0x88 + iRam200ec1f4;
      *(int *)(iVar14 + 0x42c) = *(int *)(iVar14 + 0x42c) + 1;
      goto LAB_0c0da3fa;
    }
    *(undefined4 *)(iVar14 + 0x42c) = 0;
    *(undefined4 *)(iVar14 + 0x4b4) = 0;
    *(undefined4 *)(iVar14 + 0x53c) = 0;
  }
  pfVar9 = (float *)(iVar14 + 0x5c8);
  if (*(byte *)(iVar14 + 0x5c0) < 10) {
    *(byte *)(iVar14 + 0x5c0) = *(byte *)(iVar14 + 0x5c0) + 1;
  }
  uVar8 = (uint)*(byte *)(iVar14 + 0x5c0);
  func_0x0c4c7d80(iVar14 + 0x5cc,pfVar9,(uVar8 - 1 & 0xff) << 2);
  *pfVar9 = (float)uVar13 / (float)uVar7;
  if ((uVar8 < 5) && (uVar8 < uVar17)) {
    *(uint *)(iVar14 + 0x5c4) = uVar15;
  }
  else {
    fVar19 = 0.0;
    fVar22 = 10000.0;
    pfVar5 = pfVar9;
    fVar20 = fVar19;
    for (bVar10 = 0; uVar8 != bVar10; bVar10 = bVar10 + 1) {
      fVar23 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      if ((int)((uint)(fVar23 < fVar22) << 0x1f) < 0) {
        fVar22 = fVar23;
      }
      fVar20 = fVar20 + fVar23;
      bVar2 = fVar23 < fVar19 == (NAN(fVar23) || NAN(fVar19));
      fVar19 = (float)((uint)(fVar23 != fVar19 && bVar2) * (int)fVar23 +
                      (uint)(fVar23 == fVar19 || !bVar2) * (int)fVar19);
    }
    if (uVar8 < 4) {
      uVar1 = (ulonglong)uVar8;
    }
    else {
      uVar1 = (ulonglong)(int)(uVar8 - 2);
      fVar20 = (fVar20 - fVar19) - fVar22;
    }
    fVar20 = ((float)(longlong)uVar1 * fVar25) / fVar20;
    uVar7 = (uint)(0.0 < fVar20) * (int)fVar20;
    if (uVar15 + 0x1e < uVar7) {
      *(uint *)(iVar14 + 0x5c4) = uVar15;
      *(byte *)(iVar14 + 0x5c0) = bVar11;
      for (bVar11 = 0; uVar17 != bVar11; bVar11 = bVar11 + 1) {
        *pfVar9 = (float)(uint)pfVar9[param_1 * 0x22 + -0x72];
        pfVar9 = pfVar9 + 1;
      }
    }
    else {
      if (uVar7 + 0x1e <= uVar15 && uVar15 - (uVar7 + 0x1e) != 0) {
        uVar18 = 10000;
        uVar8 = 0;
        *(uint *)(iVar14 + 0x5c4) = uVar15;
        for (uVar13 = 0; (uVar13 & 0xff) != uVar17; uVar13 = uVar13 + 1) {
          if (uVar13 < 4) {
            uVar24 = *(uint *)(iVar14 + param_1 * 0x88 + 0x400 + uVar13 * 4);
            if (uVar24 <= uVar18) {
              uVar18 = uVar24;
            }
            if (uVar8 < uVar24) {
              uVar8 = uVar24;
            }
          }
        }
        fVar25 = ((float)uVar17 * fVar25) / (float)uStackY_50 + 0.5;
        uVar24 = (uint)(0.0 < fVar25) * (int)fVar25;
        if (uVar24 < uVar15) {
          uVar24 = uVar15;
        }
        fVar25 = (float)uVar24;
        if (fVar25 != 180.0 && fVar25 < 180.0 == NAN(fVar25)) {
          fVar25 = fVar25 * 10.0;
          fVar22 = (float)(uVar7 * 0x11);
          if (fVar25 != fVar22 && fVar25 < fVar22 == (NAN(fVar25) || NAN(fVar22))) {
            if (2 < uVar8 - uVar18) {
              uVar13 = param_1 * 0x88 + iVar14;
              uVar15 = 8 - uVar17;
            }
            if (2 < uVar8 - uVar18) {
              *(short *)(uVar13 + 0x3fc) = (short)uVar15;
            }
          }
        }
        if (*(short *)(param_1 * 0x88 + iVar14 + 0x3fc) < 1) {
          *(byte *)(iVar14 + 0x5c0) = bVar11;
          for (bVar11 = 0; bVar11 != uVar17; bVar11 = bVar11 + 1) {
            *pfVar9 = (float)(uint)pfVar9[param_1 * 0x22 + -0x72];
            pfVar9 = pfVar9 + 1;
          }
        }
      }
      *(uint *)(iVar14 + 0x5c4) = uVar7;
    }
    iVar12 = param_1 * 0x88 + iVar14;
    sVar3 = *(short *)(iVar12 + 0x3fc);
    sVar6 = sVar3;
    if (0 < sVar3) {
      sVar6 = sVar3 + -1;
    }
    if (0 < sVar3) {
      *(short *)(iVar12 + 0x3fc) = sVar6;
    }
  }
  *(float *)(iVar14 + 0x5f0) = fVar21 + fVar27 + fVar26;
LAB_0c0da3fa:
  iVar14 = iRam200ec1f4;
  *(undefined1 *)(param_1 * 0x88 + iRam200ec1f4 + 0x3ee) = 0;
  if (*(int *)(iVar14 + 0x14) == 0) {
    *(uint *)(iVar14 + 0x14) = param_3;
  }
  if (*(uint *)(iVar14 + 0x14) < param_3) {
    uVar7 = param_3 - *(uint *)(iVar14 + 0x14);
  }
  else {
    uVar7 = 0;
  }
  if (param_2 != 0) {
    iRam200ec148 = (param_2 * 2 - (uint)*(byte *)(iVar14 + 0xc)) + iRam200ec148;
  }
  iVar12 = param_4 * (param_2 + 2);
  if (iVar12 + (param_4 >> 1) < uVar7) {
    iRam200ec148 = iRam200ec148 + 6;
  }
  else if ((iVar12 - param_4) + (param_4 >> 1) < uVar7) {
    iRam200ec148 = iRam200ec148 + 4;
  }
  else if (param_4 * param_2 + (param_4 >> 1) < uVar7) {
    iRam200ec148 = iRam200ec148 + 2;
  }
  *(undefined1 *)(iVar14 + 0xc) = 0;
  *(uint *)(iVar14 + 0x14) = param_3;
  return;
}


