// FUN_0c0cea42 @ 0xc0cea42  (thumb)

float FUN_0c0cea42(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int in_r3;
  byte *pbVar8;
  int iVar9;
  int *unaff_r4;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  bool bVar16;
  float fVar17;
  float extraout_s0;
  float fVar18;
  undefined8 in_d7;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 unaff_d8;
  float fVar22;
  undefined8 unaff_d9;
  float fVar23;
  undefined8 unaff_d10;
  float fVar24;
  float unaff_s22;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  *(float *)(*(int *)(in_r3 + 0x50) + 0xdc) =
       ((float)((ulonglong)in_d7 >> 0x20) + (float)in_d7) / 5.0;
  fVar18 = *(float *)(*(int *)(in_r3 + 0x50) + 0xdc);
  fVar21 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar20 = fVar18 + *(float *)(*(int *)(in_r3 + 0x440) + 0x28);
  if (((int)((uint)(fVar20 < unaff_s22) << 0x1f) < 0) && ((int)((uint)(fVar18 < 0.0) << 0x1f) < 0))
  {
    fVar20 = fVar20 - fVar18;
  }
  *(undefined1 *)(*(int *)(in_r3 + 0x50) + 0xec) = 1;
  *(undefined4 *)(*(int *)(in_r3 + 0x50) + 0xe8) = 0;
  *(float *)(*(int *)(*unaff_r4 + 0x440) + 0x24) = fVar21;
  iVar5 = *unaff_r4;
  *(float *)(*(int *)(iVar5 + 0x440) + 0x58) = fVar20;
  uVar7 = (uint)*(byte *)(iVar5 + 0x72);
  if (uVar7 < 0x10) {
    if ((uVar7 != 0) && ((int)((0x8036U >> uVar7) << 0x1f) < 0)) {
LAB_0c0cea9c:
      puVar10 = *(undefined4 **)(iVar5 + 0x444);
      uVar28 = FUN_0c67ddfc(fVar20);
      uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
      if ((int)((uint)(fVar20 < 0.0001) << 0x1f) < 0) {
LAB_0c0ceaba:
        **(undefined8 **)(*unaff_r4 + 0x444) = uVar28;
      }
      else {
        uVar14 = *puVar10;
        uVar12 = puVar10[1];
        iVar5 = FUN_0c67e390(uVar14,uVar12,0xa0000000,0x3eb0c6f7);
        if (iVar5 != 0) goto LAB_0c0ceaba;
        uVar14 = FUN_0c67db3c((int)uVar28,uVar4,uVar14,uVar12);
        uVar26 = FUN_0c36f158(uVar14);
        fVar20 = (float)FUN_0c67e49c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        if (fVar20 != 0.3 && fVar20 < 0.3 == NAN(fVar20)) goto LAB_0c0ceaba;
      }
      iVar5 = *unaff_r4;
      puVar11 = *(undefined8 **)(iVar5 + 0x444);
      if (*(int *)(*(int *)(iVar5 + 0x440) + 8) < 0x1e) {
        uVar14 = 0x3ff00000;
      }
      else {
        uVar14 = 0x40340000;
      }
      if (puVar11 == (undefined8 *)0x0) {
        connected(2,0xffffffff,0x3a);
        connected(2,0xffffffff,0x772);
        fVar20 = -1.0;
      }
      else {
        uVar26 = fusion_center_subscribe_all
                           (*(undefined4 *)(puVar11 + 1),*(undefined4 *)((int)puVar11 + 0xc),0,
                            0x3ff00000);
        uVar13 = (undefined4)((ulonglong)uVar26 >> 0x20);
        uVar12 = (undefined4)uVar26;
        uVar26 = fusion_center_subscribe_all(0,uVar14,uVar12,uVar13);
        uVar26 = _fusion_center_update_image
                           (uVar12,uVar13,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        uVar14 = (undefined4)((ulonglong)uVar26 >> 0x20);
        uVar27 = _fusion_async_cb(uVar12,uVar13,(int)uVar26,uVar14);
        uVar27 = FUN_0c67db3c(uVar12,uVar13,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        uVar12 = *(undefined4 *)puVar11;
        uVar13 = *(undefined4 *)((int)puVar11 + 4);
        puVar11[1] = uVar27;
        uVar28 = FUN_0c67db3c((int)uVar28,uVar4,uVar12,uVar13);
        uVar28 = _fusion_async_cb((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar26,uVar14);
        uVar28 = fusion_center_subscribe_all
                           ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar12,uVar13);
        *puVar11 = uVar28;
        fVar20 = (float)FUN_0c67e49c(**(undefined4 **)(iVar5 + 0x444),
                                     (*(undefined4 **)(iVar5 + 0x444))[1]);
      }
    }
  }
  else if (uVar7 == 0xd0) goto LAB_0c0cea9c;
  if (*unaff_r4 == 0) {
    connected(2,0xffffffff,0x7c0);
    connected(2,0xffffffff,0x8e2);
    return -1.0;
  }
  fVar24 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar18 = 20.0;
  pbVar8 = *(byte **)(*unaff_r4 + 0x440);
  if (-1 < (int)((uint)(fVar24 < 0.8) << 0x1f)) {
    fVar18 = 30.0;
  }
  fVar23 = (float)((ulonglong)unaff_d9 >> 0x20);
  if ((*(int *)(pbVar8 + 0x1c) == 0) && (fVar21 != 1.5 && fVar21 < 1.5 == NAN(fVar21))) {
    if (fVar23 == 0.0001 || fVar23 < 0.0001 != NAN(fVar23)) goto LAB_0c0cef3c;
    fVar22 = -100000.0;
    fVar17 = 0.0;
    if (*pbVar8 < 0x19) {
      *pbVar8 = *pbVar8 + 1;
    }
    iVar5 = *unaff_r4;
    uVar7 = (uint)**(byte **)(iVar5 + 0x440);
    fVar25 = 100000.0;
    while( true ) {
      uVar7 = uVar7 - 1;
      if (uVar7 == 0) break;
      iVar3 = *(int *)(iVar5 + 0x440) + uVar7 * 4;
      *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar3 + 0x58);
      iVar3 = *(int *)(iVar5 + 0x440) + uVar7 * 4;
      *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(iVar3 + 0xbc);
      iVar3 = *(int *)(iVar5 + 0x440) + uVar7 * 4;
      fVar17 = fVar17 + *(float *)(iVar3 + 0x5c);
      fVar19 = *(float *)(iVar3 + 0xc0);
      bVar16 = fVar19 < fVar22 == (NAN(fVar19) || NAN(fVar22));
      fVar22 = (float)((uint)(fVar19 != fVar22 && bVar16) * (int)fVar19 +
                      (uint)(fVar19 == fVar22 || !bVar16) * (int)fVar22);
      if ((int)((uint)(fVar19 < fVar25) << 0x1f) < 0) {
        fVar25 = fVar19;
      }
    }
    *(float *)(*(int *)(iVar5 + 0x440) + 0x5c) = fVar23 - fVar20;
    bVar2 = (byte)(((uint)(fVar23 == fVar20) << 0x1e) >> 0x18);
    cVar15 = -((char)((byte)(((uint)(fVar23 < fVar20) << 0x1f) >> 0x18) | bVar2) >> 7);
    *(float *)(*(int *)(iVar5 + 0x440) + 0xc0) = fVar23;
    iVar3 = *(int *)(iVar5 + 0x440);
    fVar19 = *(float *)(iVar3 + 0x5c);
    if ((bool)(bVar2 >> 6) || (bool)cVar15 != (NAN(fVar23) || NAN(fVar20))) {
      if (cVar15 != '\0') {
        if (0 < *(int *)(iVar3 + 0x14)) {
          *(undefined4 *)(iVar3 + 0x14) = 0;
        }
        iVar5 = *(int *)(iVar5 + 0x440);
        iVar3 = *(int *)(iVar5 + 0x14) + -1;
        goto LAB_0c0ceca4;
      }
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    else {
      if (*(int *)(iVar3 + 0x14) < 0) {
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
      iVar5 = *(int *)(iVar5 + 0x440);
      iVar3 = *(int *)(iVar5 + 0x14) + 1;
LAB_0c0ceca4:
      *(int *)(iVar5 + 0x14) = iVar3;
    }
    fVar17 = fVar17 + fVar19;
  }
  else {
    pbVar8[0x14] = 0;
    pbVar8[0x15] = 0;
    pbVar8[0x16] = 0;
    pbVar8[0x17] = 0;
LAB_0c0cef3c:
    fVar25 = 100000.0;
    fVar22 = -100000.0;
    fVar17 = 0.0;
  }
  uVar28 = FUN_0c36f174(fVar17);
  iVar5 = (int)((ulonglong)uVar28 >> 0x20);
  iVar3 = (int)uVar28;
  iVar6 = *unaff_r4;
  iVar9 = *(int *)(*(int *)(iVar6 + 0x440) + 0x14);
  if (iVar9 < 0xb) {
    if (iVar9 + 10 < 0 == SCARRY4(iVar9,10)) {
      iVar3 = 0;
      iVar5 = iVar3;
    }
    else {
      iVar1 = (uint)(fVar22 - fVar25 < unaff_s22) << 0x1f;
      iVar5 = 0;
      if (iVar1 < 0) {
        iVar3 = 1;
      }
      if (-1 < iVar1) {
        iVar3 = 0;
      }
    }
  }
  else {
    iVar1 = (uint)(fVar22 - fVar25 < unaff_s22) << 0x1f;
    iVar3 = 0;
    if (iVar1 < 0) {
      iVar5 = 1;
    }
    if (-1 < iVar1) {
      iVar5 = 0;
    }
  }
  if (((int)((uint)(fVar24 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar18 && extraout_s0 < fVar18 == (NAN(extraout_s0) || NAN(fVar18)) ||
       (0x32 < iVar9 + 0x19U)) || (iVar3 != 0 || iVar5 != 0)))) {
    *(undefined4 *)(*(int *)(iVar6 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar6 + 0x440) + 0x14) = *(int *)(*(int *)(iVar6 + 0x440) + 0x14) >> 1;
  }
  iVar5 = *(int *)(iVar6 + 0x440);
  if ((*(int *)(iVar5 + 0x1c) == 0) && (fVar21 != 1.5 && fVar21 < 1.5 == NAN(fVar21))) {
    uVar4 = (undefined4)unaff_d10;
    if ((int)((uint)(*(float *)(iVar5 + 0x15c) < fVar21) << 0x1f) < 0) {
      if (*(int *)(iVar5 + 0x14c) < 0) {
        *(undefined4 *)(iVar5 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar6 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x150) = uVar4;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) + 1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x150) = *(float *)(iVar5 + 0x150) + (fVar21 - *(float *)(iVar5 + 0x15c));
    }
    iVar5 = *(int *)(iVar6 + 0x440);
    fVar18 = *(float *)(iVar5 + 0x15c);
    if (fVar18 != fVar21 && fVar18 < fVar21 == (NAN(fVar18) || NAN(fVar21))) {
      iVar9 = *(int *)(iVar5 + 0x14c);
      iVar3 = iVar9;
      if (0 < iVar9) {
        iVar3 = 0;
      }
      if (0 < iVar9) {
        *(int *)(iVar5 + 0x14c) = iVar3;
      }
      fVar18 = *(float *)(*(int *)(iVar6 + 0x440) + 0x150);
      if (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x150) = uVar4;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) + -1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x150) = *(float *)(iVar5 + 0x150) + (fVar21 - *(float *)(iVar5 + 0x15c));
    }
    iVar5 = *(int *)(iVar6 + 0x440);
    fVar18 = *(float *)(iVar5 + 0x160);
    if (fVar23 != fVar18 && fVar23 < fVar18 == (NAN(fVar23) || NAN(fVar18))) {
      iVar3 = *(int *)(iVar5 + 0x158);
      bVar16 = iVar3 < 0;
      if (bVar16) {
        iVar3 = 0;
      }
      if (bVar16) {
        *(int *)(iVar5 + 0x158) = iVar3;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar6 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x154) = uVar4;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x158) = *(int *)(*(int *)(iVar6 + 0x440) + 0x158) + 1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x154) = *(float *)(iVar5 + 0x154) + (fVar23 - *(float *)(iVar5 + 0x160));
    }
    iVar5 = *(int *)(iVar6 + 0x440);
    if ((int)((uint)(fVar23 < *(float *)(iVar5 + 0x160)) << 0x1f) < 0) {
      iVar9 = *(int *)(iVar5 + 0x158);
      iVar3 = iVar9;
      if (0 < iVar9) {
        iVar3 = 0;
      }
      if (0 < iVar9) {
        *(int *)(iVar5 + 0x158) = iVar3;
      }
      fVar18 = *(float *)(*(int *)(iVar6 + 0x440) + 0x154);
      if (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x154) = uVar4;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x158) = *(int *)(*(int *)(iVar6 + 0x440) + 0x158) + -1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x154) = *(float *)(iVar5 + 0x154) + (fVar23 - *(float *)(iVar5 + 0x160));
    }
    *(float *)(*(int *)(iVar6 + 0x440) + 0x15c) = fVar21;
    *(float *)(*(int *)(iVar6 + 0x440) + 0x160) = fVar23;
  }
  iVar3 = *(int *)(iVar6 + 0x440);
  iVar5 = *(int *)(iVar3 + 0x14c);
  if (iVar5 < 5) {
    if (((iVar5 + 4 < 0 == SCARRY4(iVar5,4)) || (-0.15 < *(float *)(iVar3 + 0x150))) ||
       ((*(int *)(iVar3 + 0x158) + 4 < 0 == SCARRY4(*(int *)(iVar3 + 0x158),4) ||
        (-1 < (int)((uint)(*(float *)(iVar3 + 0x154) < -0.2) << 0x1f))))) goto LAB_0c0ceec8;
  }
  else if (((*(float *)(iVar3 + 0x150) < 0.15 != NAN(*(float *)(iVar3 + 0x150))) ||
           (*(int *)(iVar3 + 0x158) < 5)) ||
          (fVar18 = *(float *)(iVar3 + 0x154), fVar18 == 0.2 || fVar18 < 0.2 != NAN(fVar18)))
  goto LAB_0c0ceec8;
  if ((int)((uint)(fVar24 < 1.5) << 0x1f) < 0) {
    *(undefined4 *)(iVar3 + 8) = 0x13;
    if (*(int *)(*(int *)(iVar6 + 0x440) + 0x14c) < 1) {
      uVar4 = 0xfffffffd;
    }
    else {
      uVar4 = 3;
    }
    *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x14c) = uVar4;
    *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x158) = 0;
  }
LAB_0c0ceec8:
  *(float *)(*(int *)(iVar6 + 0x440) + 0x124) = fVar20;
  return fVar20;
}


