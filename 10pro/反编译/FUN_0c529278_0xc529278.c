// FUN_0c529278 @ 0xc529278  (thumb)

void FUN_0c529278(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined *puStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar5 = *(undefined4 *)*param_1;
  uRam20119114 = FUN_0c9ae690();
  uVar7 = FUN_0c67ddfc();
  FUN_0c130d20(6,0x2cbc8e64,0x2cbe36b8,0x2cd2e420,uVar7);
  FUN_0c130d20(6,0x2cbc8e84,0x2cbae980,0x2cd2e404);
  iVar1 = FUN_0c345420();
  uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if (iVar1 == 0) {
    uVar9 = FUN_0c31bcfc();
    uVar8 = CONCAT44(uVar5,uVar9);
    iVar1 = FUN_0c345448();
    uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (iVar1 == 0) goto LAB_0c5294a6;
LAB_0c5292ec:
    fVar6 = (float)(longlong)iRam200de720;
    iVar1 = iRam200de720;
    FUN_0c130d20(6,0x2cbc8ecc,0x2cbae980,0x2cd2e404,iRam200de720);
    uVar7 = CONCAT44(uVar9,iVar1);
  }
  else {
    uVar8 = CONCAT44(uVar5,(float)(longlong)iRam200de724);
    iVar3 = (int)(float)(longlong)iRam200de724;
    FUN_0c130d20(6,0x2cbc8ea8,0x2cbae980,0x2cd2e404,iVar3,uVar9);
    iVar1 = FUN_0c345448();
    uVar7 = CONCAT44(uVar9,iVar3);
    if (iVar1 != 0) goto LAB_0c5292ec;
LAB_0c5294a6:
    fVar6 = (float)FUN_0c31be40();
  }
  fVar4 = (float)uVar8;
  if ((fVar4 <= -30.0) || (fVar4 < 70.0 == NAN(fVar4))) {
    FUN_0c130d20(6,0x2cbc8eec,0x2cbae980,0x2cd2e404,(int)uVar7);
    uRam20119000 = 1;
LAB_0c529332:
    uVar5 = 500;
    uVar9 = 0;
    FUN_0c223b84(0x20119008,&UNK_0c5e891d,500,0,500,0);
    uVar7 = CONCAT44(uVar9,uVar5);
  }
  else if ((fVar6 <= -30.0) || (fVar6 < 70.0 == NAN(fVar6))) {
    FUN_0c130d20(6,0x2cbc8f08,0x2cbae980,0x2cd2e404,(int)uVar7);
    uRam20119000 = 0;
    goto LAB_0c529332;
  }
  fVar6 = (float)((ulonglong)uVar8 >> 0x20);
  if (iRam201190a4 == 1) {
    uVar7 = FUN_0c131664(auStack_48);
    iRam2011909c = FUN_0c131664(auStack_48);
    iRam2011909c = iRam2011909c - iRam201190a0;
    iVar1 = iRam201190a4;
    iVar3 = iRam201190a0;
    iVar10 = iRam2011909c;
    FUN_0c130d20(6,0x2cbc8f24,0x2cbae980,0x2cd2e420,iRam201190a4,iRam201190a0,uVar7,iRam2011909c);
    if (cRam201190ab == '\0') {
      if (cRam201190ad == '\0') goto LAB_0c529688;
      if ((int)((uint)(fVar6 < 39.0) << 0x1f) < 0) goto LAB_0c529658;
    }
    else if ((int)((uint)(fVar6 < 41.0) << 0x1f) < 0) {
      cRam201190ab = '\0';
      bRam201190ac = 0;
      FUN_0c130d20(6,0x2cbc8f94,0x2cbae980,0x2cd2e420,iVar1,iVar3,uVar7,iVar10);
      if (cRam201190ad != '\0') {
        if (-1 < (int)((uint)(fVar6 < 39.0) << 0x1f)) goto LAB_0c529596;
LAB_0c529658:
        bRam201190ae = 0;
        cRam201190ad = '\0';
        FUN_0c130d20(6,0x2cbc8fc4,0x2cbae980,0x2cd2e420,iVar1,iVar3,uVar7,iVar10);
        if (cRam201190af == '\0') {
          return;
        }
        if (-1 < (int)((uint)(fVar6 < 37.0) << 0x1f)) {
          return;
        }
        goto LAB_0c5296a2;
      }
LAB_0c529688:
      if ((cRam201190af != '\0') && ((int)((uint)(fVar6 < 37.0) << 0x1f) < 0)) {
LAB_0c5296a2:
        cRam201190b0 = 0;
        cRam201190af = 0;
        func_0x0c4c8128(0,5);
        uVar5 = func_0x0c4c8190(5,0);
        FUN_0c130d20(6,0x2cbc8ff4,0x2cbae980,0x2cd2e3d0,uVar5);
        if (cRam201190a8 != '\0') {
          iVar1 = FUN_0c9b29bc();
          if (iVar1 == 0) {
            FUN_0c9b2970(1);
          }
          FUN_0c130d20(3,0x2cbc9010,0x2cb8629c,0x2cd2e420,uVar5);
          FUN_0c130d20(6,0x2cbc903c,0x2cbc9028,0x2cd2e420);
        }
        FUN_0c130d20(6,0x2cbc9058,0x2cbae980,0x2cd2e420,uVar5);
        return;
      }
    }
    if (fVar6 < 39.0 != NAN(fVar6)) {
      return;
    }
LAB_0c529596:
    if (iRam2011909c < 0xb4) {
      return;
    }
    if (cRam201190b0 == '\0') {
      cRam201190b0 = '\x01';
      FUN_0c130d20(6,0x2cbc9088,0x2cbae980,0x2cd2e420,iVar1,iVar3,uVar7,iVar10);
      FUN_0c528ab8();
      cRam201190af = '\x01';
    }
    if (fVar6 < 41.0 != NAN(fVar6)) {
      return;
    }
    uVar2 = (uint)bRam201190ae;
    uVar8 = CONCAT44(iVar3,iVar1);
    if (uVar2 == 0) {
      bRam201190ae = 1;
      FUN_0c130d20(6,0x2cbc90b8,0x2cbae980,0x2cd2e420,iVar1,iVar3,uVar7,iVar10);
      uRam201190d8 = 1;
      puStack_34 = &UNK_0c5e9869;
      uStack_40 = 0;
      uStack_38 = 0x201190e0;
      uRam201190e0 = 0x29;
      uStack_30 = uVar2;
      uStack_2c = uVar2;
      uVar7 = FUN_0c980370(&uStack_40);
      uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
      uVar8 = CONCAT44(iVar3,iVar1);
      if (uVar2 == 0 && (5 < (uint)uVar7) <= uVar2) {
        FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394,uVar7);
        uVar8 = uVar7;
      }
    }
    if (fVar6 < 43.0 != NAN(fVar6)) {
      return;
    }
    uVar2 = (uint)bRam201190ac;
    if (uVar2 != 0) {
      return;
    }
    bRam201190ac = 1;
    FUN_0c130d20(6,0x2cbc90e8,0x2cbae980,0x2cd2e420,uVar8);
    uRam201190c0 = 1;
    puStack_34 = &UNK_0c5e9869;
    uStack_40 = 0;
    uStack_38 = 0x201190c8;
    uRam201190c8 = 0x2b;
    uStack_30 = uVar2;
    uStack_2c = uVar2;
    uVar7 = FUN_0c980370(&uStack_40);
    uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    if (uVar2 != 0 || uVar2 < (5 < (uint)uVar7)) {
      return;
    }
    FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394,uVar7);
    return;
  }
  if (bRam201190aa == 0) {
LAB_0c5293e6:
    if ((bRam201190a9 != 0) && ((int)((uint)(fVar6 < 43.0) << 0x1f) < 0)) {
      bRam201190a9 = 0;
      FUN_0c130d20(6,0x2cbc9148,0x2cbae980,0x2cd2e420,(int)uVar7);
      return;
    }
    if (fVar6 < 45.0 != NAN(fVar6)) {
      return;
    }
    uStack_30 = (uint)bRam201190aa;
    if (uStack_30 == 0) {
      uRam201190b8 = 0x2d;
      bRam201190aa = 1;
      puStack_34 = &UNK_0c5e9869;
      uStack_40 = 600;
      uStack_38 = 0x201190b8;
      uStack_2c = uStack_30;
      uVar8 = FUN_0c980370(&uStack_40);
      uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
      if (uVar2 == 0 && (5 < (uint)uVar8) <= uVar2) {
        FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394,uVar8);
        uVar7 = uVar8;
      }
      FUN_0c130d20(6,0x2cbc9178,0x2cbae980,0x2cd2e420,uVar7);
      if (fVar6 < 48.0 != NAN(fVar6)) {
        return;
      }
      goto LAB_0c529388;
    }
  }
  else {
    if ((int)((uint)(fVar6 < 46.0) << 0x1f) < 0) {
      bRam201190aa = 0;
      FUN_0c130d20(6,0x2cbc9118,0x2cbae980,0x2cd2e420,(int)uVar7);
      goto LAB_0c5293e6;
    }
    if (fVar6 < 45.0 != NAN(fVar6)) {
      return;
    }
  }
  if (fVar6 < 48.0 != NAN(fVar6)) {
    return;
  }
LAB_0c529388:
  uStack_30 = (uint)bRam201190a9;
  if (uStack_30 == 0) {
    uRam201190b4 = 0x30;
    bRam201190a9 = 1;
    puStack_34 = &UNK_0c5e9869;
    uStack_40 = 0x3c;
    uStack_38 = 0x201190b4;
    uStack_2c = uStack_30;
    uVar8 = FUN_0c980370(&uStack_40);
    uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
    if (uVar2 == 0 && (5 < (uint)uVar8) <= uVar2) {
      FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394,uVar8);
      uVar7 = uVar8;
    }
    FUN_0c130d20(6,0x2cbc91a8,0x2cbae980,0x2cd2e420,uVar7);
  }
  return;
}


