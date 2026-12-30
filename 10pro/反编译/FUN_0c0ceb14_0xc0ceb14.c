// FUN_0c0ceb14 @ 0xc0ceb14  (thumb)

float FUN_0c0ceb14(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int *unaff_r4;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  bool bVar16;
  float fVar17;
  float extraout_s0;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  undefined8 unaff_d8;
  float fVar21;
  undefined8 unaff_d9;
  float fVar22;
  undefined8 unaff_d10;
  float fVar23;
  float unaff_s22;
  float fVar24;
  undefined8 uVar25;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  iVar3 = FUN_0c67e390();
  if (iVar3 == 0) {
    uVar4 = FUN_0c67db3c(in_stack_00000000,in_stack_00000004);
    uVar18 = FUN_0c36f158(uVar4);
    fVar5 = (float)FUN_0c67e49c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    if (fVar5 != 0.3 && fVar5 < 0.3 == NAN(fVar5)) goto LAB_0c0ceaba;
  }
  else {
LAB_0c0ceaba:
    **(undefined8 **)(*unaff_r4 + 0x444) = CONCAT44(in_stack_00000004,in_stack_00000000);
  }
  iVar3 = *unaff_r4;
  puVar12 = *(undefined8 **)(iVar3 + 0x444);
  if (*(int *)(*(int *)(iVar3 + 0x440) + 8) < 0x1e) {
    uVar4 = 0x3ff00000;
  }
  else {
    uVar4 = 0x40340000;
  }
  fVar5 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (puVar12 == (undefined8 *)0x0) {
    connected(2,0xffffffff,0x3a);
    connected(2,0xffffffff,0x772);
    fVar6 = -1.0;
  }
  else {
    uVar18 = fusion_center_subscribe_all
                       (*(undefined4 *)(puVar12 + 1),*(undefined4 *)((int)puVar12 + 0xc),0,
                        0x3ff00000);
    uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar13 = (undefined4)uVar18;
    uVar18 = fusion_center_subscribe_all(0,uVar4,uVar13,uVar14);
    uVar18 = _fusion_center_update_image(uVar13,uVar14,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20))
    ;
    uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar25 = _fusion_async_cb(uVar13,uVar14,(int)uVar18,uVar4);
    uVar25 = FUN_0c67db3c(uVar13,uVar14,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    uVar13 = *(undefined4 *)puVar12;
    uVar14 = *(undefined4 *)((int)puVar12 + 4);
    puVar12[1] = uVar25;
    uVar25 = FUN_0c67db3c(in_stack_00000000,in_stack_00000004,uVar13,uVar14);
    uVar18 = _fusion_async_cb((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar18,uVar4);
    uVar18 = fusion_center_subscribe_all((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar13,uVar14)
    ;
    *puVar12 = uVar18;
    fVar6 = (float)FUN_0c67e49c(**(undefined4 **)(iVar3 + 0x444),
                                (*(undefined4 **)(iVar3 + 0x444))[1]);
  }
  if (*unaff_r4 == 0) {
    connected(2,0xffffffff,0x7c0);
    connected(2,0xffffffff,0x8e2);
    return -1.0;
  }
  fVar23 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar20 = 20.0;
  pbVar9 = *(byte **)(*unaff_r4 + 0x440);
  if (-1 < (int)((uint)(fVar23 < 0.8) << 0x1f)) {
    fVar20 = 30.0;
  }
  fVar22 = (float)((ulonglong)unaff_d9 >> 0x20);
  if ((*(int *)(pbVar9 + 0x1c) == 0) && (fVar5 != 1.5 && fVar5 < 1.5 == NAN(fVar5))) {
    if (fVar22 == 0.0001 || fVar22 < 0.0001 != NAN(fVar22)) goto LAB_0c0cef3c;
    fVar21 = -100000.0;
    fVar17 = 0.0;
    if (*pbVar9 < 0x19) {
      *pbVar9 = *pbVar9 + 1;
    }
    iVar3 = *unaff_r4;
    uVar10 = (uint)**(byte **)(iVar3 + 0x440);
    fVar24 = 100000.0;
    while( true ) {
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
      iVar7 = *(int *)(iVar3 + 0x440) + uVar10 * 4;
      *(undefined4 *)(iVar7 + 0x5c) = *(undefined4 *)(iVar7 + 0x58);
      iVar7 = *(int *)(iVar3 + 0x440) + uVar10 * 4;
      *(undefined4 *)(iVar7 + 0xc0) = *(undefined4 *)(iVar7 + 0xbc);
      iVar7 = *(int *)(iVar3 + 0x440) + uVar10 * 4;
      fVar17 = fVar17 + *(float *)(iVar7 + 0x5c);
      fVar19 = *(float *)(iVar7 + 0xc0);
      bVar16 = fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21));
      fVar21 = (float)((uint)(fVar19 != fVar21 && bVar16) * (int)fVar19 +
                      (uint)(fVar19 == fVar21 || !bVar16) * (int)fVar21);
      if ((int)((uint)(fVar19 < fVar24) << 0x1f) < 0) {
        fVar24 = fVar19;
      }
    }
    *(float *)(*(int *)(iVar3 + 0x440) + 0x5c) = fVar22 - fVar6;
    bVar2 = (byte)(((uint)(fVar22 == fVar6) << 0x1e) >> 0x18);
    cVar15 = -((char)((byte)(((uint)(fVar22 < fVar6) << 0x1f) >> 0x18) | bVar2) >> 7);
    *(float *)(*(int *)(iVar3 + 0x440) + 0xc0) = fVar22;
    iVar7 = *(int *)(iVar3 + 0x440);
    fVar19 = *(float *)(iVar7 + 0x5c);
    if ((bool)(bVar2 >> 6) || (bool)cVar15 != (NAN(fVar22) || NAN(fVar6))) {
      if (cVar15 != '\0') {
        if (0 < *(int *)(iVar7 + 0x14)) {
          *(undefined4 *)(iVar7 + 0x14) = 0;
        }
        iVar3 = *(int *)(iVar3 + 0x440);
        iVar7 = *(int *)(iVar3 + 0x14) + -1;
        goto LAB_0c0ceca4;
      }
      *(undefined4 *)(iVar7 + 0x14) = 0;
    }
    else {
      if (*(int *)(iVar7 + 0x14) < 0) {
        *(undefined4 *)(iVar7 + 0x14) = 0;
      }
      iVar3 = *(int *)(iVar3 + 0x440);
      iVar7 = *(int *)(iVar3 + 0x14) + 1;
LAB_0c0ceca4:
      *(int *)(iVar3 + 0x14) = iVar7;
    }
    fVar17 = fVar17 + fVar19;
  }
  else {
    pbVar9[0x14] = 0;
    pbVar9[0x15] = 0;
    pbVar9[0x16] = 0;
    pbVar9[0x17] = 0;
LAB_0c0cef3c:
    fVar24 = 100000.0;
    fVar21 = -100000.0;
    fVar17 = 0.0;
  }
  uVar18 = FUN_0c36f174(fVar17);
  iVar3 = (int)((ulonglong)uVar18 >> 0x20);
  iVar7 = (int)uVar18;
  iVar8 = *unaff_r4;
  iVar11 = *(int *)(*(int *)(iVar8 + 0x440) + 0x14);
  if (iVar11 < 0xb) {
    if (iVar11 + 10 < 0 == SCARRY4(iVar11,10)) {
      iVar7 = 0;
      iVar3 = iVar7;
    }
    else {
      iVar1 = (uint)(fVar21 - fVar24 < unaff_s22) << 0x1f;
      iVar3 = 0;
      if (iVar1 < 0) {
        iVar7 = 1;
      }
      if (-1 < iVar1) {
        iVar7 = 0;
      }
    }
  }
  else {
    iVar1 = (uint)(fVar21 - fVar24 < unaff_s22) << 0x1f;
    iVar7 = 0;
    if (iVar1 < 0) {
      iVar3 = 1;
    }
    if (-1 < iVar1) {
      iVar3 = 0;
    }
  }
  if (((int)((uint)(fVar23 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar20 && extraout_s0 < fVar20 == (NAN(extraout_s0) || NAN(fVar20)) ||
       (0x32 < iVar11 + 0x19U)) || (iVar7 != 0 || iVar3 != 0)))) {
    *(undefined4 *)(*(int *)(iVar8 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar8 + 0x440) + 0x14) = *(int *)(*(int *)(iVar8 + 0x440) + 0x14) >> 1;
  }
  iVar3 = *(int *)(iVar8 + 0x440);
  if ((*(int *)(iVar3 + 0x1c) == 0) && (fVar5 != 1.5 && fVar5 < 1.5 == NAN(fVar5))) {
    uVar4 = (undefined4)unaff_d10;
    if ((int)((uint)(*(float *)(iVar3 + 0x15c) < fVar5) << 0x1f) < 0) {
      if (*(int *)(iVar3 + 0x14c) < 0) {
        *(undefined4 *)(iVar3 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar8 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar8 + 0x440) + 0x150) = uVar4;
      }
      *(int *)(*(int *)(iVar8 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar8 + 0x440) + 0x14c) + 1;
      iVar3 = *(int *)(iVar8 + 0x440);
      *(float *)(iVar3 + 0x150) = *(float *)(iVar3 + 0x150) + (fVar5 - *(float *)(iVar3 + 0x15c));
    }
    iVar3 = *(int *)(iVar8 + 0x440);
    fVar20 = *(float *)(iVar3 + 0x15c);
    if (fVar20 != fVar5 && fVar20 < fVar5 == (NAN(fVar20) || NAN(fVar5))) {
      iVar11 = *(int *)(iVar3 + 0x14c);
      iVar7 = iVar11;
      if (0 < iVar11) {
        iVar7 = 0;
      }
      if (0 < iVar11) {
        *(int *)(iVar3 + 0x14c) = iVar7;
      }
      fVar20 = *(float *)(*(int *)(iVar8 + 0x440) + 0x150);
      if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
        *(undefined4 *)(*(int *)(iVar8 + 0x440) + 0x150) = uVar4;
      }
      *(int *)(*(int *)(iVar8 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar8 + 0x440) + 0x14c) + -1;
      iVar3 = *(int *)(iVar8 + 0x440);
      *(float *)(iVar3 + 0x150) = *(float *)(iVar3 + 0x150) + (fVar5 - *(float *)(iVar3 + 0x15c));
    }
    iVar3 = *(int *)(iVar8 + 0x440);
    fVar20 = *(float *)(iVar3 + 0x160);
    if (fVar22 != fVar20 && fVar22 < fVar20 == (NAN(fVar22) || NAN(fVar20))) {
      iVar7 = *(int *)(iVar3 + 0x158);
      bVar16 = iVar7 < 0;
      if (bVar16) {
        iVar7 = 0;
      }
      if (bVar16) {
        *(int *)(iVar3 + 0x158) = iVar7;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar8 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar8 + 0x440) + 0x154) = uVar4;
      }
      *(int *)(*(int *)(iVar8 + 0x440) + 0x158) = *(int *)(*(int *)(iVar8 + 0x440) + 0x158) + 1;
      iVar3 = *(int *)(iVar8 + 0x440);
      *(float *)(iVar3 + 0x154) = *(float *)(iVar3 + 0x154) + (fVar22 - *(float *)(iVar3 + 0x160));
    }
    iVar3 = *(int *)(iVar8 + 0x440);
    if ((int)((uint)(fVar22 < *(float *)(iVar3 + 0x160)) << 0x1f) < 0) {
      iVar11 = *(int *)(iVar3 + 0x158);
      iVar7 = iVar11;
      if (0 < iVar11) {
        iVar7 = 0;
      }
      if (0 < iVar11) {
        *(int *)(iVar3 + 0x158) = iVar7;
      }
      fVar20 = *(float *)(*(int *)(iVar8 + 0x440) + 0x154);
      if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
        *(undefined4 *)(*(int *)(iVar8 + 0x440) + 0x154) = uVar4;
      }
      *(int *)(*(int *)(iVar8 + 0x440) + 0x158) = *(int *)(*(int *)(iVar8 + 0x440) + 0x158) + -1;
      iVar3 = *(int *)(iVar8 + 0x440);
      *(float *)(iVar3 + 0x154) = *(float *)(iVar3 + 0x154) + (fVar22 - *(float *)(iVar3 + 0x160));
    }
    *(float *)(*(int *)(iVar8 + 0x440) + 0x15c) = fVar5;
    *(float *)(*(int *)(iVar8 + 0x440) + 0x160) = fVar22;
  }
  iVar7 = *(int *)(iVar8 + 0x440);
  iVar3 = *(int *)(iVar7 + 0x14c);
  if (iVar3 < 5) {
    if (((iVar3 + 4 < 0 == SCARRY4(iVar3,4)) || (-0.15 < *(float *)(iVar7 + 0x150))) ||
       ((*(int *)(iVar7 + 0x158) + 4 < 0 == SCARRY4(*(int *)(iVar7 + 0x158),4) ||
        (-1 < (int)((uint)(*(float *)(iVar7 + 0x154) < -0.2) << 0x1f))))) goto LAB_0c0ceec8;
  }
  else if (((*(float *)(iVar7 + 0x150) < 0.15 != NAN(*(float *)(iVar7 + 0x150))) ||
           (*(int *)(iVar7 + 0x158) < 5)) ||
          (fVar5 = *(float *)(iVar7 + 0x154), fVar5 == 0.2 || fVar5 < 0.2 != NAN(fVar5)))
  goto LAB_0c0ceec8;
  if ((int)((uint)(fVar23 < 1.5) << 0x1f) < 0) {
    *(undefined4 *)(iVar7 + 8) = 0x13;
    if (*(int *)(*(int *)(iVar8 + 0x440) + 0x14c) < 1) {
      uVar4 = 0xfffffffd;
    }
    else {
      uVar4 = 3;
    }
    *(undefined4 *)(*(int *)(iVar8 + 0x440) + 0x14c) = uVar4;
    *(undefined4 *)(*(int *)(iVar8 + 0x440) + 0x158) = 0;
  }
LAB_0c0ceec8:
  *(float *)(*(int *)(iVar8 + 0x440) + 0x124) = fVar6;
  return fVar6;
}


