// FUN_0c0cea00 @ 0xc0cea00  (thumb)

ulonglong FUN_0c0cea00(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int *unaff_r4;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  bool bVar17;
  float fVar18;
  float extraout_s0;
  float fVar19;
  float fVar20;
  float fVar21;
  ulonglong unaff_d8;
  float fVar22;
  float fVar23;
  undefined8 unaff_d9;
  float fVar24;
  undefined8 unaff_d10;
  float fVar25;
  float unaff_s22;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  *(undefined4 *)(param_4 + 0xe8) = param_3;
  uVar5 = (undefined4)(unaff_d8 >> 0x20);
  *(undefined4 *)(*(int *)(*unaff_r4 + 0x440) + 0x24) = uVar5;
  iVar6 = *unaff_r4;
  *(float *)(*(int *)(iVar6 + 0x440) + 0x58) = (float)unaff_d8;
  uVar8 = (uint)*(byte *)(iVar6 + 0x72);
  if (uVar8 < 0x10) {
    if ((uVar8 != 0) && ((int)((0x8036U >> uVar8) << 0x1f) < 0)) {
LAB_0c0cea9c:
      puVar11 = *(undefined4 **)(iVar6 + 0x444);
      uVar29 = FUN_0c67ddfc();
      uVar3 = (undefined4)((ulonglong)uVar29 >> 0x20);
      if ((int)((uint)((float)unaff_d8 < 0.0001) << 0x1f) < 0) {
LAB_0c0ceaba:
        **(undefined8 **)(*unaff_r4 + 0x444) = uVar29;
      }
      else {
        uVar15 = *puVar11;
        uVar13 = puVar11[1];
        iVar6 = FUN_0c67e390(uVar15,uVar13,0xa0000000,0x3eb0c6f7);
        if (iVar6 != 0) goto LAB_0c0ceaba;
        uVar15 = FUN_0c67db3c((int)uVar29,uVar3,uVar15,uVar13);
        uVar27 = FUN_0c36f158(uVar15);
        fVar20 = (float)FUN_0c67e49c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        if (fVar20 != 0.3 && fVar20 < 0.3 == NAN(fVar20)) goto LAB_0c0ceaba;
      }
      iVar6 = *unaff_r4;
      puVar12 = *(undefined8 **)(iVar6 + 0x444);
      if (*(int *)(*(int *)(iVar6 + 0x440) + 8) < 0x1e) {
        uVar15 = 0x3ff00000;
      }
      else {
        uVar15 = 0x40340000;
      }
      if (puVar12 == (undefined8 *)0x0) {
        connected(2,0xffffffff,0x3a);
        connected(2,0xffffffff,0x772);
        unaff_d8 = CONCAT44(uVar5,0xbf800000);
      }
      else {
        uVar27 = fusion_center_subscribe_all
                           (*(undefined4 *)(puVar12 + 1),*(undefined4 *)((int)puVar12 + 0xc),0,
                            0x3ff00000);
        uVar14 = (undefined4)((ulonglong)uVar27 >> 0x20);
        uVar13 = (undefined4)uVar27;
        uVar27 = fusion_center_subscribe_all(0,uVar15,uVar13,uVar14);
        uVar27 = _fusion_center_update_image
                           (uVar13,uVar14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        uVar15 = (undefined4)((ulonglong)uVar27 >> 0x20);
        uVar28 = _fusion_async_cb(uVar13,uVar14,(int)uVar27,uVar15);
        uVar28 = FUN_0c67db3c(uVar13,uVar14,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        uVar13 = *(undefined4 *)puVar12;
        uVar14 = *(undefined4 *)((int)puVar12 + 4);
        puVar12[1] = uVar28;
        uVar29 = FUN_0c67db3c((int)uVar29,uVar3,uVar13,uVar14);
        uVar29 = _fusion_async_cb((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,uVar15);
        uVar29 = fusion_center_subscribe_all
                           ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),uVar13,uVar14);
        *puVar12 = uVar29;
        uVar3 = FUN_0c67e49c(**(undefined4 **)(iVar6 + 0x444),(*(undefined4 **)(iVar6 + 0x444))[1]);
        unaff_d8 = CONCAT44(uVar5,uVar3);
      }
    }
  }
  else if (uVar8 == 0xd0) goto LAB_0c0cea9c;
  if (*unaff_r4 == 0) {
    connected(2,0xffffffff,0x7c0);
    connected(2,0xffffffff,0x8e2);
    unaff_d8 = 0xbf800000;
    goto LAB_0c0cdeec;
  }
  fVar25 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar20 = 20.0;
  pbVar9 = *(byte **)(*unaff_r4 + 0x440);
  if (-1 < (int)((uint)(fVar25 < 0.8) << 0x1f)) {
    fVar20 = 30.0;
  }
  fVar21 = (float)unaff_d8;
  fVar24 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar22 = (float)(unaff_d8 >> 0x20);
  if ((*(int *)(pbVar9 + 0x1c) == 0) && (fVar22 != 1.5 && fVar22 < 1.5 == NAN(fVar22))) {
    if (fVar24 == 0.0001 || fVar24 < 0.0001 != NAN(fVar24)) goto LAB_0c0cef3c;
    fVar23 = -100000.0;
    fVar18 = 0.0;
    if (*pbVar9 < 0x19) {
      *pbVar9 = *pbVar9 + 1;
    }
    iVar6 = *unaff_r4;
    uVar8 = (uint)**(byte **)(iVar6 + 0x440);
    fVar26 = 100000.0;
    while( true ) {
      uVar8 = uVar8 - 1;
      if (uVar8 == 0) break;
      iVar4 = *(int *)(iVar6 + 0x440) + uVar8 * 4;
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x58);
      iVar4 = *(int *)(iVar6 + 0x440) + uVar8 * 4;
      *(undefined4 *)(iVar4 + 0xc0) = *(undefined4 *)(iVar4 + 0xbc);
      iVar4 = *(int *)(iVar6 + 0x440) + uVar8 * 4;
      fVar18 = fVar18 + *(float *)(iVar4 + 0x5c);
      fVar19 = *(float *)(iVar4 + 0xc0);
      bVar17 = fVar19 < fVar23 == (NAN(fVar19) || NAN(fVar23));
      fVar23 = (float)((uint)(fVar19 != fVar23 && bVar17) * (int)fVar19 +
                      (uint)(fVar19 == fVar23 || !bVar17) * (int)fVar23);
      if ((int)((uint)(fVar19 < fVar26) << 0x1f) < 0) {
        fVar26 = fVar19;
      }
    }
    *(float *)(*(int *)(iVar6 + 0x440) + 0x5c) = fVar24 - fVar21;
    bVar2 = (byte)(((uint)(fVar24 == fVar21) << 0x1e) >> 0x18);
    cVar16 = -((char)((byte)(((uint)(fVar24 < fVar21) << 0x1f) >> 0x18) | bVar2) >> 7);
    *(float *)(*(int *)(iVar6 + 0x440) + 0xc0) = fVar24;
    iVar4 = *(int *)(iVar6 + 0x440);
    fVar19 = *(float *)(iVar4 + 0x5c);
    if ((bool)(bVar2 >> 6) || (bool)cVar16 != (NAN(fVar24) || NAN(fVar21))) {
      if (cVar16 != '\0') {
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
    fVar18 = fVar18 + fVar19;
  }
  else {
    pbVar9[0x14] = 0;
    pbVar9[0x15] = 0;
    pbVar9[0x16] = 0;
    pbVar9[0x17] = 0;
LAB_0c0cef3c:
    fVar26 = 100000.0;
    fVar23 = -100000.0;
    fVar18 = 0.0;
  }
  uVar29 = FUN_0c36f174(fVar18);
  iVar6 = (int)((ulonglong)uVar29 >> 0x20);
  iVar4 = (int)uVar29;
  iVar7 = *unaff_r4;
  iVar10 = *(int *)(*(int *)(iVar7 + 0x440) + 0x14);
  if (iVar10 < 0xb) {
    if (iVar10 + 10 < 0 == SCARRY4(iVar10,10)) {
      iVar4 = 0;
      iVar6 = iVar4;
    }
    else {
      iVar1 = (uint)(fVar23 - fVar26 < unaff_s22) << 0x1f;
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
    iVar1 = (uint)(fVar23 - fVar26 < unaff_s22) << 0x1f;
    iVar4 = 0;
    if (iVar1 < 0) {
      iVar6 = 1;
    }
    if (-1 < iVar1) {
      iVar6 = 0;
    }
  }
  if (((int)((uint)(fVar25 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar20 && extraout_s0 < fVar20 == (NAN(extraout_s0) || NAN(fVar20)) ||
       (0x32 < iVar10 + 0x19U)) || (iVar4 != 0 || iVar6 != 0)))) {
    *(undefined4 *)(*(int *)(iVar7 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar7 + 0x440) + 0x14) = *(int *)(*(int *)(iVar7 + 0x440) + 0x14) >> 1;
  }
  iVar6 = *(int *)(iVar7 + 0x440);
  if ((*(int *)(iVar6 + 0x1c) == 0) && (fVar22 != 1.5 && fVar22 < 1.5 == NAN(fVar22))) {
    uVar5 = (undefined4)unaff_d10;
    if ((int)((uint)(*(float *)(iVar6 + 0x15c) < fVar22) << 0x1f) < 0) {
      if (*(int *)(iVar6 + 0x14c) < 0) {
        *(undefined4 *)(iVar6 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar7 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x150) = uVar5;
      }
      *(int *)(*(int *)(iVar7 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar7 + 0x440) + 0x14c) + 1;
      iVar6 = *(int *)(iVar7 + 0x440);
      *(float *)(iVar6 + 0x150) = *(float *)(iVar6 + 0x150) + (fVar22 - *(float *)(iVar6 + 0x15c));
    }
    iVar6 = *(int *)(iVar7 + 0x440);
    fVar20 = *(float *)(iVar6 + 0x15c);
    if (fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) {
      iVar10 = *(int *)(iVar6 + 0x14c);
      iVar4 = iVar10;
      if (0 < iVar10) {
        iVar4 = 0;
      }
      if (0 < iVar10) {
        *(int *)(iVar6 + 0x14c) = iVar4;
      }
      fVar20 = *(float *)(*(int *)(iVar7 + 0x440) + 0x150);
      if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
        *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x150) = uVar5;
      }
      *(int *)(*(int *)(iVar7 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar7 + 0x440) + 0x14c) + -1;
      iVar6 = *(int *)(iVar7 + 0x440);
      *(float *)(iVar6 + 0x150) = *(float *)(iVar6 + 0x150) + (fVar22 - *(float *)(iVar6 + 0x15c));
    }
    iVar6 = *(int *)(iVar7 + 0x440);
    fVar20 = *(float *)(iVar6 + 0x160);
    if (fVar24 != fVar20 && fVar24 < fVar20 == (NAN(fVar24) || NAN(fVar20))) {
      iVar4 = *(int *)(iVar6 + 0x158);
      bVar17 = iVar4 < 0;
      if (bVar17) {
        iVar4 = 0;
      }
      if (bVar17) {
        *(int *)(iVar6 + 0x158) = iVar4;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar7 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x154) = uVar5;
      }
      *(int *)(*(int *)(iVar7 + 0x440) + 0x158) = *(int *)(*(int *)(iVar7 + 0x440) + 0x158) + 1;
      iVar6 = *(int *)(iVar7 + 0x440);
      *(float *)(iVar6 + 0x154) = *(float *)(iVar6 + 0x154) + (fVar24 - *(float *)(iVar6 + 0x160));
    }
    iVar6 = *(int *)(iVar7 + 0x440);
    if ((int)((uint)(fVar24 < *(float *)(iVar6 + 0x160)) << 0x1f) < 0) {
      iVar10 = *(int *)(iVar6 + 0x158);
      iVar4 = iVar10;
      if (0 < iVar10) {
        iVar4 = 0;
      }
      if (0 < iVar10) {
        *(int *)(iVar6 + 0x158) = iVar4;
      }
      fVar20 = *(float *)(*(int *)(iVar7 + 0x440) + 0x154);
      if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
        *(undefined4 *)(*(int *)(iVar7 + 0x440) + 0x154) = uVar5;
      }
      *(int *)(*(int *)(iVar7 + 0x440) + 0x158) = *(int *)(*(int *)(iVar7 + 0x440) + 0x158) + -1;
      iVar6 = *(int *)(iVar7 + 0x440);
      *(float *)(iVar6 + 0x154) = *(float *)(iVar6 + 0x154) + (fVar24 - *(float *)(iVar6 + 0x160));
    }
    *(float *)(*(int *)(iVar7 + 0x440) + 0x15c) = fVar22;
    *(float *)(*(int *)(iVar7 + 0x440) + 0x160) = fVar24;
  }
  iVar4 = *(int *)(iVar7 + 0x440);
  iVar6 = *(int *)(iVar4 + 0x14c);
  if (iVar6 < 5) {
    if (((iVar6 + 4 < 0 != SCARRY4(iVar6,4)) && (*(float *)(iVar4 + 0x150) <= -0.15)) &&
       ((*(int *)(iVar4 + 0x158) + 4 < 0 != SCARRY4(*(int *)(iVar4 + 0x158),4) &&
        ((int)((uint)(*(float *)(iVar4 + 0x154) < -0.2) << 0x1f) < 0)))) goto LAB_0c0cef9e;
  }
  else if (((*(float *)(iVar4 + 0x150) < 0.15 == NAN(*(float *)(iVar4 + 0x150))) &&
           (4 < *(int *)(iVar4 + 0x158))) &&
          (fVar20 = *(float *)(iVar4 + 0x154), fVar20 != 0.2 && fVar20 < 0.2 == NAN(fVar20))) {
LAB_0c0cef9e:
    if ((int)((uint)(fVar25 < 1.5) << 0x1f) < 0) {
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
  }
  *(float *)(*(int *)(iVar7 + 0x440) + 0x124) = fVar21;
LAB_0c0cdeec:
  return unaff_d8 & 0xffffffff;
}


