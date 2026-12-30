// FUN_0c0ceba2 @ 0xc0ceba2  (thumb)

float FUN_0c0ceba2(void)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int *unaff_r4;
  undefined8 *unaff_r5;
  int unaff_r10;
  char cVar11;
  bool bVar12;
  float fVar13;
  float extraout_s0;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 unaff_d8;
  float fVar17;
  undefined8 unaff_d9;
  float fVar18;
  undefined8 unaff_d10;
  float fVar19;
  float unaff_s22;
  float fVar20;
  undefined8 uVar21;
  
  FUN_0c67db3c();
  _fusion_async_cb();
  uVar21 = fusion_center_subscribe_all();
  *unaff_r5 = uVar21;
  fVar3 = (float)FUN_0c67e49c(**(undefined4 **)(unaff_r10 + 0x444),
                              (*(undefined4 **)(unaff_r10 + 0x444))[1]);
  fVar14 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (*unaff_r4 == 0) {
    connected(2,0xffffffff,0x7c0);
    connected(2,0xffffffff,0x8e2);
    return -1.0;
  }
  fVar19 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar16 = 20.0;
  pbVar8 = *(byte **)(*unaff_r4 + 0x440);
  if (-1 < (int)((uint)(fVar19 < 0.8) << 0x1f)) {
    fVar16 = 30.0;
  }
  fVar18 = (float)((ulonglong)unaff_d9 >> 0x20);
  if ((*(int *)(pbVar8 + 0x1c) == 0) && (fVar14 != 1.5 && fVar14 < 1.5 == NAN(fVar14))) {
    if (fVar18 == 0.0001 || fVar18 < 0.0001 != NAN(fVar18)) goto LAB_0c0cef3c;
    fVar17 = -100000.0;
    fVar13 = 0.0;
    if (*pbVar8 < 0x19) {
      *pbVar8 = *pbVar8 + 1;
    }
    iVar6 = *unaff_r4;
    uVar9 = (uint)**(byte **)(iVar6 + 0x440);
    fVar20 = 100000.0;
    while( true ) {
      uVar9 = uVar9 - 1;
      if (uVar9 == 0) break;
      iVar4 = *(int *)(iVar6 + 0x440) + uVar9 * 4;
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x58);
      iVar4 = *(int *)(iVar6 + 0x440) + uVar9 * 4;
      *(undefined4 *)(iVar4 + 0xc0) = *(undefined4 *)(iVar4 + 0xbc);
      iVar4 = *(int *)(iVar6 + 0x440) + uVar9 * 4;
      fVar13 = fVar13 + *(float *)(iVar4 + 0x5c);
      fVar15 = *(float *)(iVar4 + 0xc0);
      bVar12 = fVar15 < fVar17 == (NAN(fVar15) || NAN(fVar17));
      fVar17 = (float)((uint)(fVar15 != fVar17 && bVar12) * (int)fVar15 +
                      (uint)(fVar15 == fVar17 || !bVar12) * (int)fVar17);
      if ((int)((uint)(fVar15 < fVar20) << 0x1f) < 0) {
        fVar20 = fVar15;
      }
    }
    *(float *)(*(int *)(iVar6 + 0x440) + 0x5c) = fVar18 - fVar3;
    bVar2 = (byte)(((uint)(fVar18 == fVar3) << 0x1e) >> 0x18);
    cVar11 = -((char)((byte)(((uint)(fVar18 < fVar3) << 0x1f) >> 0x18) | bVar2) >> 7);
    *(float *)(*(int *)(iVar6 + 0x440) + 0xc0) = fVar18;
    iVar4 = *(int *)(iVar6 + 0x440);
    fVar15 = *(float *)(iVar4 + 0x5c);
    if ((bool)(bVar2 >> 6) || (bool)cVar11 != (NAN(fVar18) || NAN(fVar3))) {
      if (cVar11 != '\0') {
        if (0 < *(int *)(iVar4 + 0x14)) {
          *(undefined4 *)(iVar4 + 0x14) = 0;
        }
        iVar6 = *(int *)(iVar6 + 0x440);
        iVar4 = *(int *)(iVar6 + 0x14) + -1;
        goto LAB_0c0ceca4;
      }
      *(undefined4 *)(iVar4 + 0x14) = 0;
    }
    else {
      if (*(int *)(iVar4 + 0x14) < 0) {
        *(undefined4 *)(iVar4 + 0x14) = 0;
      }
      iVar6 = *(int *)(iVar6 + 0x440);
      iVar4 = *(int *)(iVar6 + 0x14) + 1;
LAB_0c0ceca4:
      *(int *)(iVar6 + 0x14) = iVar4;
    }
    fVar13 = fVar13 + fVar15;
  }
  else {
    pbVar8[0x14] = 0;
    pbVar8[0x15] = 0;
    pbVar8[0x16] = 0;
    pbVar8[0x17] = 0;
LAB_0c0cef3c:
    fVar20 = 100000.0;
    fVar17 = -100000.0;
    fVar13 = 0.0;
  }
  uVar21 = FUN_0c36f174(fVar13);
  iVar6 = (int)((ulonglong)uVar21 >> 0x20);
  iVar4 = (int)uVar21;
  iVar7 = *unaff_r4;
  iVar10 = *(int *)(*(int *)(iVar7 + 0x440) + 0x14);
  if (iVar10 < 0xb) {
    if (iVar10 + 10 < 0 == SCARRY4(iVar10,10)) {
      iVar4 = 0;
      iVar6 = iVar4;
    }
    else {
      iVar1 = (uint)(fVar17 - fVar20 < unaff_s22) << 0x1f;
      iVar6 = 0;
      if (iVar1 < 0) {
        iVar4 = 1;
      }
      if (-1 < iVar1) {
        iVar4 = 0;
      }
    }
  }
  else {
    iVar1 = (uint)(fVar17 - fVar20 < unaff_s22) << 0x1f;
    iVar4 = 0;
    if (iVar1 < 0) {
      iVar6 = 1;
    }
    if (-1 < iVar1) {
      iVar6 = 0;
    }
  }
  if (((int)((uint)(fVar19 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar16 && extraout_s0 < fVar16 == (NAN(extraout_s0) || NAN(fVar16)) ||
       (0x32 < iVar10 + 0x19U)) || (iVar4 != 0 || iVar6 != 0)))) {
    *(undefined4 *)(*(int *)(iVar7 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar7 + 0x440) + 0x14) = *(int *)(*(int *)(iVar7 + 0x440) + 0x14) >> 1;
  }
  iVar6 = *(int *)(iVar7 + 0x440);
  if ((*(int *)(iVar6 + 0x1c) == 0) && (fVar14 != 1.5 && fVar14 < 1.5 == NAN(fVar14))) {
    uVar5 = (undefined4)unaff_d10;
    if ((int)((uint)(*(float *)(iVar6 + 0x15c) < fVar14) << 0x1f) < 0) {
      if (*(int *)(iVar6 + 0x14c) < 0) {
        *(undefined4 *)(iVar6 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar7 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x150) = uVar5;
      }
      *(int *)(*(int *)(iVar7 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar7 + 0x440) + 0x14c) + 1;
      iVar6 = *(int *)(iVar7 + 0x440);
      *(float *)(iVar6 + 0x150) = *(float *)(iVar6 + 0x150) + (fVar14 - *(float *)(iVar6 + 0x15c));
    }
    iVar6 = *(int *)(iVar7 + 0x440);
    fVar16 = *(float *)(iVar6 + 0x15c);
    if (fVar16 != fVar14 && fVar16 < fVar14 == (NAN(fVar16) || NAN(fVar14))) {
      iVar10 = *(int *)(iVar6 + 0x14c);
      iVar4 = iVar10;
      if (0 < iVar10) {
        iVar4 = 0;
      }
      if (0 < iVar10) {
        *(int *)(iVar6 + 0x14c) = iVar4;
      }
      fVar16 = *(float *)(*(int *)(iVar7 + 0x440) + 0x150);
      if (fVar16 != 0.0 && fVar16 < 0.0 == NAN(fVar16)) {
        *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x150) = uVar5;
      }
      *(int *)(*(int *)(iVar7 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar7 + 0x440) + 0x14c) + -1;
      iVar6 = *(int *)(iVar7 + 0x440);
      *(float *)(iVar6 + 0x150) = *(float *)(iVar6 + 0x150) + (fVar14 - *(float *)(iVar6 + 0x15c));
    }
    iVar6 = *(int *)(iVar7 + 0x440);
    fVar16 = *(float *)(iVar6 + 0x160);
    if (fVar18 != fVar16 && fVar18 < fVar16 == (NAN(fVar18) || NAN(fVar16))) {
      iVar4 = *(int *)(iVar6 + 0x158);
      bVar12 = iVar4 < 0;
      if (bVar12) {
        iVar4 = 0;
      }
      if (bVar12) {
        *(int *)(iVar6 + 0x158) = iVar4;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar7 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x154) = uVar5;
      }
      *(int *)(*(int *)(iVar7 + 0x440) + 0x158) = *(int *)(*(int *)(iVar7 + 0x440) + 0x158) + 1;
      iVar6 = *(int *)(iVar7 + 0x440);
      *(float *)(iVar6 + 0x154) = *(float *)(iVar6 + 0x154) + (fVar18 - *(float *)(iVar6 + 0x160));
    }
    iVar6 = *(int *)(iVar7 + 0x440);
    if ((int)((uint)(fVar18 < *(float *)(iVar6 + 0x160)) << 0x1f) < 0) {
      iVar10 = *(int *)(iVar6 + 0x158);
      iVar4 = iVar10;
      if (0 < iVar10) {
        iVar4 = 0;
      }
      if (0 < iVar10) {
        *(int *)(iVar6 + 0x158) = iVar4;
      }
      fVar16 = *(float *)(*(int *)(iVar7 + 0x440) + 0x154);
      if (fVar16 != 0.0 && fVar16 < 0.0 == NAN(fVar16)) {
        *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x154) = uVar5;
      }
      *(int *)(*(int *)(iVar7 + 0x440) + 0x158) = *(int *)(*(int *)(iVar7 + 0x440) + 0x158) + -1;
      iVar6 = *(int *)(iVar7 + 0x440);
      *(float *)(iVar6 + 0x154) = *(float *)(iVar6 + 0x154) + (fVar18 - *(float *)(iVar6 + 0x160));
    }
    *(float *)(*(int *)(iVar7 + 0x440) + 0x15c) = fVar14;
    *(float *)(*(int *)(iVar7 + 0x440) + 0x160) = fVar18;
  }
  iVar4 = *(int *)(iVar7 + 0x440);
  iVar6 = *(int *)(iVar4 + 0x14c);
  if (iVar6 < 5) {
    if (((iVar6 + 4 < 0 == SCARRY4(iVar6,4)) || (-0.15 < *(float *)(iVar4 + 0x150))) ||
       ((*(int *)(iVar4 + 0x158) + 4 < 0 == SCARRY4(*(int *)(iVar4 + 0x158),4) ||
        (-1 < (int)((uint)(*(float *)(iVar4 + 0x154) < -0.2) << 0x1f))))) goto LAB_0c0ceec8;
  }
  else if (((*(float *)(iVar4 + 0x150) < 0.15 != NAN(*(float *)(iVar4 + 0x150))) ||
           (*(int *)(iVar4 + 0x158) < 5)) ||
          (fVar14 = *(float *)(iVar4 + 0x154), fVar14 == 0.2 || fVar14 < 0.2 != NAN(fVar14)))
  goto LAB_0c0ceec8;
  if ((int)((uint)(fVar19 < 1.5) << 0x1f) < 0) {
    *(undefined4 *)(iVar4 + 8) = 0x13;
    if (*(int *)(*(int *)(iVar7 + 0x440) + 0x14c) < 1) {
      uVar5 = 0xfffffffd;
    }
    else {
      uVar5 = 3;
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x14c) = uVar5;
    *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x158) = 0;
  }
LAB_0c0ceec8:
  *(float *)(*(int *)(iVar7 + 0x440) + 0x124) = fVar3;
  return fVar3;
}


