// FUN_0c0cea48 @ 0xc0cea48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0ceb08) */
/* WARNING: Removing unreachable block (ram,0x0c0ceb1e) */
/* WARNING: Removing unreachable block (ram,0x0c0ceb4c) */

float FUN_0c0cea48(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int *unaff_r4;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char cVar14;
  bool bVar15;
  float fVar16;
  float extraout_s0;
  float fVar17;
  float fVar18;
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
  undefined8 uVar26;
  undefined8 uVar27;
  
  iVar7 = *unaff_r4;
  fVar17 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar20 = 0.0;
  uVar4 = (undefined4)unaff_d10;
  *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x28) = uVar4;
  *(undefined4 *)(*(int *)(iVar7 + 0x440) + 8) = 0;
  *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x14) = 0;
  *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x18) = 0;
  *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x44) = uVar4;
  *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x34) = uVar4;
  *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x48) = uVar4;
  fVar22 = (float)((ulonglong)unaff_d9 >> 0x20);
  *(float *)(*(int *)(iVar7 + 0x440) + 0x30) = fVar22;
  *(undefined1 *)(iVar7 + 0x1f0) = 0;
  iVar7 = *unaff_r4;
  *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x58) = 0;
  uVar6 = (uint)*(byte *)(iVar7 + 0x72);
  if (uVar6 < 0x10) {
    if ((uVar6 != 0) && ((int)((0x8036U >> uVar6) << 0x1f) < 0)) {
LAB_0c0cea9c:
      uVar27 = FUN_0c67ddfc(0);
      **(undefined8 **)(*unaff_r4 + 0x444) = uVar27;
      iVar7 = *unaff_r4;
      puVar10 = *(undefined8 **)(iVar7 + 0x444);
      if (*(int *)(*(int *)(iVar7 + 0x440) + 8) < 0x1e) {
        uVar13 = 0x3ff00000;
      }
      else {
        uVar13 = 0x40340000;
      }
      if (puVar10 == (undefined8 *)0x0) {
        connected(2,0xffffffff,0x3a);
        connected(2,0xffffffff,0x772);
        fVar20 = -1.0;
      }
      else {
        uVar25 = fusion_center_subscribe_all
                           (*(undefined4 *)(puVar10 + 1),*(undefined4 *)((int)puVar10 + 0xc),0,
                            0x3ff00000);
        uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar11 = (undefined4)uVar25;
        uVar25 = fusion_center_subscribe_all(0,uVar13,uVar11,uVar12);
        uVar25 = _fusion_center_update_image
                           (uVar11,uVar12,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        uVar13 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar26 = _fusion_async_cb(uVar11,uVar12,(int)uVar25,uVar13);
        uVar26 = FUN_0c67db3c(uVar11,uVar12,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        uVar11 = *(undefined4 *)puVar10;
        uVar12 = *(undefined4 *)((int)puVar10 + 4);
        puVar10[1] = uVar26;
        uVar27 = FUN_0c67db3c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar11,uVar12);
        uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar25,uVar13);
        uVar27 = fusion_center_subscribe_all
                           ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar11,uVar12);
        *puVar10 = uVar27;
        fVar20 = (float)FUN_0c67e49c(**(undefined4 **)(iVar7 + 0x444),
                                     (*(undefined4 **)(iVar7 + 0x444))[1]);
      }
    }
  }
  else if (uVar6 == 0xd0) goto LAB_0c0cea9c;
  if (*unaff_r4 == 0) {
    connected(2,0xffffffff,0x7c0);
    connected(2,0xffffffff,0x8e2);
    return -1.0;
  }
  fVar23 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar19 = 20.0;
  pbVar8 = *(byte **)(*unaff_r4 + 0x440);
  if (-1 < (int)((uint)(fVar23 < 0.8) << 0x1f)) {
    fVar19 = 30.0;
  }
  if ((*(int *)(pbVar8 + 0x1c) == 0) && (fVar17 != 1.5 && fVar17 < 1.5 == NAN(fVar17))) {
    if (fVar22 == 0.0001 || fVar22 < 0.0001 != NAN(fVar22)) goto LAB_0c0cef3c;
    fVar21 = -100000.0;
    fVar16 = 0.0;
    if (*pbVar8 < 0x19) {
      *pbVar8 = *pbVar8 + 1;
    }
    iVar7 = *unaff_r4;
    uVar6 = (uint)**(byte **)(iVar7 + 0x440);
    fVar24 = 100000.0;
    while( true ) {
      uVar6 = uVar6 - 1;
      if (uVar6 == 0) break;
      iVar3 = *(int *)(iVar7 + 0x440) + uVar6 * 4;
      *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar3 + 0x58);
      iVar3 = *(int *)(iVar7 + 0x440) + uVar6 * 4;
      *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(iVar3 + 0xbc);
      iVar3 = *(int *)(iVar7 + 0x440) + uVar6 * 4;
      fVar16 = fVar16 + *(float *)(iVar3 + 0x5c);
      fVar18 = *(float *)(iVar3 + 0xc0);
      bVar15 = fVar18 < fVar21 == (NAN(fVar18) || NAN(fVar21));
      fVar21 = (float)((uint)(fVar18 != fVar21 && bVar15) * (int)fVar18 +
                      (uint)(fVar18 == fVar21 || !bVar15) * (int)fVar21);
      if ((int)((uint)(fVar18 < fVar24) << 0x1f) < 0) {
        fVar24 = fVar18;
      }
    }
    *(float *)(*(int *)(iVar7 + 0x440) + 0x5c) = fVar22 - fVar20;
    bVar2 = (byte)(((uint)(fVar22 == fVar20) << 0x1e) >> 0x18);
    cVar14 = -((char)((byte)(((uint)(fVar22 < fVar20) << 0x1f) >> 0x18) | bVar2) >> 7);
    *(float *)(*(int *)(iVar7 + 0x440) + 0xc0) = fVar22;
    iVar3 = *(int *)(iVar7 + 0x440);
    fVar18 = *(float *)(iVar3 + 0x5c);
    if ((bool)(bVar2 >> 6) || (bool)cVar14 != (NAN(fVar22) || NAN(fVar20))) {
      if (cVar14 != '\0') {
        if (0 < *(int *)(iVar3 + 0x14)) {
          *(undefined4 *)(iVar3 + 0x14) = 0;
        }
        iVar7 = *(int *)(iVar7 + 0x440);
        iVar3 = *(int *)(iVar7 + 0x14) + -1;
        goto LAB_0c0ceca4;
      }
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    else {
      if (*(int *)(iVar3 + 0x14) < 0) {
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
      iVar7 = *(int *)(iVar7 + 0x440);
      iVar3 = *(int *)(iVar7 + 0x14) + 1;
LAB_0c0ceca4:
      *(int *)(iVar7 + 0x14) = iVar3;
    }
    fVar16 = fVar16 + fVar18;
  }
  else {
    pbVar8[0x14] = 0;
    pbVar8[0x15] = 0;
    pbVar8[0x16] = 0;
    pbVar8[0x17] = 0;
LAB_0c0cef3c:
    fVar24 = 100000.0;
    fVar21 = -100000.0;
    fVar16 = 0.0;
  }
  uVar27 = FUN_0c36f174(fVar16);
  iVar7 = (int)((ulonglong)uVar27 >> 0x20);
  iVar3 = (int)uVar27;
  iVar5 = *unaff_r4;
  iVar9 = *(int *)(*(int *)(iVar5 + 0x440) + 0x14);
  if (iVar9 < 0xb) {
    if (iVar9 + 10 < 0 == SCARRY4(iVar9,10)) {
      iVar3 = 0;
      iVar7 = iVar3;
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
  if (((int)((uint)(fVar23 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar19 && extraout_s0 < fVar19 == (NAN(extraout_s0) || NAN(fVar19)) ||
       (0x32 < iVar9 + 0x19U)) || (iVar3 != 0 || iVar7 != 0)))) {
    *(undefined4 *)(*(int *)(iVar5 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar5 + 0x440) + 0x14) = *(int *)(*(int *)(iVar5 + 0x440) + 0x14) >> 1;
  }
  iVar7 = *(int *)(iVar5 + 0x440);
  if ((*(int *)(iVar7 + 0x1c) == 0) && (fVar17 != 1.5 && fVar17 < 1.5 == NAN(fVar17))) {
    if ((int)((uint)(*(float *)(iVar7 + 0x15c) < fVar17) << 0x1f) < 0) {
      if (*(int *)(iVar7 + 0x14c) < 0) {
        *(undefined4 *)(iVar7 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar5 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x150) = uVar4;
      }
      *(int *)(*(int *)(iVar5 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar5 + 0x440) + 0x14c) + 1;
      iVar7 = *(int *)(iVar5 + 0x440);
      *(float *)(iVar7 + 0x150) = *(float *)(iVar7 + 0x150) + (fVar17 - *(float *)(iVar7 + 0x15c));
    }
    iVar7 = *(int *)(iVar5 + 0x440);
    fVar19 = *(float *)(iVar7 + 0x15c);
    if (fVar19 != fVar17 && fVar19 < fVar17 == (NAN(fVar19) || NAN(fVar17))) {
      iVar9 = *(int *)(iVar7 + 0x14c);
      iVar3 = iVar9;
      if (0 < iVar9) {
        iVar3 = 0;
      }
      if (0 < iVar9) {
        *(int *)(iVar7 + 0x14c) = iVar3;
      }
      fVar19 = *(float *)(*(int *)(iVar5 + 0x440) + 0x150);
      if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
        *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x150) = uVar4;
      }
      *(int *)(*(int *)(iVar5 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar5 + 0x440) + 0x14c) + -1;
      iVar7 = *(int *)(iVar5 + 0x440);
      *(float *)(iVar7 + 0x150) = *(float *)(iVar7 + 0x150) + (fVar17 - *(float *)(iVar7 + 0x15c));
    }
    iVar7 = *(int *)(iVar5 + 0x440);
    fVar19 = *(float *)(iVar7 + 0x160);
    if (fVar22 != fVar19 && fVar22 < fVar19 == (NAN(fVar22) || NAN(fVar19))) {
      iVar3 = *(int *)(iVar7 + 0x158);
      bVar15 = iVar3 < 0;
      if (bVar15) {
        iVar3 = 0;
      }
      if (bVar15) {
        *(int *)(iVar7 + 0x158) = iVar3;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar5 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x154) = uVar4;
      }
      *(int *)(*(int *)(iVar5 + 0x440) + 0x158) = *(int *)(*(int *)(iVar5 + 0x440) + 0x158) + 1;
      iVar7 = *(int *)(iVar5 + 0x440);
      *(float *)(iVar7 + 0x154) = *(float *)(iVar7 + 0x154) + (fVar22 - *(float *)(iVar7 + 0x160));
    }
    iVar7 = *(int *)(iVar5 + 0x440);
    if ((int)((uint)(fVar22 < *(float *)(iVar7 + 0x160)) << 0x1f) < 0) {
      iVar9 = *(int *)(iVar7 + 0x158);
      iVar3 = iVar9;
      if (0 < iVar9) {
        iVar3 = 0;
      }
      if (0 < iVar9) {
        *(int *)(iVar7 + 0x158) = iVar3;
      }
      fVar19 = *(float *)(*(int *)(iVar5 + 0x440) + 0x154);
      if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
        *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x154) = uVar4;
      }
      *(int *)(*(int *)(iVar5 + 0x440) + 0x158) = *(int *)(*(int *)(iVar5 + 0x440) + 0x158) + -1;
      iVar7 = *(int *)(iVar5 + 0x440);
      *(float *)(iVar7 + 0x154) = *(float *)(iVar7 + 0x154) + (fVar22 - *(float *)(iVar7 + 0x160));
    }
    *(float *)(*(int *)(iVar5 + 0x440) + 0x15c) = fVar17;
    *(float *)(*(int *)(iVar5 + 0x440) + 0x160) = fVar22;
  }
  iVar3 = *(int *)(iVar5 + 0x440);
  iVar7 = *(int *)(iVar3 + 0x14c);
  if (iVar7 < 5) {
    if (((iVar7 + 4 < 0 == SCARRY4(iVar7,4)) || (-0.15 < *(float *)(iVar3 + 0x150))) ||
       ((*(int *)(iVar3 + 0x158) + 4 < 0 == SCARRY4(*(int *)(iVar3 + 0x158),4) ||
        (-1 < (int)((uint)(*(float *)(iVar3 + 0x154) < -0.2) << 0x1f))))) goto LAB_0c0ceec8;
  }
  else if (((*(float *)(iVar3 + 0x150) < 0.15 != NAN(*(float *)(iVar3 + 0x150))) ||
           (*(int *)(iVar3 + 0x158) < 5)) ||
          (fVar17 = *(float *)(iVar3 + 0x154), fVar17 == 0.2 || fVar17 < 0.2 != NAN(fVar17)))
  goto LAB_0c0ceec8;
  if ((int)((uint)(fVar23 < 1.5) << 0x1f) < 0) {
    *(undefined4 *)(iVar3 + 8) = 0x13;
    if (*(int *)(*(int *)(iVar5 + 0x440) + 0x14c) < 1) {
      uVar4 = 0xfffffffd;
    }
    else {
      uVar4 = 3;
    }
    *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x14c) = uVar4;
    *(undefined4 *)(*(int *)(iVar5 + 0x440) + 0x158) = 0;
  }
LAB_0c0ceec8:
  *(float *)(*(int *)(iVar5 + 0x440) + 0x124) = fVar20;
  return fVar20;
}


