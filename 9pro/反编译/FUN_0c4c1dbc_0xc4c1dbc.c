// FUN_0c4c1dbc @ 0xc4c1dbc  (thumb)

undefined4 FUN_0c4c1dbc(int param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  bool bVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar19 = param_2[3];
  iRam200ee298 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (fVar19 == 500.0 || fVar19 < 500.0 != NAN(fVar19)) {
    return 0xffffffff;
  }
  fVar19 = fVar19 + *(float *)(param_1 + 0x6c);
  if (fVar19 < 38000.0 != NAN(fVar19)) {
    *(float *)(param_1 + 0x6c) = fVar19;
    return 0xffffffff;
  }
  fVar19 = fVar19 * 1e-06;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (*(int *)(param_1 + 0x4c) == 1) {
    fVar11 = (float)FUN_0c4c1310(*param_2 - *(float *)(param_1 + 0xd0));
    if (((fVar11 == 2.0 || fVar11 < 2.0 != NAN(fVar11)) &&
        (fVar11 = (float)FUN_0c4c1310(param_2[1] - *(float *)(param_1 + 0xd4)),
        fVar11 == 2.0 || fVar11 < 2.0 != NAN(fVar11))) &&
       (fVar11 = (float)FUN_0c4c1310(param_2[2] - *(float *)(param_1 + 0xd8)),
       fVar11 == 2.0 || fVar11 < 2.0 != NAN(fVar11))) {
      if (*(int *)(param_1 + 0x4c) == 1) {
        iRam200ee298 = *(undefined4 *)(param_1 + 4);
        uRam200ee29c = *(undefined4 *)(param_1 + 8);
        return 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  if (((1 < *(int *)(param_1 + 0x1c)) && (*(int *)(param_1 + 0x18) == 0)) &&
     (fVar11 = (float)FUN_0c4c142c(param_2), fVar11 != 5.0 && fVar11 < 5.0 == NAN(fVar11))) {
    FUN_0c4c1cfc(param_1,param_2);
  }
  if (((uint)param_2[4] & 2) == 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x1c) < 0x19) && (*(int *)(param_1 + 0x50) == 0)) {
      FUN_0c4c1bdc(param_1);
      fVar11 = (float)FUN_0c4c1310(*param_2);
      if ((int)((uint)(fVar11 < 6.5) << 0x1f) < 0) {
        fVar11 = param_2[1];
        if (fVar11 != -6.5 && fVar11 < -6.5 == NAN(fVar11)) {
          *(undefined4 *)(param_1 + 0x80) = 0x40000000;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x50) = 1;
    if (*(int *)(param_1 + 0x18) == 1) {
      fVar11 = *(float *)(param_1 + 0xd8);
      fVar15 = *(float *)(param_1 + 0x94);
      fVar17 = *(float *)(param_1 + 0x90) + (param_2[2] - fVar11) * 0.1;
      fVar17 = fVar17 + ((fVar15 + fVar17) - fVar11) * 0.1;
      fVar17 = fVar17 + ((fVar15 + fVar17) - fVar11) * 0.1;
      param_2[2] = fVar17 + fVar15;
      *(float *)(param_1 + 0x90) = fVar17;
    }
  }
  fVar11 = (float)FUN_0c4c142c(param_2);
  pfVar5 = (float *)(param_1 + 0xc4);
  pfVar6 = param_2;
  do {
    *(undefined4 *)(param_1 + 0x78) = 0x40000000;
    fVar15 = (float)FUN_0c4c1380(0x40000000,0x41c80000,*pfVar6,pfVar5[3],pfVar5[6]);
    pfVar5[9] = fVar15;
    fVar18 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar5[3] = fVar18;
    *pfVar5 = fVar18;
    pfVar9 = pfVar5 + 1;
    fVar17 = pfVar5[0xf];
    if ((int)((uint)(fVar15 < pfVar5[0xc]) << 0x1f) < 0) {
      pfVar5[0xc] = fVar15;
    }
    fVar16 = pfVar5[0x2a];
    if (fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) {
      pfVar5[0xf] = fVar15;
    }
    if ((int)((uint)(fVar18 < pfVar5[0x2d]) << 0x1f) < 0) {
      pfVar5[0x2d] = fVar18;
    }
    if (fVar18 != fVar16 && fVar18 < fVar16 == (NAN(fVar18) || NAN(fVar16))) {
      pfVar5[0x2a] = fVar18;
    }
    pfVar5[0x12] = pfVar5[0xf] - pfVar5[0xc];
    pfVar5[0x27] = pfVar5[0x2a] - pfVar5[0x2d];
    pfVar5[0x21] = (fVar18 + pfVar5[0x21] * 5.25) * 0.16;
    pfVar5[0x24] = (fVar18 + pfVar5[0x24] * 0.6) * 0.625;
    pfVar5 = pfVar9;
  } while ((float *)(param_1 + 0xd0) != pfVar9);
  uVar12 = FUN_0c4c142c(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0x84) = uVar12;
  fVar15 = (float)FUN_0c4c142c(param_1 + 0xe8);
  if ((((((int)((uint)(fVar15 < 15.0) << 0x1f) < 0) &&
        (fVar17 = (float)FUN_0c4c1310(fVar15 - *(float *)(param_1 + 0x74)),
        (int)((uint)(fVar17 < 4.0) << 0x1f) < 0)) && ((int)((uint)(fVar11 < 20.0) << 0x1f) < 0)) &&
      ((fVar17 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x154) - *(float *)(param_1 + 0xc4)),
       (int)((uint)(fVar17 < 2.0) << 0x1f) < 0 &&
       (fVar17 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x158) - *(float *)(param_1 + 200)),
       (int)((uint)(fVar17 < 2.0) << 0x1f) < 0)))) &&
     (fVar17 = (float)FUN_0c4c1310(*(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0xcc)),
     (int)((uint)(fVar17 < 2.0) << 0x1f) < 0)) {
    if (*(int *)(param_1 + 0x20) < 2000) {
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 0x3c;
    }
    if ((0x6e < *(int *)(param_1 + 0x20)) &&
       ((((fVar17 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xe8)),
          fVar17 != 7.0 && fVar17 < 7.0 == NAN(fVar17) &&
          (fVar17 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xec)),
          (int)((uint)(fVar17 < 5.0) << 0x1f) < 0)) &&
         (fVar17 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xf0)),
         (int)((uint)(fVar17 < 5.0) << 0x1f) < 0)) ||
        ((((int)((uint)(*(float *)(param_1 + 0xec) < -5.0) << 0x1f) < 0 &&
          (fVar17 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xe8)),
          (int)((uint)(fVar17 < 11.0) << 0x1f) < 0)) &&
         ((int)((uint)(*(float *)(param_1 + 0xf0) < 5.0) << 0x1f) < 0)))))) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(float *)(param_1 + 0x70) = fVar11 * 0.1 + *(float *)(param_1 + 0x70) * 0.9;
  fVar17 = (float)FUN_0c4c1310(fVar11 - *(float *)(param_1 + 0x74));
  if (((int)((uint)(fVar17 < 5.0) << 0x1f) < 0) && ((int)((uint)(fVar11 - 9.8 < 4.0) << 0x1f) < 0))
  {
    if ((int)((uint)(*(float *)(param_1 + 0x54) < 10.0) << 0x1f) < 0) {
      *(float *)(param_1 + 0x54) = fVar19 + *(float *)(param_1 + 0x54);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  fVar17 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xe8));
  if ((((int)((uint)(fVar17 < 4.0) << 0x1f) < 0) &&
      (fVar17 = *(float *)(param_1 + 0xec), fVar17 != -3.5 && fVar17 < -3.5 == NAN(fVar17))) &&
     ((fVar17 = *(float *)(param_1 + 0xf0), fVar17 != 2.0 && fVar17 < 2.0 == NAN(fVar17) &&
      ((*(undefined4 *)(param_1 + 0x80) = 0x3fc00000, 0x6e < *(int *)(param_1 + 0x20) ||
       (fVar17 = *(float *)(param_1 + 0x54), fVar17 != 0.06 && fVar17 < 0.06 == NAN(fVar17))))))) {
    *(undefined4 *)(param_1 + 0x28) = 1;
LAB_0c4c2238:
    fVar18 = *(float *)(param_1 + 0x5c);
    fVar17 = -fVar18;
    pfVar6 = (float *)(param_1 + 0x118);
    pfVar5 = param_2;
    do {
      fVar16 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      if ((((int)((uint)(fVar16 < fVar17) << 0x1f) < 0) &&
          ((int)((uint)(fVar16 < *pfVar6 * 0.7) << 0x1f) < 0)) &&
         ((int)((uint)(fVar16 < *pfVar6) << 0x1f) < 0)) {
        *pfVar6 = fVar16;
      }
      if (fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) {
        fVar14 = pfVar6[3];
        fVar13 = fVar14 * 0.7;
        if (fVar16 != fVar13 && fVar16 < fVar13 == (NAN(fVar16) || NAN(fVar13))) {
          if (fVar16 != fVar14 && fVar16 < fVar14 == (NAN(fVar16) || NAN(fVar14))) {
            pfVar6[3] = fVar16;
          }
          pfVar6[9] = 0.001;
        }
      }
      pfVar6 = pfVar6 + 1;
    } while (param_2 + 3 != pfVar5);
    fVar16 = param_2[1];
    if ((*(int *)(param_1 + 0x2c) < 1) && ((int)((uint)(fVar18 < fVar16) << 0x1f) < 0)) {
      iVar7 = *(int *)(param_1 + 0x2c) + 1;
      bVar10 = iVar7 == 0;
      if (bVar10) {
        iVar7 = *(int *)(param_1 + 0x30) + 1;
      }
      if (bVar10) {
        *(int *)(param_1 + 0x30) = iVar7;
      }
      *(undefined4 *)(param_1 + 0x2c) = 1;
    }
    iVar7 = *(int *)(param_1 + 0x2c);
    if ((-1 < iVar7) && (fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16)))) {
      bVar10 = iVar7 == 1;
      if (bVar10) {
        iVar7 = *(int *)(param_1 + 0x34) + 1;
      }
      if (bVar10) {
        *(int *)(param_1 + 0x34) = iVar7;
      }
      *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    }
    if ((fVar15 != 7.5 && fVar15 < 7.5 == NAN(fVar15)) &&
       (fVar13 = *(float *)(param_1 + 0x80), fVar13 != 0.01 && fVar13 < 0.01 == NAN(fVar13))) {
      fVar13 = fVar18 * -0.2;
      if (fVar13 != fVar16 && fVar13 < fVar16 == (NAN(fVar13) || NAN(fVar16))) {
        if ((-1 < *(int *)(param_1 + 0x38)) &&
           (fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16)))) {
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
          *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
        }
        if (*(int *)(param_1 + 0x40) - 1U < 2) {
          iVar7 = param_1 + *(int *)(param_1 + 0x40) * 4;
          fVar13 = *(float *)(iVar7 + 0x94);
          if (fVar13 != fVar16 && fVar13 < fVar16 == (NAN(fVar13) || NAN(fVar16))) {
            *(float *)(iVar7 + 0x94) = fVar16;
          }
        }
      }
      if ((int)((uint)(fVar18 * 0.2 < fVar16) << 0x1f) < 0) {
        if ((*(int *)(param_1 + 0x38) < 1) && ((int)((uint)(fVar18 < fVar16) << 0x1f) < 0)) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
          *(undefined4 *)(param_1 + 0x38) = 1;
        }
        if ((*(int *)(param_1 + 0x3c) - 1U < 2) &&
           (iVar7 = param_1 + *(int *)(param_1 + 0x3c) * 4,
           (int)((uint)(*(float *)(iVar7 + 0xa0) < fVar16) << 0x1f) < 0)) {
          *(float *)(iVar7 + 0xa0) = fVar16;
        }
      }
    }
    iVar7 = *(int *)(param_1 + 0x10);
    if ((iVar7 < 1) || ((*(int *)(param_1 + 0x40) < 1 && (*(int *)(param_1 + 0x3c) < 1)))) {
      iVar8 = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
LAB_0c4c23f4:
      *(int *)(param_1 + 0x48) = iVar8;
    }
    else {
      fVar18 = *(float *)(param_1 + 0x8c);
      if (*(int *)(param_1 + 0x44) < 0) {
LAB_0c4c23e0:
        if (fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) {
          *(undefined4 *)(param_1 + 0x44) = 1;
          iVar8 = *(int *)(param_1 + 0x48) + 1;
          goto LAB_0c4c23f4;
        }
      }
      else {
        if ((int)((uint)(fVar16 < fVar18) << 0x1f) < 0) {
          *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
          goto LAB_0c4c23e0;
        }
        if (*(int *)(param_1 + 0x44) == 0) goto LAB_0c4c23e0;
      }
    }
    *(float *)(param_1 + 0x8c) = fVar16;
    if ((((fVar15 != 7.5 && fVar15 < 7.5 == NAN(fVar15)) &&
         (fVar18 = *(float *)(param_1 + 0x80), fVar18 != 0.01 && fVar18 < 0.01 == NAN(fVar18))) &&
        (fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16)))) &&
       ((iVar7 < 3 ||
        (fVar18 = *(float *)(param_1 + 0x11c) * 0.4,
        fVar18 != fVar16 && fVar18 < fVar16 == (NAN(fVar18) || NAN(fVar16)))))) {
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x134) = 0x3a83126f;
    }
    iVar8 = iVar7;
    if (3 < iVar7) {
      iVar8 = 4;
    }
    iVar4 = param_1 + iVar8 * 4;
    fVar18 = *(float *)(iVar4 + 0xb0);
    if (((fVar18 != fVar16 && fVar18 < fVar16 == (NAN(fVar18) || NAN(fVar16))) &&
        (fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16)))) &&
       ((*(float *)(iVar4 + 0xb0) = fVar16, 0 < iVar7 &&
        (fVar17 = *(float *)(iVar4 + 0xac) * 3.0,
        fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16)))))) {
      if (iVar7 < 6) {
        *(float *)(iVar4 + 0xac) = fVar16;
        *(int *)(param_1 + 0x10) = iVar7 + -1;
      }
      else {
        iVar8 = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    if ((((fVar15 != 7.5 && fVar15 < 7.5 == NAN(fVar15)) ||
         (fVar17 = *(float *)(param_1 + 0x70), fVar17 != 10.0 && fVar17 < 10.0 == NAN(fVar17))) &&
        (fVar17 = *(float *)(param_1 + 0x80), fVar17 != 0.01 && fVar17 < 0.01 == NAN(fVar17))) &&
       (((int)((uint)(*(float *)(param_1 + iVar8 * 4 + 0xb0) * -0.1 < fVar16) << 0x1f) < 0 &&
        (fVar17 = *(float *)(param_1 + 0xf0), fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17))))) {
      if (*(int *)(param_1 + 0x14) == -1) {
        fVar17 = *(float *)(param_1 + 0x84);
        if (fVar17 == 7.2 || fVar17 < 7.2 != NAN(fVar17)) {
          fVar17 = *(float *)(param_1 + 0x164);
          fVar18 = *(float *)(param_1 + 0x160) * 1.3;
          if ((fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))) &&
             (fVar18 = *(float *)(param_1 + 0x168) * 1.3,
             fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))))
          goto LAB_0c4c26fc;
        }
        else {
LAB_0c4c26fc:
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x68);
        }
        iVar7 = *(int *)(param_1 + 0x10);
        if (iVar7 - 2U < 2) {
          fVar17 = (*(float *)(param_1 + 100) * 1.3) / ((float)(longlong)iVar7 - 1.0);
          fVar18 = *(float *)(param_1 + 0x58);
          if (fVar17 != 0.85 && fVar17 < 0.85 == NAN(fVar17)) {
            iVar7 = 10;
          }
          if (fVar17 != 0.85 && fVar17 < 0.85 == NAN(fVar17)) {
            *(int *)(param_1 + 0x10) = iVar7;
          }
          *(float *)(param_1 + 0x68) = fVar17;
          if (fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))) {
            *(float *)(param_1 + 0x68) = fVar18;
          }
        }
      }
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
  }
  else if (*(int *)(param_1 + 0x28) == 1) goto LAB_0c4c2238;
  pfVar5 = (float *)(param_1 + 0x130);
  do {
    fVar17 = *pfVar5;
    pfVar6 = pfVar5 + 1;
    if ((fVar17 != 0.0001 && fVar17 < 0.0001 == NAN(fVar17)) &&
       ((int)((uint)(fVar17 < 10.0) << 0x1f) < 0)) {
      *pfVar5 = fVar19 + fVar17;
    }
    fVar17 = pfVar5[3];
    if (fVar17 != 0.0001 && fVar17 < 0.0001 == NAN(fVar17)) {
      iVar7 = (uint)(fVar17 < 10.0) << 0x1f;
      if (iVar7 < 0) {
        fVar17 = fVar19 + fVar17;
      }
      if (iVar7 < 0) {
        pfVar5[3] = fVar17;
      }
    }
    pfVar5 = pfVar6;
  } while (pfVar6 != (float *)(param_1 + 0x13c));
  iVar7 = *(int *)(param_1 + 0x10);
  if ((((iVar7 < 1) ||
       (fVar17 = *(float *)(param_1 + 0x68),
       *(float *)(param_1 + 0x140) < fVar17 != (NAN(*(float *)(param_1 + 0x140)) || NAN(fVar17))))
      || (*(float *)(param_1 + 0x134) < fVar17)) ||
     (((fVar17 + 0.4 < *(float *)(param_1 + 0x134) ||
       (fVar17 = *(float *)(param_1 + 0x80), fVar17 == 0.01 || fVar17 < 0.01 != NAN(fVar17))) ||
      (fVar17 = *(float *)(param_1 + 0x54), fVar17 == 0.01 || fVar17 < 0.01 != NAN(fVar17)))))
  goto LAB_0c4c2aa6;
  if (((int)((uint)(fVar15 < 20.0) << 0x1f) < 0) ||
     ((int)((uint)(*(float *)(param_1 + 0x70) < 20.0) << 0x1f) < 0)) {
    iVar8 = 0;
    pfVar5 = (float *)(param_1 + 0xb0);
    do {
      fVar15 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      if (fVar15 <= *(float *)(param_1 + 0x11c) * 0.4) {
        iVar8 = iVar8 + 1;
      }
    } while (pfVar5 != (float *)(param_1 + 0xc4));
    uVar3 = *(int *)(param_1 + 0x3c) - 2;
    if (iVar7 - 2U < 2) {
      if (uVar3 < 2) goto LAB_0c4c2772;
LAB_0c4c2784:
      if ((iVar8 - 2U < 2) && (*(float *)(param_1 + 0x11c) <= -*(float *)(param_1 + 0x5c))) {
LAB_0c4c27a0:
        iVar4 = *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x40);
        if (*(int *)(param_1 + 0x48) + iVar4 * -4 < 0 !=
            SBORROW4(*(int *)(param_1 + 0x48),iVar4 * 4)) {
          if ((iVar7 < 4) ||
             (fVar15 = *(float *)(param_1 + 100), fVar15 == 1.2 || fVar15 < 1.2 != NAN(fVar15))) {
            if (*(int *)(param_1 + 4) == 0) {
              *(undefined4 *)(param_1 + 4) = 1;
              *(undefined4 *)(param_1 + 0x14) = 0;
              *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
        }
      }
    }
    else if ((uVar3 < 2) && (*(int *)(param_1 + 0x40) - 2U < 2)) {
LAB_0c4c2772:
      if (*(float *)(param_1 + 0x128) < *(float *)(param_1 + 0x5c) !=
          (NAN(*(float *)(param_1 + 0x128)) || NAN(*(float *)(param_1 + 0x5c)))) goto LAB_0c4c2784;
      goto LAB_0c4c27a0;
    }
  }
  else {
    iVar8 = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int *)(param_1 + 4) != 1) goto LAB_0c4c2aa0;
  if ((int)((uint)(*(float *)(param_1 + 0x170) < *(float *)(param_1 + 0x5c)) << 0x1f) < 0) {
LAB_0c4c2582:
    *(undefined4 *)(param_1 + 4) = 0;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  else {
    if (*(int *)(param_1 + 0x3c) < 4) {
      if ((((1 < *(int *)(param_1 + 0x3c)) || (2 < *(int *)(param_1 + 0x40))) || (2 < iVar7)) ||
         (*(int *)(param_1 + 0x50) != 0)) goto LAB_0c4c2830;
      fVar17 = *(float *)(param_1 + 0xa4);
      fVar15 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x98));
      if (fVar17 == fVar15 || fVar17 < fVar15 != (NAN(fVar17) || NAN(fVar15))) {
        fVar17 = *(float *)(param_1 + 0xa4);
        fVar15 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0x9c));
        if (fVar17 == fVar15 || fVar17 < fVar15 != (NAN(fVar17) || NAN(fVar15))) goto LAB_0c4c2830;
      }
      goto LAB_0c4c2582;
    }
    if ((3 < *(int *)(param_1 + 0x40)) && (2 < iVar7)) goto LAB_0c4c2582;
LAB_0c4c2830:
    iVar7 = *(int *)(param_1 + 0x3c);
    if ((iVar7 == 2) && (*(int *)(param_1 + 0x40) == 2)) {
      fVar15 = *(float *)(param_1 + 0xa4);
      fVar17 = *(float *)(param_1 + 0xa8) * 2.5;
      if (fVar15 == fVar17 || fVar15 < fVar17 != (NAN(fVar15) || NAN(fVar17))) {
        if ((-1 < (int)((uint)(*(float *)(param_1 + 0x98) < *(float *)(param_1 + 0x9c) * 2.5) <<
                       0x1f)) &&
           (-1 < (int)((uint)(*(float *)(param_1 + 0x9c) < *(float *)(param_1 + 0x98) * 2.5) << 0x1f
                      ))) goto LAB_0c4c2880;
      }
      goto LAB_0c4c2582;
    }
LAB_0c4c2880:
    fVar15 = *(float *)(param_1 + 0x84);
    if ((((*(int *)(param_1 + 0x10) < 2) &&
         ((iVar7 < 2 && ((int)((uint)(fVar15 < 9.0) << 0x1f) < 0)))) ||
        ((*(int *)(param_1 + 0x50) == 0 && ((int)((uint)(fVar15 < 4.0) << 0x1f) < 0)))) ||
       ((((((int)((uint)(fVar15 < 6.0) << 0x1f) < 0 && (*(int *)(param_1 + 0x40) < 2)) ||
          (((int)((uint)(fVar15 < 7.0) << 0x1f) < 0 && (iVar8 < 2)))) ||
         (((iVar7 < 2 && (*(int *)(param_1 + 0x40) < 2)) || (*(int *)(param_1 + 0x30) < 1)))) ||
        (*(int *)(param_1 + 0x34) < 1)))) goto LAB_0c4c2582;
    fVar17 = *(float *)(param_1 + 0x104);
    fVar15 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xf8));
    fVar15 = fVar15 * 3.0;
    if (fVar17 != fVar15 && fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15))) goto LAB_0c4c2582;
    fVar15 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xf8));
    fVar17 = *(float *)(param_1 + 0x104) * 3.0;
    if (((fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) ||
        (((fVar15 = *(float *)(param_1 + 0x110), *(int *)(param_1 + 0x50) == 0 &&
          ((int)((uint)(*(float *)(param_1 + 0x84) < 9.6) << 0x1f) < 0)) &&
         ((fVar17 = *(float *)(param_1 + 0x114),
          fVar17 != fVar15 && fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15)) ||
          ((fVar18 = *(float *)(param_1 + 0x10c) * 3.0,
           fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18)) &&
           (fVar18 = fVar15 * 0.5,
           fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18)))))))))) ||
       (((fVar17 = *(float *)(param_1 + 0x10c) * 1.3,
         fVar17 != fVar15 && fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15)) &&
         (fVar17 = *(float *)(param_1 + 0x114) * 1.3,
         fVar17 != fVar15 && fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15)))) ||
        ((((fVar15 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xe8)),
           fVar15 != 7.5 && fVar15 < 7.5 == NAN(fVar15) &&
           (fVar15 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xec)),
           (int)((uint)(fVar15 < 4.9) << 0x1f) < 0)) &&
          (fVar15 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xf0)),
          (int)((uint)(fVar15 < 4.9) << 0x1f) < 0)) ||
         (fVar15 = (float)FUN_0c4c1310(*(undefined4 *)(param_1 + 0xe8)),
         fVar15 != 8.929 && fVar15 < 8.929 == NAN(fVar15))))))) goto LAB_0c4c2582;
    if ((((int)((uint)(*(float *)(param_1 + 0x160) * 1.6 < *(float *)(param_1 + 0x168)) << 0x1f) < 0
         ) && (*(int *)(param_1 + 0x50) == 0)) &&
       (fVar15 = *(float *)(param_1 + 0x114),
       (int)((uint)(*(float *)(param_1 + 0x10c) * 1.6 < fVar15) << 0x1f) < 0)) {
      fVar15 = fVar15 + fVar15;
      fVar17 = *(float *)(param_1 + 0x110);
      if (fVar15 != fVar17 && fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17))) goto LAB_0c4c2582;
    }
    if ((*(int *)(param_1 + 4) == 1) && (iVar8 == 1)) {
      fVar17 = *(float *)(param_1 + 0x9c);
      fVar15 = *(float *)(param_1 + 0x98);
      if (((int)((uint)(fVar15 < fVar17 * 3.0) << 0x1f) < 0) ||
         ((int)((uint)(fVar17 < fVar15 * 3.0) << 0x1f) < 0)) {
        fVar15 = -fVar15;
        fVar18 = *(float *)(param_1 + 0xa4) * 3.0;
        if ((((int)((uint)(fVar18 < fVar15) << 0x1f) < 0) &&
            (fVar16 = *(float *)(param_1 + 0xa8) * 3.0,
            fVar15 != fVar16 && fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16)))) ||
           ((fVar17 = -fVar17, (int)((uint)(fVar18 < fVar17) << 0x1f) < 0 &&
            (fVar15 = *(float *)(param_1 + 0xa8) * 3.0,
            fVar17 != fVar15 && fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15))))))
        goto LAB_0c4c2582;
      }
    }
  }
LAB_0c4c2aa0:
  FUN_0c4c1c18(param_1);
LAB_0c4c2aa6:
  fVar15 = *(float *)(param_1 + 0x88);
  bVar10 = fVar15 < 0.001;
  bVar1 = fVar15 != 0.001;
  bVar2 = NAN(fVar15);
  if (bVar1 && bVar10 == bVar2) {
    fVar15 = fVar15 - fVar19;
  }
  if (bVar1 && bVar10 == bVar2) {
    *(float *)(param_1 + 0x88) = fVar15;
  }
  if (*(int *)(param_1 + 0x10) < 2) {
    fVar15 = 0.5;
  }
  else {
    fVar15 = *(float *)(param_1 + 0x68);
  }
  if (((*(int *)(param_1 + 0x28) == 0) || (*(float *)(param_1 + 0x80) <= 0.0001)) ||
     ((fVar17 = *(float *)(param_1 + 0x140),
      fVar17 != fVar15 && fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15)) &&
      ((((int)((uint)(fVar15 < *(float *)(param_1 + 0x134)) << 0x1f) < 0 &&
        (*(float *)(param_1 + 0x88) <= 0.01)) &&
       (fVar15 = *(float *)(param_1 + 0x54), fVar15 != 0.01 && fVar15 < 0.01 == NAN(fVar15))))))) {
    FUN_0c4c1bdc(param_1);
  }
  if (((0x14 < *(int *)(param_1 + 0x1c)) &&
      (fVar15 = *(float *)(param_1 + 0x54), fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15))) &&
     (0x578 < *(int *)(param_1 + 0x20))) {
    *(float *)(param_1 + 0x54) = fVar15 * 0.5;
    *(undefined4 *)(param_1 + 0x4c) = 1;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) >> 1;
    FUN_0c4c1c18(param_1);
  }
  fVar15 = *(float *)(param_1 + 0x80);
  if (fVar15 == 0.01 || fVar15 < 0.01 != NAN(fVar15)) {
    fVar15 = 0.0;
  }
  else {
    fVar15 = fVar15 - fVar19;
  }
  *(float *)(param_1 + 0x80) = fVar15;
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xec);
  *(float *)(param_1 + 0x74) = fVar11;
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0xf0);
  if (*(int *)(param_1 + 0x10) < 1) {
    fVar19 = 0.0;
  }
  else {
    fVar19 = fVar19 + *(float *)(param_1 + 100);
  }
  *(float *)(param_1 + 100) = fVar19;
  if ((*(int *)(param_1 + 0x1c) < 0x8dd88) &&
     (iVar7 = *(int *)(param_1 + 0x1c) + 0x28, *(int *)(param_1 + 0x1c) = iVar7, 0x756e7 < iVar7)) {
    FUN_0c486028(*(undefined4 *)(param_1 + 0x5c));
    FUN_0c486028(*(undefined4 *)(param_1 + 0x58));
    FUN_0c4be830(0x35,0x2c7af4e4);
    *(undefined4 *)(param_1 + 0x1c) = 1000;
  }
  if (*(int *)(param_1 + 4) < 1) {
    return 0;
  }
  iRam200ee298 = *(int *)(param_1 + 4);
  uRam200ee29c = *(undefined4 *)(param_1 + 8);
  return 1;
}


