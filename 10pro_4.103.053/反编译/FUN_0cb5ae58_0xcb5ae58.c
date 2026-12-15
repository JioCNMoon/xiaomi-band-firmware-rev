// FUN_0cb5ae58 @ 0xcb5ae58  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0cb5b54c */
/* WARNING: Removing unreachable block (ram,0x0cb5b2fc) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0cb5ae58(float *param_1,float *param_2,undefined4 *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  byte bVar4;
  bool bVar5;
  byte bVar6;
  uint in_fpscr;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float extraout_s0;
  undefined8 in_d0;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  int iStack_68;
  int iStack_64;
  
  fVar12 = 0.0;
  FUN_0ca9f204(param_1[1] * param_1[1] + *param_1 * *param_1 + param_1[2] * param_1[2]);
  extraout_s0 = (float)in_d0;
  fVar17 = *param_1 / extraout_s0;
  fVar15 = param_1[1] / extraout_s0;
  fVar10 = ABS(fVar17);
  fVar18 = param_1[2] / extraout_s0;
  uVar9 = in_fpscr & 0xfffffff | (uint)(fVar10 < 0.5) << 0x1f | (uint)(fVar10 == 0.5) << 0x1e;
  uVar7 = uVar9 | (uint)NAN(fVar10) << 0x1c;
  bVar6 = (byte)(uVar9 >> 0x18);
  bVar4 = bVar6 >> 7;
  bVar5 = (bool)(bVar6 >> 6 & 1);
  bVar6 = (byte)(uVar7 >> 0x1c) & 1;
  fVar13 = fVar12;
  fVar10 = fVar18;
  if (!bVar5 && bVar4 == bVar6) {
    fVar13 = fVar15;
    fVar10 = -fVar17;
  }
  if (bVar5 || bVar4 != bVar6) {
    fVar12 = -fVar15;
  }
  FUN_0ca9f204(fVar10 * fVar10 + fVar13 * fVar13 + fVar12 * fVar12);
  fVar13 = fVar13 / extraout_s0;
  fVar10 = fVar10 / extraout_s0;
  fVar12 = fVar12 / extraout_s0;
  FUN_0ca9f204(param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2]);
  fVar16 = -(-(fVar12 * fVar17) + fVar18 * fVar13);
  fVar20 = -(fVar12 * fVar15) + fVar18 * fVar10;
  fVar11 = fVar10 * (param_2[1] / extraout_s0) + fVar13 * (*param_2 / extraout_s0) +
           fVar12 * (param_2[2] / extraout_s0);
  fVar19 = -(fVar10 * fVar17) + fVar15 * fVar13;
  fVar14 = fVar16 * (param_2[1] / extraout_s0) + fVar20 * (*param_2 / extraout_s0) +
           fVar19 * (param_2[2] / extraout_s0);
  fVar21 = fVar11 * fVar11 + fVar14 * fVar14;
  FUN_0ca9f204(fVar21);
  fVar14 = fVar14 / extraout_s0;
  FUN_0ca9f204(fVar21);
  fVar11 = fVar11 / extraout_s0;
  uVar7 = uVar7 & 0xfffffff;
  if (fVar14 <= -1.0) {
    fVar14 = -1.0;
  }
  else {
    uVar7 = uVar7 | (uint)(fVar14 < 1.0) << 0x1f;
    bVar5 = SUB41(uVar7 >> 0x1f,0) == NAN(fVar14);
    fVar14 = (float)((uint)bVar5 * 0x3f800000 + (uint)!bVar5 * (int)fVar14);
  }
  uVar7 = uVar7 & 0xfffffff;
  if (fVar11 <= -1.0) {
    fVar11 = -1.0;
  }
  else {
    uVar7 = uVar7 | (uint)(fVar11 < 1.0) << 0x1f;
    bVar5 = SUB41(uVar7 >> 0x1f,0) == NAN(fVar11);
    fVar11 = (float)((uint)bVar5 * 0x3f800000 + (uint)!bVar5 * (int)fVar11);
  }
  fRam200f12dc = -(fVar14 * fVar13) + fVar20 * fVar11;
  fRam200f12e0 = -(fVar14 * fVar10) + fVar16 * fVar11;
  fRam200f12e4 = -(fVar14 * fVar12) + fVar19 * fVar11;
  uVar9 = uVar7 & 0xfffffff | (uint)(fVar15 < -1.0) << 0x1f | (uint)(fVar15 == -1.0) << 0x1e |
          (uint)(-1.0 <= fVar15) << 0x1d;
  fRam200f12e8 = fVar13 * fVar11 + fVar20 * fVar14;
  fRam200f12ec = fVar10 * fVar11 + fVar16 * fVar14;
  fRam200f12f0 = fVar12 * fVar11 + fVar19 * fVar14;
  if ((int)uVar9 < 0) {
    fRam200f12f8 = -1.0;
  }
  else {
    uVar7 = uVar7 & 0xfffffff | (uint)(fVar15 < 1.0) << 0x1f | (uint)(fVar15 == 1.0) << 0x1e;
    uVar9 = uVar7 | (uint)NAN(fVar15) << 0x1c;
    bVar6 = (byte)(uVar7 >> 0x18);
    fRam200f12f8 = fVar15;
    if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
      fRam200f12f8 = 1.0;
    }
  }
  fRam200f12f4 = fVar17;
  fRam200f12fc = fVar18;
  FUN_0caa39ec(fRam200f12f8);
  FUN_0caa3a44(-fRam200f12f4);
  FUN_0caa3a44(-fRam200f12e0);
  uVar7 = uVar9 & 0xfffffff | (uint)(fRam200f12f4 < -1.0) << 0x1f |
          (uint)(fRam200f12f4 == -1.0) << 0x1e | (uint)(-1.0 <= fRam200f12f4) << 0x1d;
  if ((int)uVar7 < 0) {
    fRam200f12f4 = -1.0;
  }
  else {
    uVar9 = uVar9 & 0xfffffff | (uint)(fRam200f12f4 < 1.0) << 0x1f |
            (uint)(fRam200f12f4 == 1.0) << 0x1e;
    uVar7 = uVar9 | (uint)NAN(fRam200f12f4) << 0x1c;
    bVar6 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
      fRam200f12f4 = 1.0;
    }
  }
  FUN_0caa3a44(fRam200f12f8);
  FUN_0caa39ec(-fRam200f12f4);
  FUN_0caa3a44(fRam200f12e8);
  uVar7 = uVar7 & 0xfffffff;
  uVar9 = uVar7 | (uint)(ABS(extraout_s0 * 57.29578) < 45.0) << 0x1f;
  if (SUB41(uVar9 >> 0x1f,0) == NAN(ABS(extraout_s0 * 57.29578))) {
    uVar7 = uVar9;
  }
  fStack_7c = (extraout_s0 * 180.0) / 3.1415927;
  fVar10 = ABS(fStack_7c);
  uVar7 = uVar7 & 0xfffffff;
  uVar9 = uVar7 | (uint)(fVar10 < 45.0) << 0x1f;
  if (fVar10 == 45.0 || SUB41(uVar9 >> 0x1f,0) != NAN(fVar10)) {
    fStack_80 = (extraout_s0 * 180.0) / 3.1415927;
  }
  else {
    fStack_80 = (extraout_s0 * 180.0) / 3.1415927;
    fVar10 = (extraout_s0 * 180.0) / 3.1415927;
    uVar9 = uVar7;
    if (ABS(fVar10) <= 90.0) {
      fStack_7c = fVar10;
    }
  }
  fStack_78 = (-extraout_s0 * 180.0) / 3.1415927;
  uVar9 = uVar9 & 0xfffffff;
  fVar10 = fStack_78;
  if (fStack_78 < 0.0) {
    fVar10 = fStack_78 + 360.0;
  }
  fRam2014cd2c = 0.0;
  if (fStack_78 < 0.0) {
    fStack_78 = fVar10;
  }
  for (iStack_64 = 0; fVar10 = fRam2014cd0c, iStack_64 < 7; iStack_64 = iStack_64 + 1) {
    (&fRam2014cd0c)[iStack_64] = *(float *)(iStack_64 * 4 + 0x2014cd10);
  }
  uVar7 = uVar9 | (uint)(fStack_78 < 330.0) << 0x1f;
  fRam2014cd28 = fStack_78;
  if ((SUB41(uVar7 >> 0x1f,0) == NAN(fStack_78)) || (uVar7 = uVar9, fStack_78 <= 30.0)) {
    uVar9 = uVar7;
    for (iStack_68 = 1; iStack_68 < 8; iStack_68 = iStack_68 + 1) {
      fVar12 = fVar10 - (&fRam2014cd0c)[iStack_68];
      uVar9 = uVar9 & 0xfffffff;
      uVar7 = uVar9 | (uint)(fVar12 < 330.0) << 0x1f;
      if (fVar12 == 330.0 || SUB41(uVar7 >> 0x1f,0) != NAN(fVar12)) {
        pfVar3 = &fRam2014cd30 + iStack_68;
        if (fVar12 <= -330.0) {
          fVar12 = (&fRam2014cd0c)[iStack_68] - 360.0;
          goto LAB_0cb5b376;
        }
        *pfVar3 = (&fRam2014cd0c)[iStack_68];
      }
      else {
        fVar12 = (&fRam2014cd0c)[iStack_68] + 360.0;
        pfVar3 = &fRam2014cd30 + iStack_68;
        uVar9 = uVar7;
LAB_0cb5b376:
        *pfVar3 = fVar12;
      }
    }
    bVar5 = false;
    fRam2014cd30 = fVar10;
    fVar10 = 0.0;
    for (iStack_68 = 0; iStack_68 < 8; iStack_68 = iStack_68 + 1) {
      fVar10 = fVar10 + (&fRam2014cd30)[iStack_68];
      bVar5 = true;
    }
  }
  else {
    bVar5 = false;
    fVar10 = 0.0;
    for (iStack_68 = 0; iStack_68 < 8; iStack_68 = iStack_68 + 1) {
      fVar10 = fVar10 + (&fRam2014cd0c)[iStack_68];
      bVar5 = true;
    }
  }
  if (bVar5) {
    fRam2014cd2c = fVar10;
  }
  fStack_78 = fRam2014cd2c * 0.125;
  uVar7 = uVar9 & 0xfffffff | (uint)(fStack_78 < 360.0) << 0x1f;
  uVar8 = uVar7 | (uint)NAN(fStack_78) << 0x1c;
  if ((byte)(uVar7 >> 0x1f) == ((byte)(uVar8 >> 0x1c) & 1)) {
    fStack_78 = fStack_78 - 360.0;
  }
  else {
    uVar8 = uVar9 & 0xfffffff | (uint)(fStack_78 < 0.0) << 0x1f | (uint)(fStack_78 == 0.0) << 0x1e |
            (uint)(0.0 <= fStack_78) << 0x1d;
    if ((int)uVar8 < 0) {
      fStack_78 = fStack_78 + 360.0;
    }
  }
  uVar22 = FUN_0ca9d35c(fStack_78 / 45.0);
  FUN_0ca9d0a0((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
  iVar1 = FUN_0ca9d96c();
  iVar1 = iVar1 * 0x2d;
  uVar7 = uVar8 & 0xfffffff | (uint)((float)(longlong)(iVar1 + -10) == fStack_78) << 0x1e |
          (uint)(fStack_78 <= (float)(longlong)(iVar1 + -10)) << 0x1d;
  bVar6 = (byte)(uVar7 >> 0x18);
  if ((bool)(bVar6 >> 5 & 1) && !(bool)(bVar6 >> 6)) {
LAB_0cb5b402:
    uVar9 = uVar7 & 0xfffffff | (uint)((float)(longlong)(iVar1 + -0x14) == fStack_78) << 0x1e |
            (uint)(fStack_78 <= (float)(longlong)(iVar1 + -0x14)) << 0x1d;
    bVar6 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar6 >> 5 & 1) && !(bool)(bVar6 >> 6)) {
LAB_0cb5b4d4:
      fVar10 = (float)(longlong)(iVar1 + 10);
      uVar7 = uVar9 & 0xfffffff | (uint)(fVar10 < fStack_78) << 0x1f |
              (uint)(fVar10 == fStack_78) << 0x1e | (uint)(fStack_78 <= fVar10) << 0x1d;
      bVar6 = (byte)(uVar7 >> 0x18);
      if (-1 < (int)uVar7) goto LAB_0cb5b478;
      fVar10 = (float)(longlong)(iVar1 + 0x14);
      bVar6 = (byte)((uVar9 & 0xfffffff) >> 0x18);
      if (fVar10 == fStack_78 || fVar10 < fStack_78 != (NAN(fVar10) || NAN(fStack_78)))
      goto LAB_0cb5b478;
      uVar22 = FUN_0ca9d35c(fStack_78 - (float)(longlong)(iVar1 + 10));
      uVar22 = FUN_0ca9d40c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3ff80000);
      uVar23 = FUN_0ca9d338(iVar1 + 5);
      goto LAB_0cb5b2a8;
    }
    fVar10 = (float)(longlong)(iVar1 + -10);
    uVar7 = uVar7 & 0xfffffff | (uint)(fVar10 < fStack_78) << 0x1f |
            (uint)(fVar10 == fStack_78) << 0x1e;
    uVar9 = uVar7 | (uint)(NAN(fVar10) || NAN(fStack_78)) << 0x1c;
    bVar4 = (byte)(uVar7 >> 0x18);
    bVar6 = (byte)(uVar9 >> 0x18);
    if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != (bVar6 >> 4 & 1)) goto LAB_0cb5b4d4;
    uVar22 = FUN_0ca9d338(iVar1 + -5);
    uVar23 = FUN_0ca9d35c((float)(longlong)(iVar1 + -10) - fStack_78);
    uVar23 = FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3ff80000);
    FUN_0ca9d09c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                 (int)((ulonglong)uVar23 >> 0x20));
  }
  else {
    uVar9 = uVar8 & 0xfffffff | (uint)((float)(longlong)(iVar1 + 10) < fStack_78) << 0x1f;
    uVar7 = uVar9 | (uint)(NAN((float)(longlong)(iVar1 + 10)) || NAN(fStack_78)) << 0x1c;
    bVar6 = (byte)(uVar7 >> 0x18);
    if ((byte)(uVar9 >> 0x1f) != (bVar6 >> 4 & 1)) goto LAB_0cb5b402;
    uVar22 = FUN_0ca9d338(iVar1);
    uVar22 = FUN_0ca9d40c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
    uVar23 = FUN_0ca9d35c(fStack_78);
    uVar23 = FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
LAB_0cb5b2a8:
    FUN_0ca9d0a0((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                 (int)((ulonglong)uVar23 >> 0x20));
  }
  fStack_78 = (float)FUN_0ca9d9fc();
LAB_0cb5b478:
  FUN_0ca9f204(fRam2014cdd4 * fRam2014cdd4 + fRam2014cdd0 * fRam2014cdd0 +
               fRam2014cdd8 * fRam2014cdd8);
  if ((char)(bVar6 & 0xf | (byte)(((uint)(extraout_s0 < 0.06) << 0x1f) >> 0x18) |
             (byte)(((uint)(extraout_s0 == 0.06) << 0x1e) >> 0x18) |
            (byte)(((uint)(0.06 <= extraout_s0) << 0x1d) >> 0x18)) < '\0') {
    *param_3 = uRam2014cc3c;
  }
  else {
    uVar2 = FUN_0ca9d35c(fStack_78);
    uVar22 = FUN_0caa0910(uVar2,(int)((ulonglong)in_d0 >> 0x20),0);
    uRam2014cc3c = FUN_0ca9d9fc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
    *param_3 = uRam2014cc3c;
  }
  *param_4 = uRam2014cdac;
  param_3[1] = -fStack_80;
  param_3[2] = -fStack_7c;
  return 1;
}


