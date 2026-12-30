// FUN_0c6e9630 @ 0xc6e9630  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6e9cac */
/* WARNING: Removing unreachable block (ram,0x0c6e9a5c) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6e9630(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *unaff_r4;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  uint in_fpscr;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  float extraout_s0;
  undefined8 in_d0;
  float fVar10;
  undefined8 unaff_d8;
  float fVar11;
  undefined8 unaff_d9;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 unaff_d11;
  float fVar16;
  undefined8 unaff_d12;
  float fVar17;
  float unaff_s26;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fStack00000000;
  float fStack00000004;
  float fStack00000008;
  int iStack00000018;
  int iStack0000001c;
  
  if (in_ZR || in_NG != in_OV) {
    unaff_d9 = CONCAT44((int)unaff_d9,(int)unaff_d9);
  }
  fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (!in_ZR && in_NG == in_OV) {
    unaff_d8 = CONCAT44(fVar11,(float)unaff_d9);
  }
  fVar10 = (float)((ulonglong)unaff_d11 >> 0x20);
  if (in_ZR || in_NG != in_OV) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),-fVar10);
  }
  fVar14 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar12 = (float)unaff_d8;
  _fusion_pb_dispatch(fVar11 * fVar11 + fVar14 * fVar14 + fVar12 * fVar12);
  extraout_s0 = (float)in_d0;
  fVar14 = fVar14 / extraout_s0;
  fVar13 = (float)((ulonglong)unaff_d8 >> 0x20) / extraout_s0;
  fVar12 = fVar12 / extraout_s0;
  _fusion_pb_dispatch(unaff_r4[1] * unaff_r4[1] + *unaff_r4 * *unaff_r4 + unaff_r4[2] * unaff_r4[2])
  ;
  fVar17 = (float)((ulonglong)unaff_d12 >> 0x20);
  fVar16 = -(-(fVar12 * fVar17) + unaff_s26 * fVar14);
  fVar19 = -(fVar12 * fVar10) + unaff_s26 * fVar13;
  fVar11 = fVar13 * (unaff_r4[1] / extraout_s0) + fVar14 * (*unaff_r4 / extraout_s0) +
           fVar12 * (unaff_r4[2] / extraout_s0);
  fVar18 = -(fVar13 * fVar17) + fVar10 * fVar14;
  fVar15 = fVar16 * (unaff_r4[1] / extraout_s0) + fVar19 * (*unaff_r4 / extraout_s0) +
           fVar18 * (unaff_r4[2] / extraout_s0);
  fVar20 = fVar11 * fVar11 + fVar15 * fVar15;
  _fusion_pb_dispatch(fVar20);
  fVar15 = fVar15 / extraout_s0;
  _fusion_pb_dispatch(fVar20);
  fVar11 = fVar11 / extraout_s0;
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar15 <= -1.0) {
    fVar15 = -1.0;
  }
  else {
    in_fpscr = in_fpscr | (uint)(fVar15 < 1.0) << 0x1f;
    bVar1 = SUB41(in_fpscr >> 0x1f,0) == NAN(fVar15);
    fVar15 = (float)((uint)bVar1 * 0x3f800000 + (uint)!bVar1 * (int)fVar15);
  }
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar11 <= -1.0) {
    fVar11 = -1.0;
  }
  else {
    in_fpscr = in_fpscr | (uint)(fVar11 < 1.0) << 0x1f;
    bVar1 = SUB41(in_fpscr >> 0x1f,0) == NAN(fVar11);
    fVar11 = (float)((uint)bVar1 * 0x3f800000 + (uint)!bVar1 * (int)fVar11);
  }
  fRam200e0f50 = -(fVar15 * fVar14) + fVar19 * fVar11;
  fRam200e0f54 = -(fVar15 * fVar13) + fVar16 * fVar11;
  fRam200e0f58 = -(fVar15 * fVar12) + fVar18 * fVar11;
  uVar7 = in_fpscr & 0xfffffff | (uint)(fVar10 < -1.0) << 0x1f | (uint)(fVar10 == -1.0) << 0x1e |
          (uint)(-1.0 <= fVar10) << 0x1d;
  fRam200e0f5c = fVar14 * fVar11 + fVar19 * fVar15;
  fRam200e0f60 = fVar13 * fVar11 + fVar16 * fVar15;
  fRam200e0f64 = fVar12 * fVar11 + fVar18 * fVar15;
  if ((int)uVar7 < 0) {
    fRam200e0f6c = -1.0;
  }
  else {
    uVar8 = in_fpscr & 0xfffffff | (uint)(fVar10 < 1.0) << 0x1f | (uint)(fVar10 == 1.0) << 0x1e;
    uVar7 = uVar8 | (uint)NAN(fVar10) << 0x1c;
    bVar9 = (byte)(uVar8 >> 0x18);
    fRam200e0f6c = fVar10;
    if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
      fRam200e0f6c = 1.0;
    }
  }
  fRam200e0f68 = fVar17;
  fRam200e0f70 = unaff_s26;
  FUN_0c6844d4(fRam200e0f6c);
  FUN_0c68452c(-fRam200e0f68);
  FUN_0c68452c(-fRam200e0f54);
  uVar8 = uVar7 & 0xfffffff | (uint)(fRam200e0f68 < -1.0) << 0x1f |
          (uint)(fRam200e0f68 == -1.0) << 0x1e | (uint)(-1.0 <= fRam200e0f68) << 0x1d;
  if ((int)uVar8 < 0) {
    fRam200e0f68 = -1.0;
  }
  else {
    uVar7 = uVar7 & 0xfffffff | (uint)(fRam200e0f68 < 1.0) << 0x1f |
            (uint)(fRam200e0f68 == 1.0) << 0x1e;
    uVar8 = uVar7 | (uint)NAN(fRam200e0f68) << 0x1c;
    bVar9 = (byte)(uVar7 >> 0x18);
    if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
      fRam200e0f68 = 1.0;
    }
  }
  FUN_0c68452c(fRam200e0f6c);
  FUN_0c6844d4(-fRam200e0f68);
  FUN_0c68452c(fRam200e0f5c);
  uVar8 = uVar8 & 0xfffffff;
  uVar7 = uVar8 | (uint)(ABS(extraout_s0 * 57.29578) < 45.0) << 0x1f;
  if (SUB41(uVar7 >> 0x1f,0) == NAN(ABS(extraout_s0 * 57.29578))) {
    uVar8 = uVar7;
  }
  fStack00000004 = (extraout_s0 * 180.0) / 3.1415927;
  fVar11 = ABS(fStack00000004);
  uVar8 = uVar8 & 0xfffffff;
  uVar7 = uVar8 | (uint)(fVar11 < 45.0) << 0x1f;
  if (fVar11 == 45.0 || SUB41(uVar7 >> 0x1f,0) != NAN(fVar11)) {
    fStack00000000 = (extraout_s0 * 180.0) / 3.1415927;
  }
  else {
    fStack00000000 = (extraout_s0 * 180.0) / 3.1415927;
    fVar11 = (extraout_s0 * 180.0) / 3.1415927;
    uVar7 = uVar8;
    if (ABS(fVar11) <= 90.0) {
      fStack00000004 = fVar11;
    }
  }
  fStack00000008 = (-extraout_s0 * 180.0) / 3.1415927;
  uVar7 = uVar7 & 0xfffffff;
  if (fStack00000008 < 0.0) {
    fStack00000008 = fStack00000008 + 360.0;
  }
  fRam20137690 = (float)unaff_d9;
  for (iStack0000001c = 0; fVar11 = fRam20137670, iStack0000001c < 7;
      iStack0000001c = iStack0000001c + 1) {
    (&fRam20137670)[iStack0000001c] = *(float *)(iStack0000001c * 4 + 0x20137674);
  }
  uVar8 = uVar7 | (uint)(fStack00000008 < 330.0) << 0x1f;
  fRam2013768c = fStack00000008;
  if ((SUB41(uVar8 >> 0x1f,0) == NAN(fStack00000008)) || (uVar8 = uVar7, fStack00000008 <= 30.0)) {
    uVar7 = uVar8;
    for (iStack00000018 = 1; iStack00000018 < 8; iStack00000018 = iStack00000018 + 1) {
      fVar10 = fVar11 - (&fRam20137670)[iStack00000018];
      uVar7 = uVar7 & 0xfffffff;
      uVar8 = uVar7 | (uint)(fVar10 < 330.0) << 0x1f;
      if (fVar10 == 330.0 || SUB41(uVar8 >> 0x1f,0) != NAN(fVar10)) {
        pfVar5 = &fRam20137694 + iStack00000018;
        if (fVar10 <= -330.0) {
          fVar10 = (&fRam20137670)[iStack00000018] - 360.0;
          goto LAB_0c6e9ad6;
        }
        *pfVar5 = (&fRam20137670)[iStack00000018];
      }
      else {
        fVar10 = (&fRam20137670)[iStack00000018] + 360.0;
        pfVar5 = &fRam20137694 + iStack00000018;
        uVar7 = uVar8;
LAB_0c6e9ad6:
        *pfVar5 = fVar10;
      }
    }
    bVar1 = false;
    fRam20137694 = fVar11;
    fVar11 = 0.0;
    for (iStack00000018 = 0; iStack00000018 < 8; iStack00000018 = iStack00000018 + 1) {
      fVar11 = fVar11 + (&fRam20137694)[iStack00000018];
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
    fVar11 = 0.0;
    for (iStack00000018 = 0; iStack00000018 < 8; iStack00000018 = iStack00000018 + 1) {
      fVar11 = fVar11 + (&fRam20137670)[iStack00000018];
      bVar1 = true;
    }
  }
  if (bVar1) {
    fRam20137690 = fVar11;
  }
  fStack00000008 = fRam20137690 * 0.125;
  uVar8 = uVar7 & 0xfffffff | (uint)(fStack00000008 < 360.0) << 0x1f;
  uVar6 = uVar8 | (uint)NAN(fStack00000008) << 0x1c;
  if ((byte)(uVar8 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1)) {
    fStack00000008 = fStack00000008 - 360.0;
  }
  else {
    uVar6 = uVar7 & 0xfffffff | (uint)(fStack00000008 < 0.0) << 0x1f |
            (uint)(fStack00000008 == 0.0) << 0x1e | (uint)(0.0 <= fStack00000008) << 0x1d;
    if ((int)uVar6 < 0) {
      fStack00000008 = fStack00000008 + 360.0;
    }
  }
  uVar21 = FUN_0c67ddfc(fStack00000008 / 45.0);
  fusion_center_subscribe_all((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
  iVar3 = FUN_0c67e40c();
  iVar3 = iVar3 * 0x2d;
  uVar7 = uVar6 & 0xfffffff | (uint)((float)(longlong)(iVar3 + -10) == fStack00000008) << 0x1e |
          (uint)(fStack00000008 <= (float)(longlong)(iVar3 + -10)) << 0x1d;
  bVar9 = (byte)(uVar7 >> 0x18);
  if ((bool)(bVar9 >> 5 & 1) && !(bool)(bVar9 >> 6)) {
LAB_0c6e9b62:
    uVar8 = uVar7 & 0xfffffff | (uint)((float)(longlong)(iVar3 + -0x14) == fStack00000008) << 0x1e |
            (uint)(fStack00000008 <= (float)(longlong)(iVar3 + -0x14)) << 0x1d;
    bVar9 = (byte)(uVar8 >> 0x18);
    if ((bool)(bVar9 >> 5 & 1) && !(bool)(bVar9 >> 6)) {
LAB_0c6e9c34:
      fVar11 = (float)(longlong)(iVar3 + 10);
      uVar7 = uVar8 & 0xfffffff | (uint)(fVar11 < fStack00000008) << 0x1f |
              (uint)(fVar11 == fStack00000008) << 0x1e | (uint)(fStack00000008 <= fVar11) << 0x1d;
      bVar9 = (byte)(uVar7 >> 0x18);
      if (-1 < (int)uVar7) goto LAB_0c6e9bd8;
      fVar11 = (float)(longlong)(iVar3 + 0x14);
      bVar9 = (byte)((uVar8 & 0xfffffff) >> 0x18);
      if (fVar11 == fStack00000008 ||
          fVar11 < fStack00000008 != (NAN(fVar11) || NAN(fStack00000008))) goto LAB_0c6e9bd8;
      uVar21 = FUN_0c67ddfc(fStack00000008 - (float)(longlong)(iVar3 + 10));
      uVar21 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3ff80000);
      uVar22 = FUN_0c67ddd8(iVar3 + 5);
      goto LAB_0c6e9a08;
    }
    fVar11 = (float)(longlong)(iVar3 + -10);
    uVar7 = uVar7 & 0xfffffff | (uint)(fVar11 < fStack00000008) << 0x1f |
            (uint)(fVar11 == fStack00000008) << 0x1e;
    uVar8 = uVar7 | (uint)(NAN(fVar11) || NAN(fStack00000008)) << 0x1c;
    bVar2 = (byte)(uVar7 >> 0x18);
    bVar9 = (byte)(uVar8 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != (bVar9 >> 4 & 1)) goto LAB_0c6e9c34;
    uVar21 = FUN_0c67ddd8(iVar3 + -5);
    uVar22 = FUN_0c67ddfc((float)(longlong)(iVar3 + -10) - fStack00000008);
    uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3ff80000);
    FUN_0c67db3c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                 (int)((ulonglong)uVar22 >> 0x20));
  }
  else {
    uVar8 = uVar6 & 0xfffffff | (uint)((float)(longlong)(iVar3 + 10) < fStack00000008) << 0x1f;
    uVar7 = uVar8 | (uint)(NAN((float)(longlong)(iVar3 + 10)) || NAN(fStack00000008)) << 0x1c;
    bVar9 = (byte)(uVar7 >> 0x18);
    if ((byte)(uVar8 >> 0x1f) != (bVar9 >> 4 & 1)) goto LAB_0c6e9b62;
    uVar21 = FUN_0c67ddd8(iVar3);
    uVar21 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
    uVar22 = FUN_0c67ddfc(fStack00000008);
    uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
LAB_0c6e9a08:
    fusion_center_subscribe_all
              ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
               (int)((ulonglong)uVar22 >> 0x20));
  }
  fStack00000008 = (float)FUN_0c67e49c();
LAB_0c6e9bd8:
  _fusion_pb_dispatch(fRam20137734 * fRam20137734 + fRam20137730 * fRam20137730 +
                      fRam20137738 * fRam20137738);
  if ((char)(bVar9 & 0xf | (byte)(((uint)(extraout_s0 < 0.06) << 0x1f) >> 0x18) |
             (byte)(((uint)(extraout_s0 == 0.06) << 0x1e) >> 0x18) |
            (byte)(((uint)(0.06 <= extraout_s0) << 0x1d) >> 0x18)) < '\0') {
    *unaff_r6 = uRam201375a0;
  }
  else {
    uVar4 = FUN_0c67ddfc(fStack00000008);
    uVar21 = FUN_0c6813f8(uVar4,(int)((ulonglong)in_d0 >> 0x20),0);
    uRam201375a0 = FUN_0c67e49c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
    *unaff_r6 = uRam201375a0;
  }
  *unaff_r7 = uRam2013770c;
  unaff_r6[1] = -fStack00000000;
  unaff_r6[2] = -fStack00000004;
  return 1;
}


