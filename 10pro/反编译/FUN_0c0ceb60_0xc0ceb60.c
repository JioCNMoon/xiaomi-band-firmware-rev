// FUN_0c0ceb60 @ 0xc0ceb60  (thumb)

float FUN_0c0ceb60(void)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int *unaff_r4;
  undefined8 *unaff_r5;
  undefined4 uVar10;
  undefined4 uVar11;
  int unaff_r10;
  char cVar12;
  bool bVar13;
  float fVar14;
  float extraout_s0;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 unaff_d8;
  float fVar18;
  undefined8 unaff_d9;
  float fVar19;
  undefined8 unaff_d10;
  float fVar20;
  float unaff_s22;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  fusion_center_subscribe_all();
  uVar22 = _fusion_center_update_image();
  _fusion_async_cb();
  uVar23 = FUN_0c67db3c();
  uVar10 = *(undefined4 *)unaff_r5;
  uVar11 = *(undefined4 *)((int)unaff_r5 + 4);
  unaff_r5[1] = uVar23;
  uVar23 = FUN_0c67db3c(in_stack_00000000,in_stack_00000004,uVar10,uVar11);
  uVar22 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
  uVar22 = fusion_center_subscribe_all((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar10,uVar11);
  *unaff_r5 = uVar22;
  fVar3 = (float)FUN_0c67e49c(**(undefined4 **)(unaff_r10 + 0x444),
                              (*(undefined4 **)(unaff_r10 + 0x444))[1]);
  fVar15 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (*unaff_r4 == 0) {
    connected(2,0xffffffff,0x7c0);
    connected(2,0xffffffff,0x8e2);
    return -1.0;
  }
  fVar20 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar17 = 20.0;
  pbVar7 = *(byte **)(*unaff_r4 + 0x440);
  if (-1 < (int)((uint)(fVar20 < 0.8) << 0x1f)) {
    fVar17 = 30.0;
  }
  fVar19 = (float)((ulonglong)unaff_d9 >> 0x20);
  if ((*(int *)(pbVar7 + 0x1c) == 0) && (fVar15 != 1.5 && fVar15 < 1.5 == NAN(fVar15))) {
    if (fVar19 == 0.0001 || fVar19 < 0.0001 != NAN(fVar19)) goto LAB_0c0cef3c;
    fVar18 = -100000.0;
    fVar14 = 0.0;
    if (*pbVar7 < 0x19) {
      *pbVar7 = *pbVar7 + 1;
    }
    iVar5 = *unaff_r4;
    uVar8 = (uint)**(byte **)(iVar5 + 0x440);
    fVar21 = 100000.0;
    while( true ) {
      uVar8 = uVar8 - 1;
      if (uVar8 == 0) break;
      iVar4 = *(int *)(iVar5 + 0x440) + uVar8 * 4;
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x58);
      iVar4 = *(int *)(iVar5 + 0x440) + uVar8 * 4;
      *(undefined4 *)(iVar4 + 0xc0) = *(undefined4 *)(iVar4 + 0xbc);
      iVar4 = *(int *)(iVar5 + 0x440) + uVar8 * 4;
      fVar14 = fVar14 + *(float *)(iVar4 + 0x5c);
      fVar16 = *(float *)(iVar4 + 0xc0);
      bVar13 = fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18));
      fVar18 = (float)((uint)(fVar16 != fVar18 && bVar13) * (int)fVar16 +
                      (uint)(fVar16 == fVar18 || !bVar13) * (int)fVar18);
      if ((int)((uint)(fVar16 < fVar21) << 0x1f) < 0) {
        fVar21 = fVar16;
      }
    }
    *(float *)(*(int *)(iVar5 + 0x440) + 0x5c) = fVar19 - fVar3;
    bVar2 = (byte)(((uint)(fVar19 == fVar3) << 0x1e) >> 0x18);
    cVar12 = -((char)((byte)(((uint)(fVar19 < fVar3) << 0x1f) >> 0x18) | bVar2) >> 7);
    *(float *)(*(int *)(iVar5 + 0x440) + 0xc0) = fVar19;
    iVar4 = *(int *)(iVar5 + 0x440);
    fVar16 = *(float *)(iVar4 + 0x5c);
    if ((bool)(bVar2 >> 6) || (bool)cVar12 != (NAN(fVar19) || NAN(fVar3))) {
      if (cVar12 != '\0') {
        if (0 < *(int *)(iVar4 + 0x14)) {
          *(undefined4 *)(iVar4 + 0x14) = 0;
        }
        iVar5 = *(int *)(iVar5 + 0x440);
        iVar4 = *(int *)(iVar5 + 0x14) + -1;
        goto LAB_0c0ceca4;
      }
      *(undefined4 *)(iVar4 + 0x14) = 0;
    }
    else {
      if (*(int *)(iVar4 + 0x14) < 0) {
        *(undefined4 *)(iVar4 + 0x14) = 0;
      }
      iVar5 = *(int *)(iVar5 + 0x440);
      iVar4 = *(int *)(iVar5 + 0x14) + 1;
LAB_0c0ceca4:
      *(int *)(iVar5 + 0x14) = iVar4;
    }
    fVar14 = fVar14 + fVar16;
  }
  else {
    pbVar7[0x14] = 0;
    pbVar7[0x15] = 0;
    pbVar7[0x16] = 0;
    pbVar7[0x17] = 0;
LAB_0c0cef3c:
    fVar21 = 100000.0;
    fVar18 = -100000.0;
    fVar14 = 0.0;
  }
  uVar22 = FUN_0c36f174(fVar14);
  iVar5 = (int)((ulonglong)uVar22 >> 0x20);
  iVar4 = (int)uVar22;
  iVar6 = *unaff_r4;
  iVar9 = *(int *)(*(int *)(iVar6 + 0x440) + 0x14);
  if (iVar9 < 0xb) {
    if (iVar9 + 10 < 0 == SCARRY4(iVar9,10)) {
      iVar4 = 0;
      iVar5 = iVar4;
    }
    else {
      iVar1 = (uint)(fVar18 - fVar21 < unaff_s22) << 0x1f;
      iVar5 = 0;
      if (iVar1 < 0) {
        iVar4 = 1;
      }
      if (-1 < iVar1) {
        iVar4 = 0;
      }
    }
  }
  else {
    iVar1 = (uint)(fVar18 - fVar21 < unaff_s22) << 0x1f;
    iVar4 = 0;
    if (iVar1 < 0) {
      iVar5 = 1;
    }
    if (-1 < iVar1) {
      iVar5 = 0;
    }
  }
  if (((int)((uint)(fVar20 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar17 && extraout_s0 < fVar17 == (NAN(extraout_s0) || NAN(fVar17)) ||
       (0x32 < iVar9 + 0x19U)) || (iVar4 != 0 || iVar5 != 0)))) {
    *(undefined4 *)(*(int *)(iVar6 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar6 + 0x440) + 0x14) = *(int *)(*(int *)(iVar6 + 0x440) + 0x14) >> 1;
  }
  iVar5 = *(int *)(iVar6 + 0x440);
  if ((*(int *)(iVar5 + 0x1c) == 0) && (fVar15 != 1.5 && fVar15 < 1.5 == NAN(fVar15))) {
    uVar10 = (undefined4)unaff_d10;
    if ((int)((uint)(*(float *)(iVar5 + 0x15c) < fVar15) << 0x1f) < 0) {
      if (*(int *)(iVar5 + 0x14c) < 0) {
        *(undefined4 *)(iVar5 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar6 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x150) = uVar10;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) + 1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x150) = *(float *)(iVar5 + 0x150) + (fVar15 - *(float *)(iVar5 + 0x15c));
    }
    iVar5 = *(int *)(iVar6 + 0x440);
    fVar17 = *(float *)(iVar5 + 0x15c);
    if (fVar17 != fVar15 && fVar17 < fVar15 == (NAN(fVar17) || NAN(fVar15))) {
      iVar9 = *(int *)(iVar5 + 0x14c);
      iVar4 = iVar9;
      if (0 < iVar9) {
        iVar4 = 0;
      }
      if (0 < iVar9) {
        *(int *)(iVar5 + 0x14c) = iVar4;
      }
      fVar17 = *(float *)(*(int *)(iVar6 + 0x440) + 0x150);
      if (fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17)) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x150) = uVar10;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) + -1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x150) = *(float *)(iVar5 + 0x150) + (fVar15 - *(float *)(iVar5 + 0x15c));
    }
    iVar5 = *(int *)(iVar6 + 0x440);
    fVar17 = *(float *)(iVar5 + 0x160);
    if (fVar19 != fVar17 && fVar19 < fVar17 == (NAN(fVar19) || NAN(fVar17))) {
      iVar4 = *(int *)(iVar5 + 0x158);
      bVar13 = iVar4 < 0;
      if (bVar13) {
        iVar4 = 0;
      }
      if (bVar13) {
        *(int *)(iVar5 + 0x158) = iVar4;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar6 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x154) = uVar10;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x158) = *(int *)(*(int *)(iVar6 + 0x440) + 0x158) + 1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x154) = *(float *)(iVar5 + 0x154) + (fVar19 - *(float *)(iVar5 + 0x160));
    }
    iVar5 = *(int *)(iVar6 + 0x440);
    if ((int)((uint)(fVar19 < *(float *)(iVar5 + 0x160)) << 0x1f) < 0) {
      iVar9 = *(int *)(iVar5 + 0x158);
      iVar4 = iVar9;
      if (0 < iVar9) {
        iVar4 = 0;
      }
      if (0 < iVar9) {
        *(int *)(iVar5 + 0x158) = iVar4;
      }
      fVar17 = *(float *)(*(int *)(iVar6 + 0x440) + 0x154);
      if (fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17)) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x154) = uVar10;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x158) = *(int *)(*(int *)(iVar6 + 0x440) + 0x158) + -1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x154) = *(float *)(iVar5 + 0x154) + (fVar19 - *(float *)(iVar5 + 0x160));
    }
    *(float *)(*(int *)(iVar6 + 0x440) + 0x15c) = fVar15;
    *(float *)(*(int *)(iVar6 + 0x440) + 0x160) = fVar19;
  }
  iVar4 = *(int *)(iVar6 + 0x440);
  iVar5 = *(int *)(iVar4 + 0x14c);
  if (iVar5 < 5) {
    if (((iVar5 + 4 < 0 == SCARRY4(iVar5,4)) || (-0.15 < *(float *)(iVar4 + 0x150))) ||
       ((*(int *)(iVar4 + 0x158) + 4 < 0 == SCARRY4(*(int *)(iVar4 + 0x158),4) ||
        (-1 < (int)((uint)(*(float *)(iVar4 + 0x154) < -0.2) << 0x1f))))) goto LAB_0c0ceec8;
  }
  else if (((*(float *)(iVar4 + 0x150) < 0.15 != NAN(*(float *)(iVar4 + 0x150))) ||
           (*(int *)(iVar4 + 0x158) < 5)) ||
          (fVar15 = *(float *)(iVar4 + 0x154), fVar15 == 0.2 || fVar15 < 0.2 != NAN(fVar15)))
  goto LAB_0c0ceec8;
  if ((int)((uint)(fVar20 < 1.5) << 0x1f) < 0) {
    *(undefined4 *)(iVar4 + 8) = 0x13;
    if (*(int *)(*(int *)(iVar6 + 0x440) + 0x14c) < 1) {
      uVar10 = 0xfffffffd;
    }
    else {
      uVar10 = 3;
    }
    *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x14c) = uVar10;
    *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x158) = 0;
  }
LAB_0c0ceec8:
  *(float *)(*(int *)(iVar6 + 0x440) + 0x124) = fVar3;
  return fVar3;
}


