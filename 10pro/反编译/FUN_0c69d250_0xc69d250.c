// FUN_0c69d250 @ 0xc69d250  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c69d49e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c69d250(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  bool bVar13;
  uint in_fpscr;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  byte bVar17;
  undefined4 in_s5;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  iVar9 = *(int *)(param_2 + 0x2930);
  uVar7 = *(uint *)(param_2 + 0x29f8);
  iVar11 = *(int *)(param_2 + 0x29fc);
  uVar19 = *(undefined8 *)(param_2 + 0x29a8);
  uVar20 = *(undefined8 *)(param_2 + 0x29b0);
  uVar21 = *(undefined4 *)(param_2 + 0x29c0);
  uStack_70 = (undefined4)uVar19;
  uStack_6c = (undefined4)((ulonglong)uVar19 >> 0x20);
  iVar25 = *(int *)(param_2 + 0x29c8);
  iVar2 = FUN_0c67e3cc(uStack_70,uStack_6c,0x40000000,0x3f847ae1);
  if (iVar2 != 0) {
    uVar26 = FUN_0c67db3c(uStack_70,uStack_6c,*(undefined4 *)(param_2 + 0x29d0),
                          *(undefined4 *)(param_2 + 0x29d4));
    uVar8 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar4 = (undefined4)uVar26;
    iVar2 = FUN_0c67e3cc(uVar4,uVar8,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0c67e390(uVar4,uVar8,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar2 = FUN_0c67e3cc(uVar4,uVar8,0xa0000000,0x3eb0c6f7);
    }
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  iVar3 = FUN_0c36f1fc(iVar25);
  if (iVar3 != 0) {
    iVar2 = 0;
  }
  fVar18 = (float)((uint)(iVar3 == 0) * iVar25);
  uVar4 = FUN_0c67e49c(uStack_70,uStack_6c);
  iVar25 = FUN_0c36f1fc(uVar4);
  uStack_68 = (undefined4)uVar20;
  uStack_64 = (undefined4)((ulonglong)uVar20 >> 0x20);
  if (iVar25 == 0) {
    uVar4 = FUN_0c67e49c(uStack_68,uStack_64);
    iVar25 = FUN_0c36f1fc(uVar4);
  }
  else {
    iVar25 = 1;
  }
  iVar3 = FUN_0c67e3cc(uStack_70,uStack_6c,0,0x40568000);
  if ((((iVar3 != 0) || (iVar3 = FUN_0c67e390(uStack_70,uStack_6c,0,0xc0568000), iVar3 != 0)) ||
      (iVar3 = FUN_0c67e3cc(uStack_68,uStack_64,0,0x40668000), iVar3 != 0)) ||
     ((iVar25 != 0 || (iVar25 = FUN_0c67e390(uStack_68,uStack_64,0,0xc0668000), iVar25 != 0)))) {
    FUN_0c36f218(2,0x2ccd0686,0x2ccd07d5,(int)cRam2cd5489a,0x2ccd0686);
    iVar2 = 0;
  }
  fVar5 = (float)FUN_0c67e6cc(uVar7 - *(uint *)(param_2 + 0x29e0),
                              (iVar11 - *(int *)(param_2 + 0x29e4)) -
                              (uint)(uVar7 < *(uint *)(param_2 + 0x29e0)));
  fVar5 = fVar5 * 1e-09;
  fVar24 = (float)(longlong)((*(int *)(param_2 + 0x2930) - *(int *)(param_2 + 0x29e8)) * 5);
  uVar10 = in_fpscr & 0xfffffff | (uint)(fVar24 < fVar5) << 0x1f | (uint)(fVar24 == fVar5) << 0x1e |
           (uint)(fVar5 <= fVar24) << 0x1d;
  if (((int)uVar10 < 0) &&
     (uVar10 = in_fpscr & 0xfffffff | (uint)(fVar24 < 0.0) << 0x1f | (uint)(fVar24 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar24) << 0x1d, fVar5 = fVar24, (int)uVar10 < 0)) {
    FUN_0c36f218(4,0x2ccd0686,0x2ccd07ec,(int)cRam2cd5489c,0x2ccd0686);
    fVar5 = 2.0;
  }
  else {
    uVar14 = uVar10 & 0xfffffff | (uint)(fVar5 < 10.0) << 0x1f | (uint)(fVar5 == 10.0) << 0x1e;
    uVar10 = uVar14 | (uint)NAN(fVar5) << 0x1c;
    bVar16 = (byte)(uVar14 >> 0x18);
    bVar13 = !(bool)(bVar16 >> 6 & 1);
    bVar1 = bVar16 >> 7 == ((byte)(uVar10 >> 0x1c) & 1);
    fVar5 = (float)((uint)(bVar13 && bVar1) * 0x41200000 + (uint)(!bVar13 || !bVar1) * (int)fVar5);
  }
  if ((iVar9 == 0) || (*(int *)(param_2 + 0x29e8) == iVar9)) {
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(*(int *)(param_2 + 0x2a24) + 0x10) != '\0') {
      return;
    }
    fVar5 = (float)FUN_0c67e6cc(uVar7 - *(uint *)(param_2 + 0x29e0),
                                (iVar11 - *(int *)(param_2 + 0x29e4)) -
                                (uint)(uVar7 < *(uint *)(param_2 + 0x29e0)));
    fVar5 = fVar5 * 1e-09;
  }
  else {
    FUN_0c69cf08(fVar5,param_2);
  }
  iVar25 = *(int *)(param_2 + 0x2a10) + 1;
  *(int *)(param_2 + 0x2a10) = iVar25;
  if (iVar2 != 0) {
    *(int *)(param_2 + 0x2a0c) = *(int *)(param_2 + 0x2a0c) + 1;
  }
  FUN_0c69d22c(iVar25,*(undefined4 *)(param_2 + 0x2a0c));
  *(undefined4 *)(param_2 + 0x2a08) = param_1;
  fVar24 = *(float *)(param_2 + 0x2a00);
  uVar10 = uVar10 & 0xfffffff | (uint)(fVar24 < 0.0) << 0x1f | (uint)(fVar24 == 0.0) << 0x1e;
  uVar14 = uVar10 | (uint)NAN(fVar24) << 0x1c;
  bVar16 = (byte)(uVar10 >> 0x18);
  bVar17 = (byte)(uVar14 >> 0x18);
  iVar25 = (int)cRam2cd5489a;
  if ((bool)(bVar16 >> 6 & 1) || bVar16 >> 7 != (bVar17 >> 4 & 1)) {
    fVar24 = 1.7;
  }
  if (*(int *)(param_2 + 0x29e0) == 0 && *(int *)(param_2 + 0x29e4) == 0) {
    fVar6 = 0.0;
    goto LAB_0c69d704;
  }
  uVar10 = *(int *)(param_2 + 0x2930) - *(int *)(param_2 + 0x29e8) & 0xffff;
  if (iVar2 == 0) {
    fVar18 = *(float *)(param_2 + 0x29f0);
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x29ec));
    fVar6 = fVar18 * fVar24 * fVar5;
    FUN_0c67ddfc(fVar6);
    FUN_0c67ddfc(fVar5);
    FUN_0c67ddfc(fVar24);
    FUN_0c67ddfc(fVar18);
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0824,iVar25,0x2ccd0686);
    if (fVar5 != 5.0 && fVar5 < 5.0 == NAN(fVar5)) {
      fVar6 = fVar24;
      if (1 < uVar10) {
        fVar6 = (float)(longlong)(int)(uVar10 << 2);
        if (-1 < (char)(bVar17 & 0xf | (byte)(((uint)(fVar6 < fVar5) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar6 == fVar5) << 0x1e) >> 0x18) |
                       (byte)(((uint)(fVar5 <= fVar6) << 0x1d) >> 0x18))) {
          fVar6 = fVar5;
        }
        fVar6 = fVar24 * *(float *)(param_2 + 0x29f0) * fVar6;
      }
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0845,iVar25,0x2ccd0686);
    }
    if (fVar6 != 15.0 && fVar6 < 15.0 == NAN(fVar6)) {
      fVar6 = (float)((uint)(uVar10 == 1) * 0x41700000 + (uint)(uVar10 != 1) * (int)fVar6);
    }
    *(float *)(param_2 + 0x29ec) = *(float *)(param_2 + 0x29ec) + fVar6;
    goto LAB_0c69d704;
  }
  uVar26 = FUN_0c69cfd0((int)*(undefined8 *)(param_2 + 0x29d0),
                        (int)((ulonglong)*(undefined8 *)(param_2 + 0x29d0) >> 0x20),
                        (int)*(undefined8 *)(param_2 + 0x29d8),
                        (int)((ulonglong)*(undefined8 *)(param_2 + 0x29d8) >> 0x20),uStack_70,in_s5,
                        uStack_68);
  uVar27 = FUN_0c67ddfc(fVar5);
  uStack_50 = (undefined4)uVar26;
  uStack_4c = (undefined4)((ulonglong)uVar26 >> 0x20);
  _fusion_center_update_image(uStack_50,uStack_4c,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  fVar6 = (float)FUN_0c67e49c();
  fVar22 = *(float *)(param_2 + 0x2a04);
  if (fVar22 != 0.0 && fVar22 < 0.0 == NAN(fVar22)) {
    fVar6 = fVar22 * 0.9 + fVar6 * 0.1;
  }
  fVar22 = fVar6 - fVar18;
  uVar14 = uVar14 & 0xfffffff | (uint)(fVar22 < 1.0) << 0x1f | (uint)(fVar22 == 1.0) << 0x1e |
           (uint)(1.0 <= fVar22) << 0x1d;
  *(float *)(param_2 + 0x2a04) = fVar6;
  if ((int)uVar14 < 0) {
    fVar18 = fVar6;
  }
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x2a08));
  FUN_0c67ddfc(fVar6);
  pfVar12 = (float *)(param_2 + 0x2a00);
  FUN_0c67ddfc(*pfVar12);
  FUN_0c67ddfc(uVar21);
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x29ec));
  fVar6 = fVar18 * fVar5;
  FUN_0c67ddfc(fVar6);
  FUN_0c67ddfc(fVar18);
  FUN_0c36f218(2,0x2ccd0686,0x2ccd07f9,iVar25,0x2ccd0686);
  fVar22 = *(float *)(param_2 + 0x29f0);
  fVar23 = (fVar6 * fVar22) / fVar5;
  uVar15 = uVar14 & 0xfffffff | (uint)(fVar23 < 2.5) << 0x1f | (uint)(fVar23 == 2.5) << 0x1e |
           (uint)(2.5 <= fVar23) << 0x1d;
  if ((int)uVar15 < 0) {
    uVar14 = uVar14 & 0xfffffff | (uint)(fVar23 < 1.7) << 0x1f | (uint)(fVar23 == 1.7) << 0x1e;
    uVar15 = uVar14 | (uint)NAN(fVar23) << 0x1c;
    bVar16 = (byte)(uVar14 >> 0x18);
    bVar13 = !(bool)(bVar16 >> 6 & 1);
    bVar1 = bVar16 >> 7 == ((byte)(uVar15 >> 0x1c) & 1);
    fVar23 = (float)((uint)(bVar13 && bVar1) * (int)fVar23 + (uint)(!bVar13 || !bVar1) * 0x3fd9999a)
    ;
  }
  else {
    fVar23 = 2.5;
  }
  if (*(char *)(*(int *)(param_2 + 0x2a24) + 0x10) != '\0') {
    uVar15 = uVar15 & 0xfffffff | (uint)(*pfVar12 == 0.0) << 0x1e;
    if ((byte)(uVar15 >> 0x1e) == 0) {
      fVar23 = fVar23 * 0.1 + *pfVar12 * 0.9;
    }
    *pfVar12 = fVar23;
  }
  if ((fVar6 < 1.0) && (fVar18 < 1.0)) {
    bVar13 = *(char *)(*(int *)(param_2 + 0x2a24) + 0x10) == '\0';
    fVar6 = (float)((uint)bVar13 * (int)fVar6 + (uint)!bVar13 * 0x40000000);
  }
  fVar23 = *(float *)(param_2 + 0x29ec);
  fVar18 = *(float *)(param_2 + 0x2a08);
  iVar2 = *(int *)(param_2 + 0x2930);
  uVar14 = uVar15 & 0xfffffff | (uint)(fVar18 < 0.8) << 0x1f | (uint)(fVar18 == 0.8) << 0x1e |
           (uint)(0.8 <= fVar18) << 0x1d;
  bVar16 = (byte)(uVar14 >> 0x18);
  bVar17 = (byte)((uVar15 & 0xfffffff) >> 0x18);
  if (iVar2 < 0x259) {
    if ((int)uVar14 < 0) {
      bVar16 = bVar17 | (byte)(((uint)(fVar6 < 5.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar6 == 5.0) << 0x1e) >> 0x18) |
               (byte)(((uint)NAN(fVar6) << 0x1c) >> 0x18);
      goto LAB_0c69d6a2;
    }
  }
  else if ((int)uVar14 < 0) {
    fVar18 = (float)(longlong)iVar2 * fVar24;
    bVar16 = bVar17 | (byte)(((uint)(fVar18 < fVar23) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar18 == fVar23) << 0x1e) >> 0x18) |
             (byte)(((uint)(NAN(fVar18) || NAN(fVar23)) << 0x1c) >> 0x18);
LAB_0c69d6a2:
    if (!(bool)(bVar16 >> 6 & 1) && bVar16 >> 7 == (bVar16 >> 4 & 1)) {
      fVar6 = fVar22 * fVar24 * fVar5;
    }
  }
  if (uVar10 < 2) {
    if (fVar6 != 15.0 && fVar6 < 15.0 == NAN(fVar6)) {
      fVar6 = (float)((uint)(uVar10 == 1) * 0x41700000 + (uint)(uVar10 != 1) * (int)fVar6);
    }
  }
  else if ((fVar6 != 50.0 && fVar6 < 50.0 == NAN(fVar6)) && (iVar2 < 1000)) {
    fVar6 = (float)(longlong)(int)(uVar10 << 2);
    if (-1 < (char)(bVar16 & 0xf | (byte)(((uint)(fVar6 < fVar5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar6 == fVar5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fVar5 <= fVar6) << 0x1d) >> 0x18))) {
      fVar6 = fVar5;
    }
    fVar6 = fVar22 * fVar24 * fVar6;
  }
  *(float *)(param_2 + 0x29ec) = fVar6 + fVar23;
  *(undefined8 *)(param_2 + 0x29d0) = uVar19;
  *(undefined8 *)(param_2 + 0x29d8) = uVar20;
LAB_0c69d704:
  FUN_0c67ddfc(fVar6);
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x29ec));
  FUN_0c36f218(2,0x2ccd0686,0x2ccd085b,iVar25,0x2ccd0686);
  *(uint *)(param_2 + 0x29e0) = uVar7;
  *(int *)(param_2 + 0x29e4) = iVar11;
  *(int *)(param_2 + 0x29e8) = iVar9;
  return;
}


