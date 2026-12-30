// FUN_0c0ceb42 @ 0xc0ceb42  (thumb)

float FUN_0c0ceb42(void)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int *unaff_r4;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  char cVar14;
  bool bVar15;
  float fVar16;
  float extraout_s0;
  float fVar17;
  undefined8 in_d7;
  float fVar18;
  float fVar19;
  undefined8 unaff_d8;
  float fVar20;
  undefined8 unaff_d9;
  float fVar21;
  undefined8 unaff_d10;
  float fVar22;
  float unaff_s22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  fVar17 = (float)in_d7;
  fVar3 = (float)((ulonglong)in_d7 >> 0x20);
  if (fVar17 != fVar3 && fVar17 < fVar3 == (NAN(fVar17) || NAN(fVar3))) {
    **(undefined8 **)(*unaff_r4 + 0x444) = CONCAT44(in_stack_00000004,in_stack_00000000);
  }
  iVar13 = *unaff_r4;
  puVar9 = *(undefined8 **)(iVar13 + 0x444);
  if (*(int *)(*(int *)(iVar13 + 0x440) + 8) < 0x1e) {
    uVar12 = 0x3ff00000;
  }
  else {
    uVar12 = 0x40340000;
  }
  fVar17 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (puVar9 == (undefined8 *)0x0) {
    connected(2,0xffffffff,0x3a);
    connected(2,0xffffffff,0x772);
    fVar3 = -1.0;
  }
  else {
    uVar25 = fusion_center_subscribe_all
                       (*(undefined4 *)(puVar9 + 1),*(undefined4 *)((int)puVar9 + 0xc),0,0x3ff00000)
    ;
    uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar10 = (undefined4)uVar25;
    uVar25 = fusion_center_subscribe_all(0,uVar12,uVar10,uVar11);
    uVar25 = _fusion_center_update_image(uVar10,uVar11,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20))
    ;
    uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar24 = _fusion_async_cb(uVar10,uVar11,(int)uVar25,uVar12);
    uVar24 = FUN_0c67db3c(uVar10,uVar11,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
    uVar10 = *(undefined4 *)puVar9;
    uVar11 = *(undefined4 *)((int)puVar9 + 4);
    puVar9[1] = uVar24;
    uVar24 = FUN_0c67db3c(in_stack_00000000,in_stack_00000004,uVar10,uVar11);
    uVar25 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,uVar12);
    uVar25 = fusion_center_subscribe_all((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar10,uVar11)
    ;
    *puVar9 = uVar25;
    fVar3 = (float)FUN_0c67e49c(**(undefined4 **)(iVar13 + 0x444),
                                (*(undefined4 **)(iVar13 + 0x444))[1]);
  }
  if (*unaff_r4 == 0) {
    connected(2,0xffffffff,0x7c0);
    connected(2,0xffffffff,0x8e2);
    return -1.0;
  }
  fVar22 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar19 = 20.0;
  pbVar6 = *(byte **)(*unaff_r4 + 0x440);
  if (-1 < (int)((uint)(fVar22 < 0.8) << 0x1f)) {
    fVar19 = 30.0;
  }
  fVar21 = (float)((ulonglong)unaff_d9 >> 0x20);
  if ((*(int *)(pbVar6 + 0x1c) == 0) && (fVar17 != 1.5 && fVar17 < 1.5 == NAN(fVar17))) {
    if (fVar21 == 0.0001 || fVar21 < 0.0001 != NAN(fVar21)) goto LAB_0c0cef3c;
    fVar20 = -100000.0;
    fVar16 = 0.0;
    if (*pbVar6 < 0x19) {
      *pbVar6 = *pbVar6 + 1;
    }
    iVar13 = *unaff_r4;
    uVar7 = (uint)**(byte **)(iVar13 + 0x440);
    fVar23 = 100000.0;
    while( true ) {
      uVar7 = uVar7 - 1;
      if (uVar7 == 0) break;
      iVar4 = *(int *)(iVar13 + 0x440) + uVar7 * 4;
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x58);
      iVar4 = *(int *)(iVar13 + 0x440) + uVar7 * 4;
      *(undefined4 *)(iVar4 + 0xc0) = *(undefined4 *)(iVar4 + 0xbc);
      iVar4 = *(int *)(iVar13 + 0x440) + uVar7 * 4;
      fVar16 = fVar16 + *(float *)(iVar4 + 0x5c);
      fVar18 = *(float *)(iVar4 + 0xc0);
      bVar15 = fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20));
      fVar20 = (float)((uint)(fVar18 != fVar20 && bVar15) * (int)fVar18 +
                      (uint)(fVar18 == fVar20 || !bVar15) * (int)fVar20);
      if ((int)((uint)(fVar18 < fVar23) << 0x1f) < 0) {
        fVar23 = fVar18;
      }
    }
    *(float *)(*(int *)(iVar13 + 0x440) + 0x5c) = fVar21 - fVar3;
    bVar2 = (byte)(((uint)(fVar21 == fVar3) << 0x1e) >> 0x18);
    cVar14 = -((char)((byte)(((uint)(fVar21 < fVar3) << 0x1f) >> 0x18) | bVar2) >> 7);
    *(float *)(*(int *)(iVar13 + 0x440) + 0xc0) = fVar21;
    iVar4 = *(int *)(iVar13 + 0x440);
    fVar18 = *(float *)(iVar4 + 0x5c);
    if ((bool)(bVar2 >> 6) || (bool)cVar14 != (NAN(fVar21) || NAN(fVar3))) {
      if (cVar14 != '\0') {
        if (0 < *(int *)(iVar4 + 0x14)) {
          *(undefined4 *)(iVar4 + 0x14) = 0;
        }
        iVar13 = *(int *)(iVar13 + 0x440);
        iVar4 = *(int *)(iVar13 + 0x14) + -1;
        goto LAB_0c0ceca4;
      }
      *(undefined4 *)(iVar4 + 0x14) = 0;
    }
    else {
      if (*(int *)(iVar4 + 0x14) < 0) {
        *(undefined4 *)(iVar4 + 0x14) = 0;
      }
      iVar13 = *(int *)(iVar13 + 0x440);
      iVar4 = *(int *)(iVar13 + 0x14) + 1;
LAB_0c0ceca4:
      *(int *)(iVar13 + 0x14) = iVar4;
    }
    fVar16 = fVar16 + fVar18;
  }
  else {
    pbVar6[0x14] = 0;
    pbVar6[0x15] = 0;
    pbVar6[0x16] = 0;
    pbVar6[0x17] = 0;
LAB_0c0cef3c:
    fVar23 = 100000.0;
    fVar20 = -100000.0;
    fVar16 = 0.0;
  }
  uVar25 = FUN_0c36f174(fVar16);
  iVar13 = (int)((ulonglong)uVar25 >> 0x20);
  iVar4 = (int)uVar25;
  iVar5 = *unaff_r4;
  iVar8 = *(int *)(*(int *)(iVar5 + 0x440) + 0x14);
  if (iVar8 < 0xb) {
    if (iVar8 + 10 < 0 == SCARRY4(iVar8,10)) {
      iVar4 = 0;
      iVar13 = iVar4;
    }
    else {
      iVar1 = (uint)(fVar20 - fVar23 < unaff_s22) << 0x1f;
      iVar13 = 0;
      if (iVar1 < 0) {
        iVar4 = 1;
      }
      if (-1 < iVar1) {
        iVar4 = 0;
      }
    }
  }
  else {
    iVar1 = (uint)(fVar20 - fVar23 < unaff_s22) << 0x1f;
    iVar4 = 0;
    if (iVar1 < 0) {
      iVar13 = 1;
    }
    if (-1 < iVar1) {
      iVar13 = 0;
    }
  }
  if (((int)((uint)(fVar22 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar19 && extraout_s0 < fVar19 == (NAN(extraout_s0) || NAN(fVar19)) ||
       (0x32 < iVar8 + 0x19U)) || (iVar4 != 0 || iVar13 != 0)))) {
    *(undefined4 *)(*(int *)(iVar5 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar5 + 0x440) + 0x14) = *(int *)(*(int *)(iVar5 + 0x440) + 0x14) >> 1;
  }
  iVar13 = *(int *)(iVar5 + 0x440);
  if ((*(int *)(iVar13 + 0x1c) == 0) && (fVar17 != 1.5 && fVar17 < 1.5 == NAN(fVar17))) {
    uVar12 = (undefined4)unaff_d10;
    if ((int)((uint)(*(float *)(iVar13 + 0x15c) < fVar17) << 0x1f) < 0) {
      if (*(int *)(iVar13 + 0x14c) < 0) {
        *(undefined4 *)(iVar13 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar5 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x150) = uVar12;
      }
      *(int *)(*(int *)(iVar5 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar5 + 0x440) + 0x14c) + 1;
      iVar13 = *(int *)(iVar5 + 0x440);
      *(float *)(iVar13 + 0x150) =
           *(float *)(iVar13 + 0x150) + (fVar17 - *(float *)(iVar13 + 0x15c));
    }
    iVar13 = *(int *)(iVar5 + 0x440);
    fVar19 = *(float *)(iVar13 + 0x15c);
    if (fVar19 != fVar17 && fVar19 < fVar17 == (NAN(fVar19) || NAN(fVar17))) {
      iVar8 = *(int *)(iVar13 + 0x14c);
      iVar4 = iVar8;
      if (0 < iVar8) {
        iVar4 = 0;
      }
      if (0 < iVar8) {
        *(int *)(iVar13 + 0x14c) = iVar4;
      }
      fVar19 = *(float *)(*(int *)(iVar5 + 0x440) + 0x150);
      if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
        *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x150) = uVar12;
      }
      *(int *)(*(int *)(iVar5 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar5 + 0x440) + 0x14c) + -1;
      iVar13 = *(int *)(iVar5 + 0x440);
      *(float *)(iVar13 + 0x150) =
           *(float *)(iVar13 + 0x150) + (fVar17 - *(float *)(iVar13 + 0x15c));
    }
    iVar13 = *(int *)(iVar5 + 0x440);
    fVar19 = *(float *)(iVar13 + 0x160);
    if (fVar21 != fVar19 && fVar21 < fVar19 == (NAN(fVar21) || NAN(fVar19))) {
      iVar4 = *(int *)(iVar13 + 0x158);
      bVar15 = iVar4 < 0;
      if (bVar15) {
        iVar4 = 0;
      }
      if (bVar15) {
        *(int *)(iVar13 + 0x158) = iVar4;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar5 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x154) = uVar12;
      }
      *(int *)(*(int *)(iVar5 + 0x440) + 0x158) = *(int *)(*(int *)(iVar5 + 0x440) + 0x158) + 1;
      iVar13 = *(int *)(iVar5 + 0x440);
      *(float *)(iVar13 + 0x154) =
           *(float *)(iVar13 + 0x154) + (fVar21 - *(float *)(iVar13 + 0x160));
    }
    iVar13 = *(int *)(iVar5 + 0x440);
    if ((int)((uint)(fVar21 < *(float *)(iVar13 + 0x160)) << 0x1f) < 0) {
      iVar8 = *(int *)(iVar13 + 0x158);
      iVar4 = iVar8;
      if (0 < iVar8) {
        iVar4 = 0;
      }
      if (0 < iVar8) {
        *(int *)(iVar13 + 0x158) = iVar4;
      }
      fVar19 = *(float *)(*(int *)(iVar5 + 0x440) + 0x154);
      if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
        *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x154) = uVar12;
      }
      *(int *)(*(int *)(iVar5 + 0x440) + 0x158) = *(int *)(*(int *)(iVar5 + 0x440) + 0x158) + -1;
      iVar13 = *(int *)(iVar5 + 0x440);
      *(float *)(iVar13 + 0x154) =
           *(float *)(iVar13 + 0x154) + (fVar21 - *(float *)(iVar13 + 0x160));
    }
    *(float *)(*(int *)(iVar5 + 0x440) + 0x15c) = fVar17;
    *(float *)(*(int *)(iVar5 + 0x440) + 0x160) = fVar21;
  }
  iVar4 = *(int *)(iVar5 + 0x440);
  iVar13 = *(int *)(iVar4 + 0x14c);
  if (iVar13 < 5) {
    if (((iVar13 + 4 < 0 == SCARRY4(iVar13,4)) || (-0.15 < *(float *)(iVar4 + 0x150))) ||
       ((*(int *)(iVar4 + 0x158) + 4 < 0 == SCARRY4(*(int *)(iVar4 + 0x158),4) ||
        (-1 < (int)((uint)(*(float *)(iVar4 + 0x154) < -0.2) << 0x1f))))) goto LAB_0c0ceec8;
  }
  else if (((*(float *)(iVar4 + 0x150) < 0.15 != NAN(*(float *)(iVar4 + 0x150))) ||
           (*(int *)(iVar4 + 0x158) < 5)) ||
          (fVar17 = *(float *)(iVar4 + 0x154), fVar17 == 0.2 || fVar17 < 0.2 != NAN(fVar17)))
  goto LAB_0c0ceec8;
  if ((int)((uint)(fVar22 < 1.5) << 0x1f) < 0) {
    *(undefined4 *)(iVar4 + 8) = 0x13;
    if (*(int *)(*(int *)(iVar5 + 0x440) + 0x14c) < 1) {
      uVar12 = 0xfffffffd;
    }
    else {
      uVar12 = 3;
    }
    *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x14c) = uVar12;
    *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x158) = 0;
  }
LAB_0c0ceec8:
  *(float *)(*(int *)(iVar5 + 0x440) + 0x124) = fVar3;
  return fVar3;
}


