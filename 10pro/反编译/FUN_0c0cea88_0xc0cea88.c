// FUN_0c0cea88 @ 0xc0cea88  (thumb)

ulonglong FUN_0c0cea88(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int *unaff_r4;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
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
  float fVar22;
  ulonglong unaff_d8;
  float fVar23;
  float fVar24;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float fVar25;
  float unaff_s22;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  fVar19 = (float)((ulonglong)unaff_d9 >> 0x20);
  *(float *)(*(int *)(param_4 + 0x440) + 0x30) = fVar19;
  *(undefined1 *)(param_4 + 0x1f0) = param_3;
  iVar5 = *unaff_r4;
  *(float *)(*(int *)(iVar5 + 0x440) + 0x58) = (float)unaff_d8;
  uVar7 = (uint)*(byte *)(iVar5 + 0x72);
  if (uVar7 < 0x10) {
    if ((uVar7 != 0) && ((int)((0x8036U >> uVar7) << 0x1f) < 0)) {
LAB_0c0cea9c:
      puVar10 = *(undefined4 **)(iVar5 + 0x444);
      uVar29 = FUN_0c67ddfc();
      uVar4 = (undefined4)((ulonglong)uVar29 >> 0x20);
      if ((int)((uint)((float)unaff_d8 < 0.0001) << 0x1f) < 0) {
LAB_0c0ceaba:
        **(undefined8 **)(*unaff_r4 + 0x444) = uVar29;
      }
      else {
        uVar15 = *puVar10;
        uVar13 = puVar10[1];
        iVar5 = FUN_0c67e390(uVar15,uVar13,0xa0000000,0x3eb0c6f7);
        if (iVar5 != 0) goto LAB_0c0ceaba;
        uVar15 = FUN_0c67db3c((int)uVar29,uVar4,uVar15,uVar13);
        uVar27 = FUN_0c36f158(uVar15);
        fVar21 = (float)FUN_0c67e49c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        if (fVar21 != 0.3 && fVar21 < 0.3 == NAN(fVar21)) goto LAB_0c0ceaba;
      }
      iVar5 = *unaff_r4;
      puVar11 = *(undefined8 **)(iVar5 + 0x444);
      if (*(int *)(*(int *)(iVar5 + 0x440) + 8) < 0x1e) {
        uVar15 = 0x3ff00000;
      }
      else {
        uVar15 = 0x40340000;
      }
      uVar13 = (undefined4)(unaff_d8 >> 0x20);
      if (puVar11 == (undefined8 *)0x0) {
        connected(2,0xffffffff,0x3a);
        connected(2,0xffffffff,0x772);
        unaff_d8 = CONCAT44(uVar13,0xbf800000);
      }
      else {
        uVar27 = fusion_center_subscribe_all
                           (*(undefined4 *)(puVar11 + 1),*(undefined4 *)((int)puVar11 + 0xc),0,
                            0x3ff00000);
        uVar14 = (undefined4)((ulonglong)uVar27 >> 0x20);
        uVar12 = (undefined4)uVar27;
        uVar27 = fusion_center_subscribe_all(0,uVar15,uVar12,uVar14);
        uVar27 = _fusion_center_update_image
                           (uVar12,uVar14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        uVar15 = (undefined4)((ulonglong)uVar27 >> 0x20);
        uVar28 = _fusion_async_cb(uVar12,uVar14,(int)uVar27,uVar15);
        uVar28 = FUN_0c67db3c(uVar12,uVar14,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        uVar12 = *(undefined4 *)puVar11;
        uVar14 = *(undefined4 *)((int)puVar11 + 4);
        puVar11[1] = uVar28;
        uVar29 = FUN_0c67db3c((int)uVar29,uVar4,uVar12,uVar14);
        uVar29 = _fusion_async_cb((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,uVar15);
        uVar29 = fusion_center_subscribe_all
                           ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),uVar12,uVar14);
        *puVar11 = uVar29;
        uVar4 = FUN_0c67e49c(**(undefined4 **)(iVar5 + 0x444),(*(undefined4 **)(iVar5 + 0x444))[1]);
        unaff_d8 = CONCAT44(uVar13,uVar4);
      }
    }
  }
  else if (uVar7 == 0xd0) goto LAB_0c0cea9c;
  if (*unaff_r4 == 0) {
    connected(2,0xffffffff,0x7c0);
    connected(2,0xffffffff,0x8e2);
    unaff_d8 = 0xbf800000;
    goto LAB_0c0cdeec;
  }
  fVar25 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar21 = 20.0;
  pbVar8 = *(byte **)(*unaff_r4 + 0x440);
  if (-1 < (int)((uint)(fVar25 < 0.8) << 0x1f)) {
    fVar21 = 30.0;
  }
  fVar22 = (float)unaff_d8;
  fVar23 = (float)(unaff_d8 >> 0x20);
  if ((*(int *)(pbVar8 + 0x1c) == 0) && (fVar23 != 1.5 && fVar23 < 1.5 == NAN(fVar23))) {
    if (fVar19 == 0.0001 || fVar19 < 0.0001 != NAN(fVar19)) goto LAB_0c0cef3c;
    fVar24 = -100000.0;
    fVar18 = 0.0;
    if (*pbVar8 < 0x19) {
      *pbVar8 = *pbVar8 + 1;
    }
    iVar5 = *unaff_r4;
    uVar7 = (uint)**(byte **)(iVar5 + 0x440);
    fVar26 = 100000.0;
    while( true ) {
      uVar7 = uVar7 - 1;
      if (uVar7 == 0) break;
      iVar3 = *(int *)(iVar5 + 0x440) + uVar7 * 4;
      *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar3 + 0x58);
      iVar3 = *(int *)(iVar5 + 0x440) + uVar7 * 4;
      *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(iVar3 + 0xbc);
      iVar3 = *(int *)(iVar5 + 0x440) + uVar7 * 4;
      fVar18 = fVar18 + *(float *)(iVar3 + 0x5c);
      fVar20 = *(float *)(iVar3 + 0xc0);
      bVar17 = fVar20 < fVar24 == (NAN(fVar20) || NAN(fVar24));
      fVar24 = (float)((uint)(fVar20 != fVar24 && bVar17) * (int)fVar20 +
                      (uint)(fVar20 == fVar24 || !bVar17) * (int)fVar24);
      if ((int)((uint)(fVar20 < fVar26) << 0x1f) < 0) {
        fVar26 = fVar20;
      }
    }
    *(float *)(*(int *)(iVar5 + 0x440) + 0x5c) = fVar19 - fVar22;
    bVar2 = (byte)(((uint)(fVar19 == fVar22) << 0x1e) >> 0x18);
    cVar16 = -((char)((byte)(((uint)(fVar19 < fVar22) << 0x1f) >> 0x18) | bVar2) >> 7);
    *(float *)(*(int *)(iVar5 + 0x440) + 0xc0) = fVar19;
    iVar3 = *(int *)(iVar5 + 0x440);
    fVar20 = *(float *)(iVar3 + 0x5c);
    if ((bool)(bVar2 >> 6) || (bool)cVar16 != (NAN(fVar19) || NAN(fVar22))) {
      if (cVar16 != '\0') {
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
    fVar18 = fVar18 + fVar20;
  }
  else {
    pbVar8[0x14] = 0;
    pbVar8[0x15] = 0;
    pbVar8[0x16] = 0;
    pbVar8[0x17] = 0;
LAB_0c0cef3c:
    fVar26 = 100000.0;
    fVar24 = -100000.0;
    fVar18 = 0.0;
  }
  uVar29 = FUN_0c36f174(fVar18);
  iVar5 = (int)((ulonglong)uVar29 >> 0x20);
  iVar3 = (int)uVar29;
  iVar6 = *unaff_r4;
  iVar9 = *(int *)(*(int *)(iVar6 + 0x440) + 0x14);
  if (iVar9 < 0xb) {
    if (iVar9 + 10 < 0 == SCARRY4(iVar9,10)) {
      iVar3 = 0;
      iVar5 = iVar3;
    }
    else {
      iVar1 = (uint)(fVar24 - fVar26 < unaff_s22) << 0x1f;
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
    iVar1 = (uint)(fVar24 - fVar26 < unaff_s22) << 0x1f;
    iVar3 = 0;
    if (iVar1 < 0) {
      iVar5 = 1;
    }
    if (-1 < iVar1) {
      iVar5 = 0;
    }
  }
  if (((int)((uint)(fVar25 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar21 && extraout_s0 < fVar21 == (NAN(extraout_s0) || NAN(fVar21)) ||
       (0x32 < iVar9 + 0x19U)) || (iVar3 != 0 || iVar5 != 0)))) {
    *(undefined4 *)(*(int *)(iVar6 + 0x440) + 8) = 0x14;
    *(int *)(*(int *)(iVar6 + 0x440) + 0x14) = *(int *)(*(int *)(iVar6 + 0x440) + 0x14) >> 1;
  }
  iVar5 = *(int *)(iVar6 + 0x440);
  if ((*(int *)(iVar5 + 0x1c) == 0) && (fVar23 != 1.5 && fVar23 < 1.5 == NAN(fVar23))) {
    uVar4 = (undefined4)unaff_d10;
    if ((int)((uint)(*(float *)(iVar5 + 0x15c) < fVar23) << 0x1f) < 0) {
      if (*(int *)(iVar5 + 0x14c) < 0) {
        *(undefined4 *)(iVar5 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar6 + 0x440) + 0x150) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x150) = uVar4;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) + 1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x150) = *(float *)(iVar5 + 0x150) + (fVar23 - *(float *)(iVar5 + 0x15c));
    }
    iVar5 = *(int *)(iVar6 + 0x440);
    fVar21 = *(float *)(iVar5 + 0x15c);
    if (fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) {
      iVar9 = *(int *)(iVar5 + 0x14c);
      iVar3 = iVar9;
      if (0 < iVar9) {
        iVar3 = 0;
      }
      if (0 < iVar9) {
        *(int *)(iVar5 + 0x14c) = iVar3;
      }
      fVar21 = *(float *)(*(int *)(iVar6 + 0x440) + 0x150);
      if (fVar21 != 0.0 && fVar21 < 0.0 == NAN(fVar21)) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x150) = uVar4;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) = *(int *)(*(int *)(iVar6 + 0x440) + 0x14c) + -1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x150) = *(float *)(iVar5 + 0x150) + (fVar23 - *(float *)(iVar5 + 0x15c));
    }
    iVar5 = *(int *)(iVar6 + 0x440);
    fVar21 = *(float *)(iVar5 + 0x160);
    if (fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) {
      iVar3 = *(int *)(iVar5 + 0x158);
      bVar17 = iVar3 < 0;
      if (bVar17) {
        iVar3 = 0;
      }
      if (bVar17) {
        *(int *)(iVar5 + 0x158) = iVar3;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar6 + 0x440) + 0x154) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x154) = uVar4;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x158) = *(int *)(*(int *)(iVar6 + 0x440) + 0x158) + 1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x154) = *(float *)(iVar5 + 0x154) + (fVar19 - *(float *)(iVar5 + 0x160));
    }
    iVar5 = *(int *)(iVar6 + 0x440);
    if ((int)((uint)(fVar19 < *(float *)(iVar5 + 0x160)) << 0x1f) < 0) {
      iVar9 = *(int *)(iVar5 + 0x158);
      iVar3 = iVar9;
      if (0 < iVar9) {
        iVar3 = 0;
      }
      if (0 < iVar9) {
        *(int *)(iVar5 + 0x158) = iVar3;
      }
      fVar21 = *(float *)(*(int *)(iVar6 + 0x440) + 0x154);
      if (fVar21 != 0.0 && fVar21 < 0.0 == NAN(fVar21)) {
        *(undefined4 *)(*(int *)(iVar6 + 0x440) + 0x154) = uVar4;
      }
      *(int *)(*(int *)(iVar6 + 0x440) + 0x158) = *(int *)(*(int *)(iVar6 + 0x440) + 0x158) + -1;
      iVar5 = *(int *)(iVar6 + 0x440);
      *(float *)(iVar5 + 0x154) = *(float *)(iVar5 + 0x154) + (fVar19 - *(float *)(iVar5 + 0x160));
    }
    *(float *)(*(int *)(iVar6 + 0x440) + 0x15c) = fVar23;
    *(float *)(*(int *)(iVar6 + 0x440) + 0x160) = fVar19;
  }
  iVar3 = *(int *)(iVar6 + 0x440);
  iVar5 = *(int *)(iVar3 + 0x14c);
  if (iVar5 < 5) {
    if (((iVar5 + 4 < 0 != SCARRY4(iVar5,4)) && (*(float *)(iVar3 + 0x150) <= -0.15)) &&
       ((*(int *)(iVar3 + 0x158) + 4 < 0 != SCARRY4(*(int *)(iVar3 + 0x158),4) &&
        ((int)((uint)(*(float *)(iVar3 + 0x154) < -0.2) << 0x1f) < 0)))) goto LAB_0c0cef9e;
  }
  else if (((*(float *)(iVar3 + 0x150) < 0.15 == NAN(*(float *)(iVar3 + 0x150))) &&
           (4 < *(int *)(iVar3 + 0x158))) &&
          (fVar19 = *(float *)(iVar3 + 0x154), fVar19 != 0.2 && fVar19 < 0.2 == NAN(fVar19))) {
LAB_0c0cef9e:
    if ((int)((uint)(fVar25 < 1.5) << 0x1f) < 0) {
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
  }
  *(float *)(*(int *)(iVar6 + 0x440) + 0x124) = fVar22;
LAB_0c0cdeec:
  return unaff_d8 & 0xffffffff;
}


