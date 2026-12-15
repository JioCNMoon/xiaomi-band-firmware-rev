// FUN_0c8d6480 @ 0xc8d6480  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d5b56) */
/* WARNING: Removing unreachable block (ram,0x0c8d5b5a) */
/* WARNING: Removing unreachable block (ram,0x0c8d5bbe) */
/* WARNING: Removing unreachable block (ram,0x0c8d5bc4) */
/* WARNING: Removing unreachable block (ram,0x0c8d5bf2) */
/* WARNING: Removing unreachable block (ram,0x0c8d5b6a) */
/* WARNING: Removing unreachable block (ram,0x0c8d5c16) */
/* WARNING: Removing unreachable block (ram,0x0c8d5c4c) */
/* WARNING: Removing unreachable block (ram,0x0c8d5b74) */
/* WARNING: Removing unreachable block (ram,0x0c8d5c02) */
/* WARNING: Removing unreachable block (ram,0x0c8d5ca0) */
/* WARNING: Removing unreachable block (ram,0x0c8d5c06) */
/* WARNING: Removing unreachable block (ram,0x0c8d5b7e) */
/* WARNING: Removing unreachable block (ram,0x0c8d5cc4) */
/* WARNING: Removing unreachable block (ram,0x0c8d5cb2) */
/* WARNING: Removing unreachable block (ram,0x0c8d5b84) */
/* WARNING: Removing unreachable block (ram,0x0c8d5b92) */

void FUN_0c8d6480(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  undefined8 uVar9;
  uint auStack_1c [2];
  
  uVar7 = (uint)bRam20117641;
  if (uVar7 == 2) {
    return;
  }
  bRam20117641 = '\x02';
  if (cRam20117640 != '\0') {
    iVar4 = FUN_0c8fb9f4();
    if (iVar4 == 0) {
      uVar6 = 600;
    }
    else {
      uVar6 = 0xff;
    }
FUN_0c8d4fe8:
    if (-1 < iRam20117644) {
      if (cRam20117800 != '\0') {
        auStack_1c[0] = uVar6;
        FUN_0ca4ef40(6,0,0x2cccc6fc,0x2cccd450,0x2ce000c4);
      }
      FUN_0c280a18(0x201176f0);
      cRam20117750 = '\0';
      if (((bRam20117641 == '\x02') && (cRam2011762c != '\0')) && (cRam20117640 == '\0')) {
        FUN_0c8d4f50();
      }
      uRam20117638 = uVar6;
      if (-1 < iRam20117644) {
        FUN_0ca27b7c(iRam20117644,0x2814,uVar6);
        uRam20117630 = uVar6;
        if (cRam2011762c == '\0') {
          uRam20117630 = 0;
        }
        uRam2011763c = uVar6;
        if (cRam20117800 != '\0') {
          auStack_1c[0] = uVar6;
          FUN_0ca4ef40(6,0,0x2cccc710,0x2cccd450,0x2ce00198);
          return;
        }
      }
    }
    return;
  }
  if (cRam2011762c == '\0') {
    uVar6 = uRam20117634;
    if (uVar7 != 1) goto FUN_0c8d4fe8;
    if (uRam2011763c < uRam20117634) {
      iRam20117760 = 0x4b0;
      fRam2011775c = 0.75;
    }
    else {
      iRam20117760 = 0x5dc;
      fRam2011775c = 0.13;
    }
    FUN_0ca4ef40(6,0,0x2cccc864,0x2cccd450,0x2ce0008c);
    uVar7 = uRam20117634;
  }
  else {
    uVar6 = uRam201176d4;
    FUN_0ca4ef40(6,0,0x2cccc834,0x2cccd450,0x2ce000a4,uRam201176d4);
    FUN_0c8d4f50();
    if (uVar7 != 1) {
      uVar6 = uRam201176d4;
      if ((uVar7 == 0) &&
         (auStack_1c[0] = uVar7, iVar4 = FUN_0c8d57cc(0,auStack_1c), uVar6 = uRam201176d4,
         -1 < iVar4)) {
        uRam201176d4 = auStack_1c[0];
        uVar6 = auStack_1c[0];
      }
      goto FUN_0c8d4fe8;
    }
    if ((int)uRam2011763c < (int)uRam201176d4) {
      iRam20117760 = 0x4b0;
      uVar9 = 0x3fe8000000000000;
      fRam2011775c = 0.75;
    }
    else {
      iRam20117760 = 0x5dc;
      uVar9 = 0x3fc0a3d700000000;
      fRam2011775c = 0.13;
    }
    FUN_0ca4ef40(6,0,0x2cccc864,0x2cccd450,0x2ce0008c,uVar6,uVar9,iRam20117760);
    uVar7 = uRam201176d4;
  }
  uVar9 = CONCAT44(uRam20117770._4_4_,(undefined4)uRam20117770);
  if (iRam20117644 < 0) goto LAB_0c8d496c;
  if (cRam20117800 == '\0') {
    iVar4 = FUN_0c278a10(0x201176f0);
    if (iVar4 == 0) goto LAB_0c8d4972;
LAB_0c8d48d6:
    cVar3 = cRam20117758;
    if (cRam20117750 == '\0') goto LAB_0c8d4972;
    cRam20117758 = '\x01';
    bVar2 = true;
    uRam20117638 = uVar7;
    if (cVar3 == '\0') goto LAB_0c8d49ae;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uVar7,1);
    iVar4 = FUN_0c278a10(0x201176f0);
    if (iVar4 != 0) goto LAB_0c8d48d6;
LAB_0c8d4972:
    bVar2 = false;
LAB_0c8d49ae:
    cRam20117758 = '\x01';
    if ((int)((uint)((float)uRam2011763c / 2000.0 < 1.0) << 0x1f) < 0) {
      fVar8 = ((float)uRam2011763c / 2000.0) * 12.0;
      if (1.0 < fVar8) {
        fVar8 = fVar8 - 0.28466892;
        goto LAB_0c8d49d0;
      }
      if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
        uRam20117638 = uVar7;
        fVar8 = (float)FUN_0ca9f204();
      }
      else {
        fVar8 = SQRT(fVar8);
        uRam20117638 = uVar7;
      }
      fRam20117764 = fVar8 * 0.5;
    }
    else {
      fVar8 = 11.715331;
LAB_0c8d49d0:
      uRam20117638 = uVar7;
      fVar8 = (float)FUN_0ca9f0e8(fVar8);
      fRam20117764 = fVar8 * 0.17883277 + 0.5599107;
    }
    uRam20117770 = FUN_0c8fad8c();
  }
  if ((int)((uint)((float)uVar7 / 2000.0 < 1.0) << 0x1f) < 0) {
    fVar8 = ((float)uVar7 / 2000.0) * 12.0;
    if (1.0 < fVar8) {
      fVar8 = fVar8 - 0.28466892;
      goto LAB_0c8d4916;
    }
    if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
      fVar8 = (float)FUN_0ca9f204();
    }
    else {
      fVar8 = SQRT(fVar8);
    }
    fRam20117768 = fVar8 * 0.5;
  }
  else {
    fVar8 = 11.715331;
LAB_0c8d4916:
    fVar8 = (float)FUN_0ca9f0e8(fVar8);
    fRam20117768 = fVar8 * 0.17883277 + 0.5599107;
  }
  fRam2011776c = fRam2011775c;
  if (0 < iRam20117760) {
    fVar8 = ABS(fRam20117768 - fRam20117764) / ((float)(longlong)iRam20117760 / 1000.0);
    bVar1 = fRam2011775c < fVar8 == (NAN(fRam2011775c) || NAN(fVar8));
    fRam2011776c = (float)((uint)(fRam2011775c != fVar8 && bVar1) * (int)fRam2011775c +
                          (uint)(fRam2011775c == fVar8 || !bVar1) * (int)fVar8);
  }
  uVar9 = uRam20117770;
  if (!bVar2) {
    cRam20117750 = 1;
    FUN_0c2789f0(uRam20117628);
    iVar4 = FUN_0c8fb964();
    if (iVar4 == 0) {
      uVar5 = FUN_0c8fbaa4();
    }
    else {
      uVar5 = 0x10;
    }
    FUN_0c280bc0(0x201176f0,0xc8d50a5,0,0,uVar5,0);
    return;
  }
LAB_0c8d496c:
  uRam20117770._4_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
  uRam20117770._0_4_ = (undefined4)uVar9;
  return;
}


