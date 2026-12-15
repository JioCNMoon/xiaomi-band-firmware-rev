// FUN_0c8d5b40 @ 0xc8d5b40  (thumb)

void FUN_0c8d5b40(uint param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  undefined8 uVar10;
  uint auStack_1c [2];
  
  uVar8 = (uint)bRam20117641;
  if (uVar8 == param_1) {
    if (uVar8 != 1) {
      return;
    }
  }
  else {
    bRam20117641 = (byte)param_1;
    if (param_1 == 2) {
      if (cRam20117640 != '\0') {
        iVar4 = FUN_0c8fb9f4();
        if (iVar4 == 0) {
          uVar5 = 600;
        }
        else {
          uVar5 = 0xff;
        }
        goto FUN_0c8d4fe8;
      }
      if (cRam2011762c == '\0') {
        uVar5 = uRam20117634;
        if (uVar8 != 1) goto FUN_0c8d4fe8;
        if (uRam2011763c < uRam20117634) {
          iRam20117760 = 0x4b0;
          fRam2011775c = 0.75;
        }
        else {
          iRam20117760 = 0x5dc;
          fRam2011775c = 0.13;
        }
        FUN_0ca4ef40(6,0,0x2cccc864,0x2cccd450,0x2ce0008c);
        uVar8 = uRam20117634;
      }
      else {
        uVar5 = uRam201176d4;
        FUN_0ca4ef40(6,0,0x2cccc834,0x2cccd450,0x2ce000a4,uRam201176d4);
        FUN_0c8d4f50();
        if (uVar8 != 1) {
          uVar5 = uRam201176d4;
          if ((uVar8 == 0) &&
             (auStack_1c[0] = uVar8, iVar4 = FUN_0c8d57cc(0,auStack_1c), uVar5 = uRam201176d4,
             -1 < iVar4)) {
            uRam201176d4 = auStack_1c[0];
            uVar5 = auStack_1c[0];
          }
          goto FUN_0c8d4fe8;
        }
        if ((int)uRam2011763c < (int)uRam201176d4) {
          iRam20117760 = 0x4b0;
          uVar10 = 0x3fe8000000000000;
          fRam2011775c = 0.75;
        }
        else {
          iRam20117760 = 0x5dc;
          uVar10 = 0x3fc0a3d700000000;
          fRam2011775c = 0.13;
        }
        FUN_0ca4ef40(6,0,0x2cccc864,0x2cccd450,0x2ce0008c,uVar5,uVar10,iRam20117760);
        uVar8 = uRam201176d4;
      }
      uVar10 = CONCAT44(uRam20117770._4_4_,(undefined4)uRam20117770);
      if (iRam20117644 < 0) goto LAB_0c8d496c;
      if (cRam20117800 == '\0') {
        iVar4 = FUN_0c278a10(0x201176f0);
        if (iVar4 == 0) goto LAB_0c8d4972;
LAB_0c8d48d6:
        cVar3 = cRam20117758;
        if (cRam20117750 == '\0') goto LAB_0c8d4972;
        cRam20117758 = '\x01';
        bVar2 = true;
        uRam20117638 = uVar8;
        if (cVar3 == '\0') goto LAB_0c8d49ae;
      }
      else {
        FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uVar8,1);
        iVar4 = FUN_0c278a10(0x201176f0);
        if (iVar4 != 0) goto LAB_0c8d48d6;
LAB_0c8d4972:
        bVar2 = false;
LAB_0c8d49ae:
        cRam20117758 = '\x01';
        if ((int)((uint)((float)uRam2011763c / 2000.0 < 1.0) << 0x1f) < 0) {
          fVar9 = ((float)uRam2011763c / 2000.0) * 12.0;
          if (1.0 < fVar9) {
            fVar9 = fVar9 - 0.28466892;
            goto LAB_0c8d49d0;
          }
          if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
            uRam20117638 = uVar8;
            fVar9 = (float)FUN_0ca9f204();
          }
          else {
            fVar9 = SQRT(fVar9);
            uRam20117638 = uVar8;
          }
          fRam20117764 = fVar9 * 0.5;
        }
        else {
          fVar9 = 11.715331;
LAB_0c8d49d0:
          uRam20117638 = uVar8;
          fVar9 = (float)FUN_0ca9f0e8(fVar9);
          fRam20117764 = fVar9 * 0.17883277 + 0.5599107;
        }
        uRam20117770 = FUN_0c8fad8c();
      }
      if ((int)((uint)((float)uVar8 / 2000.0 < 1.0) << 0x1f) < 0) {
        fVar9 = ((float)uVar8 / 2000.0) * 12.0;
        if (1.0 < fVar9) {
          fVar9 = fVar9 - 0.28466892;
          goto LAB_0c8d4916;
        }
        if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
          fVar9 = (float)FUN_0ca9f204();
        }
        else {
          fVar9 = SQRT(fVar9);
        }
        fRam20117768 = fVar9 * 0.5;
      }
      else {
        fVar9 = 11.715331;
LAB_0c8d4916:
        fVar9 = (float)FUN_0ca9f0e8(fVar9);
        fRam20117768 = fVar9 * 0.17883277 + 0.5599107;
      }
      fRam2011776c = fRam2011775c;
      if (0 < iRam20117760) {
        fVar9 = ABS(fRam20117768 - fRam20117764) / ((float)(longlong)iRam20117760 / 1000.0);
        bVar1 = fRam2011775c < fVar9 == (NAN(fRam2011775c) || NAN(fVar9));
        fRam2011776c = (float)((uint)(fRam2011775c != fVar9 && bVar1) * (int)fRam2011775c +
                              (uint)(fRam2011775c == fVar9 || !bVar1) * (int)fVar9);
      }
      uVar10 = uRam20117770;
      if (!bVar2) {
        cRam20117750 = 1;
        FUN_0c2789f0(uRam20117628);
        iVar4 = FUN_0c8fb964();
        if (iVar4 == 0) {
          uVar6 = FUN_0c8fbaa4();
        }
        else {
          uVar6 = 0x10;
        }
        FUN_0c280bc0(0x201176f0,0xc8d50a5,0,0,uVar6,0);
        return;
      }
LAB_0c8d496c:
      uRam20117770._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
      uRam20117770._0_4_ = (undefined4)uVar10;
      return;
    }
    if (param_1 != 1) {
      iVar4 = FUN_0c8d9fc0();
      if (iVar4 == 0) {
        return;
      }
      if (cRam20117648 != '\0') {
        FUN_0c283d44(0x2011764c);
        cRam20117648 = '\0';
        uRam201176e0 = 0;
        uRam201176d8 = 0;
        uRam201176e8 = 0;
        FUN_0ca4ef40(6,0,0x2cccc604,0x2cccd450,0x2ce00184);
      }
      uVar5 = 0;
      goto FUN_0c8d4fe8;
    }
  }
  if (cRam20117648 == '\0') {
    iVar4 = FUN_0c8da418();
    if (iVar4 == 0) goto LAB_0c8d5b7e;
LAB_0c8d5c02:
    if (cRam2011762c == '\0') {
      uVar6 = FUN_0c8fbde8(uRam20117634);
      uVar7 = 0x2cccc8b8;
      goto LAB_0c8d5cb2;
    }
    FUN_0ca9d35c(fRam20117808);
    uVar6 = 0x2cccc890;
  }
  else {
    FUN_0c283d44(0x2011764c);
    uRam201176d8 = 0;
    uRam201176e8 = 0;
    cRam20117648 = '\0';
    uRam201176e0 = 0;
    FUN_0ca4ef40(6,0,0x2cccc604,0x2cccd450,0x2ce00184);
    iVar4 = FUN_0c8da418();
    if (iVar4 != 0) goto LAB_0c8d5c02;
LAB_0c8d5b7e:
    if (cRam2011762c == '\0') {
      uVar6 = FUN_0c8fbde8(uRam20117634);
      uVar7 = 0x2cccc90c;
LAB_0c8d5cb2:
      FUN_0ca4ef40(6,0,uVar7,0x2cccd450,0x2ce000a4,uVar6);
      uVar5 = FUN_0c8fbcd8(uVar6);
      goto FUN_0c8d4fe8;
    }
    FUN_0ca9d35c(fRam20117808);
    uVar6 = 0x2cccc8e0;
  }
  FUN_0ca4ef40(6,0,uVar6,0x2cccd450,0x2ce000a4);
  uVar5 = FUN_0c8fbc74((uint)(0.0 < fRam20117808) * (int)fRam20117808);
FUN_0c8d4fe8:
  if (-1 < iRam20117644) {
    if (cRam20117800 != '\0') {
      auStack_1c[0] = uVar5;
      FUN_0ca4ef40(6,0,0x2cccc6fc,0x2cccd450,0x2ce000c4);
    }
    FUN_0c280a18(0x201176f0);
    cRam20117750 = '\0';
    if (((bRam20117641 == 2) && (cRam2011762c != '\0')) && (cRam20117640 == '\0')) {
      FUN_0c8d4f50();
    }
    uRam20117638 = uVar5;
    if (-1 < iRam20117644) {
      FUN_0ca27b7c(iRam20117644,0x2814,-param_2 & 0x80000000U | uVar5);
      uRam20117630 = uVar5;
      if (cRam2011762c == '\0') {
        uRam20117630 = 0;
      }
      uRam2011763c = uVar5;
      if (cRam20117800 != '\0') {
        auStack_1c[0] = uVar5;
        FUN_0ca4ef40(6,0,0x2cccc710,0x2cccd450,0x2ce00198);
        return;
      }
    }
  }
  return;
}


