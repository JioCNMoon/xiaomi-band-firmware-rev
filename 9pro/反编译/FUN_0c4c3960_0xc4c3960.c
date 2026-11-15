//  @ 0xc4c3960  (thumb)

undefined4 FUN_0c4c3960(int param_1,float *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  bool bVar11;
  float fVar12;
  undefined4 uVar13;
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
  int iVar24;
  
  fVar19 = param_2[3];
  fVar17 = 500.0;
  if (fVar19 != 500.0 && fVar19 < 500.0 == NAN(fVar19)) {
    fVar17 = *(float *)(param_1 + 0xa8) + fVar19;
  }
  fVar23 = *(float *)(param_1 + 0xac);
  *param_3 = 0;
  if (fVar19 != 500.0 && fVar19 < 500.0 == NAN(fVar19)) {
    *(float *)(param_1 + 0xa8) = fVar17;
  }
  fVar17 = *(float *)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (fVar19 == 5000.0 || fVar19 < 5000.0 != NAN(fVar19)) {
    if (fVar17 < 39000.0 != NAN(fVar17)) {
      return 0xffffffff;
    }
    fVar17 = 0.0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  else {
    if (fVar17 < 35000.0 != NAN(fVar17)) {
      return 0xffffffff;
    }
    fVar17 = fVar17 * 1e-06;
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if ((*(int *)(param_1 + 0x30) == 0) &&
     (fVar19 = (float)FUN_0c4c142c(param_2), fVar19 != 5.0 && fVar19 < 5.0 == NAN(fVar19))) {
    FUN_0c4c2fa8(param_1,param_2);
  }
  iVar24 = *(int *)(param_1 + 0xc4);
  if (((uint)param_2[4] & 2) == 0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    fVar19 = *(float *)(param_1 + 0xbc);
    *(float *)(param_1 + 0x110) = param_2[2];
  }
  else {
    if ((*(int *)(param_1 + 0x38) < 0x1e) && (iVar7 = *(int *)(param_1 + 0x5c), iVar7 == 0)) {
      local_schd_user_confirm(param_1);
      fVar19 = (float)FUN_0c4c1310(*param_2);
      if ((int)((uint)(fVar19 < 6.5) << 0x1f) < 0) {
        fVar19 = param_2[1];
        if (fVar19 != -6.5 && fVar19 < -6.5 == NAN(fVar19)) {
          iVar7 = 0x40000000;
        }
        if (fVar19 != -6.5 && fVar19 < -6.5 == NAN(fVar19)) {
          *(int *)(param_1 + 0xe8) = iVar7;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x5c) = 1;
    fVar19 = *(float *)(param_1 + 0xbc) + 1.0;
    if (*(int *)(param_1 + 0x30) == 1) {
      fVar12 = param_2[1];
      *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x1b8);
      *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(param_1 + 0x1b4);
      *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0x1b0);
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      *(float *)(param_1 + 0x1ac) = fVar12;
      fVar12 = (float)FUN_0c4c1448(param_1 + 0x1ac,5,param_1 + 0x104,0,0);
      if ((int)((uint)(fVar12 < 0.1) << 0x1f) < 0) {
        *(undefined4 *)(param_1 + 0x108) = 0x3dcccccd;
      }
      else {
        bVar11 = fVar12 < 10.0 == NAN(fVar12);
        *(uint *)(param_1 + 0x108) =
             (uint)(fVar12 != 10.0 && bVar11) * 0x41200000 +
             (uint)(fVar12 == 10.0 || !bVar11) * (int)fVar12;
      }
      fVar12 = param_2[2];
      if (((int)((uint)(*(float *)(param_1 + 0x150) < -8.0) << 0x1f) < 0) ||
         ((int)((uint)(param_2[1] < -14.0) << 0x1f) < 0)) {
        *(undefined4 *)(param_1 + 0x58) = 2;
LAB_0c4c3ad2:
        fVar16 = 2.0;
        if (-1 < (int)((uint)(fVar12 < *(float *)(param_1 + 0x110)) << 0x1f)) {
          fVar16 = 0.5;
        }
      }
      else {
        if (0 < *(int *)(param_1 + 0x58)) goto LAB_0c4c3ad2;
        fVar16 = 0.1;
      }
      *(float *)(param_1 + 0x110) = fVar12;
      if (*(int *)(param_1 + 0x5c) == 1) {
        fVar12 = *(float *)(param_1 + 0x100) + (fVar12 - *(float *)(param_1 + 0x13c)) * fVar16;
        *(float *)(param_1 + 0x100) = fVar12;
        param_2[2] = *(float *)(param_1 + 0x10c) + fVar12;
      }
    }
  }
  iVar8 = *(int *)(param_1 + 0x58);
  iVar7 = iVar8;
  if (0 < iVar8) {
    iVar7 = iVar8 + -1;
  }
  if (0 < iVar8) {
    *(int *)(param_1 + 0x58) = iVar7;
  }
  fVar12 = (float)FUN_0c4c142c(param_2);
  if (*(int *)(param_1 + 4) == 1) {
    fVar16 = (float)FUN_0c4c1310(*param_2 - *(float *)(param_1 + 0x134));
    if (((fVar16 == 2.0 || fVar16 < 2.0 != NAN(fVar16)) &&
        (fVar16 = (float)FUN_0c4c1310(param_2[1] - *(float *)(param_1 + 0x138)),
        fVar16 == 2.0 || fVar16 < 2.0 != NAN(fVar16))) &&
       (fVar16 = (float)FUN_0c4c1310(param_2[2] - *(float *)(param_1 + 0x13c)),
       fVar16 == 2.0 || fVar16 < 2.0 != NAN(fVar16))) {
      if (*(int *)(param_1 + 4) == 1) {
        *param_3 = *(int *)(param_1 + 0x14);
        param_3[1] = *(int *)(param_1 + 0x10);
        param_3[2] = *(int *)(param_1 + 0x18);
        param_3[3] = *(int *)(param_1 + 0x1c);
        param_3[4] = *(int *)(param_1 + 0x20);
        param_3[5] = *(int *)(param_1 + 0x24);
        param_3[6] = *(int *)(param_1 + 0x28);
        return 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    return 0;
  }
  iVar7 = 0;
  pfVar9 = (float *)(param_1 + 0x11c);
  pfVar10 = param_2;
  do {
    iVar8 = *(int *)(param_1 + 0x5c);
    if (iVar8 == 1) {
      iVar24 = (uint)(iVar7 == 2) * 0x40200000 + (uint)(iVar7 != 2) * iVar24;
    }
    fVar16 = (float)FUN_0c4c1380(iVar24,0x41c80000,*pfVar10,pfVar9[6],pfVar9[9]);
    pfVar9[0xc] = fVar16;
    if (((iVar7 != 1) ||
        (fVar16 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c)),
        -1 < (int)((uint)(fVar16 < 20.0) << 0x1f))) ||
       (fVar16 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x150) - *(float *)(param_1 + 0x144)),
       fVar16 == 0.01 || fVar16 < 0.01 != NAN(fVar16))) goto LAB_0c4c3c3a;
    *(undefined4 *)(param_1 + 0xa4) = 0x3e0f5c29;
    if (*(int *)(param_1 + 0x2c) == 2) {
      fVar16 = *(float *)(param_1 + 0xd4);
      iVar8 = 2;
      if (fVar16 != 1.95 && fVar16 < 1.95 == NAN(fVar16)) goto LAB_0c4c3bf6;
LAB_0c4c408e:
      fVar16 = *(float *)(param_1 + 0x150);
      if ((fVar16 != -10.0 && fVar16 < -10.0 == NAN(fVar16)) &&
         ((int)((uint)(*(float *)(param_1 + 0xd4) < 2.0 - *(float *)(param_1 + 0xa4)) << 0x1f) < 0))
      {
        fVar16 = (float)FUN_0c4c1310(fVar16 - *(float *)(param_1 + 0x144));
        fVar20 = *(float *)(param_1 + 0xdc);
        if (fVar16 != fVar20 && fVar16 < fVar20 == (NAN(fVar16) || NAN(fVar20))) {
          uVar13 = FUN_0c4c1310(*(float *)(param_1 + 0x150) - *(float *)(param_1 + 0x144));
          *(undefined4 *)(param_1 + 0xe4) = 0x40000000;
          *(undefined4 *)(param_1 + 0xdc) = uVar13;
        }
      }
    }
    else {
LAB_0c4c3bf6:
      fVar16 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x144) - *(float *)(param_1 + 0x150));
      fVar20 = *(float *)(param_1 + 0xd8);
      if (fVar16 == fVar20 || fVar16 < fVar20 != (NAN(fVar16) || NAN(fVar20))) {
        iVar8 = *(int *)(param_1 + 0x2c);
        if (iVar8 == 2) goto LAB_0c4c408e;
      }
      else {
        uVar13 = FUN_0c4c1310(*(float *)(param_1 + 0x144) - *(float *)(param_1 + 0x150));
        iVar8 = *(int *)(param_1 + 0x2c);
        *(undefined4 *)(param_1 + 0xd8) = uVar13;
        if (iVar8 == 2) goto LAB_0c4c408e;
        iVar8 = 0x40000000;
        *(undefined4 *)(param_1 + 0xe0) = 0x40000000;
      }
    }
LAB_0c4c3c3a:
    fVar16 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    *pfVar9 = fVar16;
    pfVar9[3] = (fVar16 + pfVar9[3] * 4.0) * 0.2;
    pfVar9[0xf] = (fVar16 + pfVar9[0xf] * 11.5) * 0.08;
    fVar16 = *(float *)(param_1 + 0xe8);
    if (fVar16 != 0.0 && fVar16 < 0.0 == NAN(fVar16)) {
      fVar16 = pfVar9[0xc];
      iVar6 = (uint)(fVar16 < pfVar9[0x18]) << 0x1f;
      if (iVar6 < 0) {
        iVar8 = 0x3f800000;
      }
      if (iVar6 < 0) {
        pfVar9[0x18] = fVar16;
      }
      if (iVar6 < 0) {
        *(int *)(param_1 + 0xfc) = iVar8;
      }
      fVar20 = pfVar9[0x1b];
      bVar11 = fVar16 < fVar20;
      bVar2 = fVar16 != fVar20;
      bVar5 = NAN(fVar16) || NAN(fVar20);
      if (bVar2 && bVar11 == bVar5) {
        iVar8 = 0x3f800000;
      }
      if (bVar2 && bVar11 == bVar5) {
        pfVar9[0x1b] = fVar16;
      }
      if (bVar2 && bVar11 == bVar5) {
        *(int *)(param_1 + 0xfc) = iVar8;
      }
    }
    iVar7 = iVar7 + 1;
    pfVar9[0x1e] = pfVar9[0x1b] - pfVar9[0x18];
    pfVar9 = pfVar9 + 1;
  } while (iVar7 != 3);
  *(float *)(param_1 + 0xb0) = (fVar12 + *(float *)(param_1 + 0xb0) * 7.0) * 0.125;
  pfVar9 = (float *)(param_1 + 0x1a0);
  do {
    pfVar10 = pfVar9 + 1;
    *pfVar9 = (pfVar9[-0x21] + *pfVar9 * 1.5) * 0.4;
    pfVar9 = pfVar10;
  } while ((float *)(param_1 + 0x1ac) != pfVar10);
  fVar23 = fVar23 - 1.5;
  fVar16 = (float)FUN_0c4c142c(param_1 + 0x128);
  uVar13 = FUN_0c4c142c((float *)(param_1 + 0x158));
  *(undefined4 *)(param_1 + 200) = uVar13;
  fVar20 = (float)FUN_0c4c142c((float *)(param_1 + 0x14c));
  uVar13 = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xd0) = uVar13;
  fVar14 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c));
  if ((int)((uint)(fVar14 < fVar19) << 0x1f) < 0) {
    fVar14 = *(float *)(param_1 + 0x150);
    fVar21 = fVar23 - (float)(longlong)*(int *)(param_1 + 0xc);
    if ((fVar14 == fVar21 || fVar14 < fVar21 != (NAN(fVar14) || NAN(fVar21))) ||
       (fVar14 = *(float *)(param_1 + 0x154), fVar14 == 1.0 || fVar14 < 1.0 != NAN(fVar14)))
    goto LAB_0c4c40f4;
    fVar23 = *(float *)(param_1 + 0xe8);
    if (fVar23 != 1.0 && fVar23 < 1.0 == NAN(fVar23)) {
      uVar13 = 0;
    }
    if (fVar23 != 1.0 && fVar23 < 1.0 == NAN(fVar23)) {
      *(undefined4 *)(param_1 + 0xf8) = uVar13;
    }
    *(undefined4 *)(param_1 + 0xe8) = 0x40000000;
    *(undefined4 *)(param_1 + 0xf4) = 0x40000000;
  }
  else {
LAB_0c4c40f4:
    if ((*(float *)(param_1 + 0xf8) <= 0.0) && (iVar24 = *(int *)(param_1 + 0x38), 5 < iVar24)) {
      iVar7 = (uint)(*(float *)(param_1 + 0x150) < fVar23) << 0x1f;
      if (iVar7 < 0) {
        iVar24 = 0x3a83126f;
      }
      if (iVar7 < 0) {
        *(int *)(param_1 + 0xf8) = iVar24;
      }
    }
  }
  fVar23 = *(float *)(param_1 + 0x50);
  if (((*(int *)(param_1 + 0x40) < (int)fVar23) &&
      (fVar14 = *(float *)(param_1 + 0x150), fVar14 != 4.9 && fVar14 < 4.9 == NAN(fVar14))) &&
     (fVar14 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c)),
     (int)((uint)(fVar14 < (float)(longlong)*(int *)(param_1 + 0xc) + 2.53) << 0x1f) < 0)) {
    *(undefined4 *)(param_1 + 0xec) = 0x3f800000;
    uVar13 = 0x40000000;
    *(undefined4 *)(param_1 + 0xf4) = 0x40000000;
    if (*(float *)(param_1 + 0xf0) <= 0.0) {
      uVar13 = 0;
    }
    if (*(float *)(param_1 + 0xf0) <= 0.0) {
      *(undefined4 *)(param_1 + 0xf8) = uVar13;
    }
  }
  if ((((((int)((uint)(param_2[1] < -7.0) << 0x1f) < 0) ||
        ((int)((uint)(*(float *)(param_1 + 0x150) < -7.0) << 0x1f) < 0)) &&
       (fVar14 = *(float *)(param_1 + 0xe8), fVar14 != 0.01 && fVar14 < 0.01 == NAN(fVar14))) &&
      ((((int)((uint)(*(float *)(param_1 + 0x154) < 4.0) << 0x1f) < 0 ||
        ((*(int *)(param_1 + 0x5c) == 1 && ((int)((uint)(param_2[1] < 4.0) << 0x1f) < 0)))) ||
       (fVar14 = *(float *)(param_1 + 0xec), fVar14 != 0.01 && fVar14 < 0.01 == NAN(fVar14))))) &&
     ((fVar14 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c)),
      (int)((uint)(fVar14 < 5.0) << 0x1f) < 0 ||
      (fVar14 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c)),
      (int)((uint)(fVar14 < fVar20 * 0.1 + 3.5) << 0x1f) < 0)))) {
    *(undefined4 *)(param_1 + 0xf0) = 0x40000000;
  }
  fVar14 = *(float *)(param_1 + 0xf4);
  if ((fVar14 != 0.5 && fVar14 < 0.5 == NAN(fVar14)) &&
     (fVar14 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c)),
     (int)((uint)(fVar14 < 10.0) << 0x1f) < 0)) {
    iVar24 = *(int *)(param_1 + 0x90);
    pfVar9 = (float *)(param_1 + 0x14c);
    do {
      fVar14 = *pfVar9;
      pfVar10 = pfVar9 + 1;
      if ((int)((uint)(fVar14 < pfVar9[6]) << 0x1f) < 0) {
        pfVar9[6] = fVar14;
      }
      if ((iVar24 == 1) && (fVar23 = *(float *)(param_1 + 0x94), (int)fVar23 < 2)) {
        fVar21 = pfVar9[9];
        if (fVar14 != fVar21 && fVar14 < fVar21 == (NAN(fVar14) || NAN(fVar21))) {
          pfVar9[9] = fVar14;
        }
      }
      pfVar9 = pfVar10;
    } while ((float *)(param_1 + 0x158) != pfVar10);
    fVar14 = *(float *)(param_1 + 0x150);
    if (((int)((uint)(fVar14 < -8.0) << 0x1f) < 0) &&
       ((int)((uint)(fVar14 < *(float *)(param_1 + 0x168) * 0.5) << 0x1f) < 0)) {
      fVar23 = *(float *)(param_1 + 0x98);
      if (-1 < (int)fVar23) {
        if ((((int)((uint)(*(float *)(param_1 + 0x114) < 1.05) << 0x1f) < 0) &&
            (fVar21 = *(float *)(param_1 + 0x144) - fVar14,
            fVar21 != 0.01 && fVar21 < 0.01 == NAN(fVar21))) &&
           ((iVar24 == 0 ||
            (fVar21 = *(float *)(param_1 + 0x178), fVar21 != -10.0 && fVar21 < -10.0 == NAN(fVar21))
            ))) {
          *(int *)(param_1 + 0x90) = iVar24 + 1;
        }
        *(undefined4 *)(param_1 + 0x114) = 0x3f99999a;
        *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
      }
      if (fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14)) {
LAB_0c4c4156:
        *(undefined4 *)(param_1 + 0x98) = 1;
      }
    }
    else if ((fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14)) && (*(int *)(param_1 + 0x98) < 1))
    goto LAB_0c4c4156;
    fVar21 = *(float *)(param_1 + 0x154);
    if ((((int)((uint)(fVar21 < 0.0) << 0x1f) < 0) &&
        (fVar15 = *(float *)(param_1 + 0x19c), fVar15 != 8.0 && fVar15 < 8.0 == NAN(fVar15))) &&
       (iVar24 = *(int *)(param_1 + 0x9c), -1 < iVar24)) {
      iVar7 = (uint)(*(float *)(param_1 + 0x118) < 1.05) << 0x1f;
      if (iVar7 < 0) {
        iVar24 = *(int *)(param_1 + 0x94) + 1;
      }
      if (iVar7 < 0) {
        *(int *)(param_1 + 0x94) = iVar24;
      }
      *(undefined4 *)(param_1 + 0x118) = 0x3f99999a;
      *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
    }
    if ((fVar14 != -1.5 && fVar14 < -1.5 == NAN(fVar14)) &&
       (fVar21 != 0.5 && fVar21 < 0.5 == NAN(fVar21))) {
      iVar7 = *(int *)(param_1 + 0x9c);
      iVar24 = iVar7;
      if (iVar7 < 1) {
        iVar24 = 1;
      }
      if (iVar7 < 1) {
        *(int *)(param_1 + 0x9c) = iVar24;
      }
    }
  }
  if (*(int *)(param_1 + 0x90) < 2) {
    iVar24 = 0;
  }
  else if (*(int *)(param_1 + 0x94) < 2) {
    iVar24 = 0;
  }
  else {
    iVar24 = 2;
  }
  pfVar10 = (float *)(param_1 + 0x60);
  fVar21 = *(float *)(param_1 + 0xac);
  fVar14 = *(float *)(param_1 + 0xf4);
  pfVar9 = pfVar10;
  do {
    fVar22 = pfVar9[0x30];
    fVar15 = (float)(longlong)(int)pfVar9[6];
    if (fVar22 != fVar15 && fVar22 < fVar15 == (NAN(fVar22) || NAN(fVar15))) {
      fVar23 = (float)(int)fVar22;
    }
    fVar18 = (float)(longlong)(int)pfVar9[8];
    iVar7 = (uint)(fVar22 < fVar18) << 0x1f;
    if (fVar22 != fVar15 && fVar22 < fVar15 == (NAN(fVar22) || NAN(fVar15))) {
      pfVar9[6] = fVar23;
    }
    if (iVar7 < 0) {
      fVar18 = (float)(int)fVar22;
    }
    if (iVar7 < 0) {
      fVar23 = fVar18;
    }
    if (iVar7 < 0) {
      pfVar9[8] = fVar23;
    }
    if (fVar14 != 0.1 && fVar14 < 0.1 == NAN(fVar14)) {
      fVar23 = *pfVar9;
      if ((int)fVar23 < 1) {
        fVar15 = (float)(longlong)(int)pfVar9[6] * 0.5;
        if (fVar22 == fVar15 || fVar22 < fVar15 != (NAN(fVar22) || NAN(fVar15))) {
          if (fVar23 != 0.0) goto LAB_0c4c42c8;
        }
        else {
          *pfVar9 = 1.4013e-45;
          fVar23 = (float)((int)pfVar9[2] + 1);
          pfVar9[2] = fVar23;
          pfVar9[10] = 3.50325e-44;
        }
      }
      if ((int)((uint)(fVar22 < (float)(longlong)(int)pfVar9[8] * 0.5) << 0x1f) < 0) {
        *pfVar9 = -NAN;
        fVar23 = (float)((int)pfVar9[4] + 1);
        pfVar9[4] = fVar23;
        pfVar9[10] = 3.50325e-44;
      }
    }
LAB_0c4c42c8:
    pfVar9 = pfVar9 + 1;
  } while ((float *)(param_1 + 0x68) != pfVar9);
  fVar14 = *(float *)(param_1 + 0xb0);
  fVar23 = *(float *)(param_1 + 0xcc);
  if (fVar14 != fVar23 && fVar14 < fVar23 == (NAN(fVar14) || NAN(fVar23))) {
    if (fVar14 != 11.5 && fVar14 < 11.5 == NAN(fVar14)) {
      pfVar9 = (float *)0x19;
    }
    *(float *)(param_1 + 0xcc) = fVar14;
    if (fVar14 != 11.5 && fVar14 < 11.5 == NAN(fVar14)) {
      *(float **)(param_1 + 0x48) = pfVar9;
    }
  }
  if ((*(int *)(param_1 + 0x48) < 1) ||
     (iVar7 = *(int *)(param_1 + 0x48) + -1, *(int *)(param_1 + 0x48) = iVar7, iVar7 == 0)) {
    *(undefined4 *)(param_1 + 0xcc) = 0x411ccccd;
  }
  fVar23 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x1a0) - *(float *)(param_1 + 0x11c));
  if ((((int)((uint)(fVar23 < 0.5) << 0x1f) < 0) &&
      (fVar23 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x1a4) - *(float *)(param_1 + 0x120)),
      (int)((uint)(fVar23 < 0.5) << 0x1f) < 0)) &&
     (fVar23 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x1a8) - *(float *)(param_1 + 0x124)),
     (int)((uint)(fVar23 < 0.5) << 0x1f) < 0)) {
    iVar8 = *(int *)(param_1 + 0x4c);
    iVar7 = iVar8;
    if (iVar8 < 2000) {
      iVar7 = iVar8 + 0x28;
    }
    if (iVar8 < 2000) {
      *(int *)(param_1 + 0x4c) = iVar7;
    }
    if (200 < *(int *)(param_1 + 0x4c)) {
      *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x1a0);
      *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x1a4);
      *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x1a8);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  fVar23 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x1a0) - *(float *)(param_1 + 0x11c));
  if ((((int)((uint)(fVar23 < 3.0) << 0x1f) < 0) &&
      (fVar23 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x1a4) - *(float *)(param_1 + 0x120)),
      (int)((uint)(fVar23 < 3.0) << 0x1f) < 0)) &&
     (fVar23 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x1a8) - *(float *)(param_1 + 0x124)),
     (int)((uint)(fVar23 < 3.0) << 0x1f) < 0)) {
    if (*(int *)(param_1 + 0x50) < 2000) {
      iVar7 = *(int *)(param_1 + 0x50) + 0x28;
      goto LAB_0c4c43e2;
    }
  }
  else {
    iVar7 = 0;
LAB_0c4c43e2:
    *(int *)(param_1 + 0x50) = iVar7;
  }
  *(float *)(param_1 + 0xb4) = fVar12;
  if (((*(int *)(param_1 + 0xc) * 0x28 + 0x6e < *(int *)(param_1 + 0x50)) &&
      (fVar23 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c)),
      fVar23 != 7.0 && fVar23 < 7.0 == NAN(fVar23))) &&
     ((fVar23 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x150)),
      (int)((uint)(fVar23 < 5.0) << 0x1f) < 0 &&
      (fVar23 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x154)),
      (int)((uint)(fVar23 < 5.0) << 0x1f) < 0)))) {
    local_schd_user_confirm(param_1);
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  fVar23 = *(float *)(param_1 + 0xb0);
  if (fVar23 == 30.0 || fVar23 < 30.0 != NAN(fVar23)) {
    fVar23 = *(float *)(param_1 + 0x150);
    fVar12 = -*(float *)(param_1 + 0xb8);
    if (((fVar23 != fVar12 && fVar23 < fVar12 == (NAN(fVar23) || NAN(fVar12))) &&
        (fVar23 = *(float *)(param_1 + 0x154), fVar23 != 0.0 && fVar23 < 0.0 == NAN(fVar23))) ||
       (fVar23 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c)),
       fVar23 != 6.929 && fVar23 < 6.929 == NAN(fVar23))) goto LAB_0c4c4460;
  }
  else {
LAB_0c4c4460:
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  fVar23 = *(float *)(param_1 + 0xe8);
  if (((fVar23 == 0.01 || fVar23 < 0.01 != NAN(fVar23)) ||
      (-1 < (int)((uint)(*(float *)(param_1 + 0xb0) < 30.0) << 0x1f))) ||
     (((fVar23 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c)),
       -1 < (int)((uint)(fVar23 < 5.0) << 0x1f) &&
       (fVar23 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c)),
       -1 < (int)((uint)(fVar23 < fVar20 * 0.1 + 3.5) << 0x1f))) ||
      ((((fVar23 = *(float *)(param_1 + 0x150),
         -1 < (int)((uint)(fVar23 < -*(float *)(param_1 + 0xb8)) << 0x1f) &&
         (-1 < (int)((uint)(*(float *)(param_1 + 0x180) < -15.0) << 0x1f))) ||
        (-1 < (int)((uint)(*(float *)(param_1 + 0x154) < 8.027) << 0x1f))) &&
       (((((fVar12 = *(float *)(param_1 + 0x144),
           fVar23 == fVar12 || fVar23 < fVar12 != (NAN(fVar23) || NAN(fVar12)) ||
           (-1 < (int)((uint)(*(float *)(param_1 + 0x154) < 0.0) << 0x1f))) ||
          (-1 < (int)((uint)(fVar23 < 0.0) << 0x1f))) ||
         (fVar23 = (float)FUN_0c4c1310(*(float *)(param_1 + 200) - 9.8),
         fVar23 == 2.0 || fVar23 < 2.0 != NAN(fVar23))) &&
        ((*(int *)(param_1 + 0x5c) != 1 || (-1 < (int)((uint)(param_2[2] < -5.0) << 0x1f)))))))))))
  goto LAB_0c4c45b8;
  if (*(int *)(param_1 + 0x38) < 0x19) {
    *(undefined4 *)(param_1 + 0x2c) = 3;
  }
  iVar8 = *(int *)(param_1 + 0x54);
  iVar7 = iVar8;
  if (iVar8 < 1000) {
    iVar7 = iVar8 + 5;
  }
  if (iVar8 < 1000) {
    *(int *)(param_1 + 0x54) = iVar7;
  }
  iVar7 = *(int *)(param_1 + 0x44);
  if ((iVar7 <= *(int *)(param_1 + 0x54)) && (iVar7 = *(int *)(param_1 + 0x2c), iVar7 != 2)) {
    if ((*(int *)(param_1 + 0x38) < 0x32) || (0xe < *(int *)(param_1 + 0x34))) {
      iVar7 = 999999;
      if (999999 < *(int *)(param_1 + 0x3c)) goto LAB_0c4c4a2a;
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = 8;
      *(undefined4 *)(param_1 + 0x2c) = 2;
      *(undefined4 *)(param_1 + 0xd4) = 0x40000000;
    }
    iVar7 = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
LAB_0c4c4a2a:
  if (*(float *)(param_1 + 0xd4) < 1.95 == NAN(*(float *)(param_1 + 0xd4))) {
    iVar8 = (uint)(*(float *)(param_1 + 0x150) < *(float *)(param_1 + 0x144) - 0.5) << 0x1f;
    if (iVar8 < 0) {
      iVar7 = 0x40000000;
    }
    if (iVar8 < 0) {
      *(int *)(param_1 + 0xd4) = iVar7;
    }
  }
LAB_0c4c45b8:
  if (((((*(int *)(param_1 + 0x3c) < 1) &&
        (*(int *)(param_1 + 0xc) * 0x50 + *(int *)(param_1 + 0x40) < *(int *)(param_1 + 0x50))) &&
       ((int)((uint)(*(float *)(param_1 + 0xb0) < 20.0) << 0x1f) < 0)) &&
      ((*(int *)(param_1 + 0x2c) != 1 &&
       (fVar23 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x14c)), fVar23 <= fVar19)))) &&
     (((int)((uint)(fVar16 < 15.0) << 0x1f) < 0 &&
      ((int)((uint)((float)(longlong)*(int *)(param_1 + 0x5c) * *(float *)(param_1 + 0x108) < 3.0)
            << 0x1f) < 0)))) {
    fVar19 = *(float *)(param_1 + 0x150);
    fVar23 = ((fVar21 - 1.5) - (float)(longlong)iVar24) - (float)(longlong)*(int *)(param_1 + 0xc);
    if ((((fVar19 != fVar23 && fVar19 < fVar23 == (NAN(fVar19) || NAN(fVar23))) &&
         ((int)((uint)(fVar19 < 11.8) << 0x1f) < 0)) &&
        (fVar23 = *(float *)(param_1 + 0x154), fVar23 != 0.0 && fVar23 < 0.0 == NAN(fVar23))) &&
       (((fVar19 != 4.9 && fVar19 < 4.9 == NAN(fVar19) ||
         (fVar23 != 4.9 && fVar23 < 4.9 == NAN(fVar23))) ||
        ((fVar19 != -1.6 && fVar19 < -1.6 == NAN(fVar19) &&
         (fVar23 = fVar23 + (float)(longlong)*(int *)(param_1 + 0x5c) * 3.0,
         fVar23 != 2.2 && fVar23 < 2.2 == NAN(fVar23))))))) {
      *(undefined4 *)(param_1 + 0x34) = 9;
      FUN_0c4c30e0(param_1);
    }
  }
  if ((400 < *(int *)(param_1 + 0x50)) && (iVar24 = *(int *)(param_1 + 0x4c), 0 < iVar24)) {
    iVar7 = (uint)(*(float *)(param_1 + 0xb0) < 15.0) << 0x1f;
    if (iVar7 < 0) {
      iVar24 = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
    if (iVar7 < 0) {
      *(int *)(param_1 + 0x90) = iVar24;
    }
    if (iVar7 < 0) {
      *(int *)(param_1 + 0x9c) = iVar24;
    }
  }
  fVar19 = *(float *)(param_1 + 0xfc);
  fVar23 = *(float *)(param_1 + 0xe8);
  if ((fVar19 <= 0.0) || (fVar23 <= 0.0)) {
    *(undefined4 *)(param_1 + 0x17c) = 0x43480000;
    *(undefined4 *)(param_1 + 0x188) = 0xc3480000;
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0x43480000;
    *(undefined4 *)(param_1 + 0x18c) = 0xc3480000;
    *(undefined4 *)(param_1 + 0x198) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0x43480000;
    *(undefined4 *)(param_1 + 400) = 0xc3480000;
    *(undefined4 *)(param_1 + 0x19c) = 0;
  }
  fVar12 = *(float *)(param_1 + 0xd4);
  if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = fVar12 - fVar17;
  }
  *(float *)(param_1 + 0xd4) = fVar12;
  bVar11 = fVar19 < 0.0001;
  bVar2 = fVar19 != 0.0001;
  bVar5 = NAN(fVar19);
  if (bVar2 && bVar11 == bVar5) {
    fVar19 = fVar19 - fVar17;
  }
  if (bVar2 && bVar11 == bVar5) {
    *(float *)(param_1 + 0xfc) = fVar19;
  }
  fVar19 = *(float *)(param_1 + 0xe0);
  bVar11 = fVar19 < 0.0;
  bVar2 = fVar19 == 0.0;
  bVar5 = NAN(fVar19);
  if (!bVar2 && bVar11 == bVar5) {
    fVar19 = fVar19 - fVar17;
  }
  if (!bVar2 && bVar11 == bVar5) {
    *(float *)(param_1 + 0xe0) = fVar19;
  }
  fVar19 = *(float *)(param_1 + 0xe4);
  bVar1 = fVar19 < 0.0;
  bVar3 = fVar19 == 0.0;
  bVar4 = NAN(fVar19);
  if (bVar2 || bVar11 != bVar5) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  if (bVar2 || bVar11 != bVar5) {
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  if (!bVar3 && bVar1 == bVar4) {
    fVar19 = fVar19 - fVar17;
  }
  if (!bVar3 && bVar1 == bVar4) {
    *(float *)(param_1 + 0xe4) = fVar19;
  }
  fVar19 = *(float *)(param_1 + 0xf0);
  if (bVar3 || bVar1 != bVar4) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  if (bVar3 || bVar1 != bVar4) {
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
    fVar19 = 0.0;
  }
  else {
    fVar19 = fVar19 - fVar17;
  }
  if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
    fVar23 = 0.0;
  }
  else {
    fVar23 = fVar23 - fVar17;
  }
  *(float *)(param_1 + 0xe8) = fVar23;
  fVar23 = *(float *)(param_1 + 0xec);
  if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
    fVar23 = 0.0;
  }
  else {
    fVar23 = fVar23 - fVar17;
  }
  *(float *)(param_1 + 0xec) = fVar23;
  fVar23 = *(float *)(param_1 + 0xf4);
  if (fVar23 == 0.0 || fVar23 < 0.0 != NAN(fVar23)) {
    fVar23 = 0.0;
  }
  else {
    fVar23 = fVar23 - fVar17;
  }
  *(float *)(param_1 + 0xf4) = fVar23;
  fVar23 = *(float *)(param_1 + 0xf8);
  *(float *)(param_1 + 0xf0) = fVar19;
  if (fVar23 != 0.0 && fVar23 < 0.0 == NAN(fVar23)) {
    iVar24 = (uint)(fVar23 < 10.0) << 0x1f;
    if (iVar24 < 0) {
      fVar23 = fVar23 + fVar17;
    }
    if (iVar24 < 0) {
      *(float *)(param_1 + 0xf8) = fVar23;
    }
  }
  iVar7 = *(int *)(param_1 + 0x3c);
  iVar24 = iVar7;
  if (0 < iVar7) {
    iVar24 = iVar7 + -40000;
  }
  if (0 < iVar7) {
    *(int *)(param_1 + 0x3c) = iVar24;
  }
  iVar24 = *(int *)(param_1 + 0x3c);
  bVar11 = iVar24 < 0;
  if (bVar11) {
    iVar24 = 0;
  }
  if (bVar11) {
    *(int *)(param_1 + 0x3c) = iVar24;
  }
  do {
    fVar23 = pfVar10[10];
    pfVar9 = pfVar10 + 1;
    fVar19 = fVar23;
    if (0 < (int)fVar23) {
      fVar19 = (float)((int)fVar23 + -1);
    }
    if (0 < (int)fVar23) {
      pfVar10[10] = fVar19;
    }
    if ((int)fVar23 < 1) {
      pfVar10[2] = 0.0;
    }
    if ((int)fVar23 < 1) {
      pfVar10[4] = 0.0;
      *pfVar10 = 0.0;
    }
    if ((int)fVar23 < 1) {
      pfVar10[6] = 2.8026e-44;
    }
    if ((int)fVar23 < 1) {
      pfVar10[8] = -NAN;
    }
    pfVar10 = pfVar9;
  } while ((float *)(param_1 + 0x68) != pfVar9);
  if ((*(int *)(param_1 + 0x38) < 0x8dd88) &&
     (iVar24 = *(int *)(param_1 + 0x38) + 0x28, *(int *)(param_1 + 0x38) = iVar24, 0x756e7 < iVar24)
     ) {
    func_0x0c486028(*(undefined4 *)(param_1 + 0xa0));
    func_0x0c486028(*(undefined4 *)(param_1 + 0xbc));
    func_0x0c486028(*(undefined4 *)(param_1 + 0xc4));
    func_0x0c486028(*(undefined4 *)(param_1 + 0xb8));
    func_0x0c486028(*(undefined4 *)(param_1 + 0xac));
    FUN_0c4be830(0x36,0x2c7af534,0x36,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x38) = 1000;
  }
  fVar19 = *(float *)(param_1 + 0x114);
  bVar11 = fVar19 < 0.0;
  bVar2 = fVar19 != 0.0;
  bVar5 = NAN(fVar19);
  if (bVar2 && bVar11 == bVar5) {
    fVar19 = fVar19 - fVar17;
  }
  *(float *)(param_1 + 0x134) = *param_2;
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x14c);
  *(float *)(param_1 + 0x138) = param_2[1];
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x150);
  fVar23 = param_2[2];
  if (bVar2 && bVar11 == bVar5) {
    *(float *)(param_1 + 0x114) = fVar19;
  }
  fVar19 = *(float *)(param_1 + 0x118);
  if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
    fVar17 = fVar19 - fVar17;
  }
  *(float *)(param_1 + 0x13c) = fVar23;
  if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
    *(float *)(param_1 + 0x118) = fVar17;
  }
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x154);
  if ((0 < *(int *)(param_1 + 0x90)) && (*(float *)(param_1 + 0x114) <= 0.0)) {
    local_schd_user_confirm(param_1);
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  if (((0x14 < *(int *)(param_1 + 0x38)) && (0 < *(int *)(param_1 + 0x4c))) &&
     (0x76c < *(int *)(param_1 + 0x50))) {
    *(undefined4 *)(param_1 + 4) = 1;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) >> 1;
    local_schd_user_confirm(param_1);
  }
  iVar24 = *(int *)(param_1 + 0x10);
  if ((*(int *)(param_1 + 0x14) < 1) && (iVar24 < 1)) {
    return 0;
  }
  *param_3 = *(int *)(param_1 + 0x14);
  param_3[1] = iVar24;
  param_3[2] = *(int *)(param_1 + 0x18);
  param_3[3] = *(int *)(param_1 + 0x1c);
  param_3[4] = *(int *)(param_1 + 0x20);
  param_3[5] = *(int *)(param_1 + 0x24);
  param_3[6] = *(int *)(param_1 + 0x28);
  return 1;
}


