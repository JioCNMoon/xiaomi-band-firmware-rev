// FUN_0c5a015c @ 0xc5a015c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5a015c(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  uint uVar8;
  int *piVar9;
  int unaff_r5;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int unaff_r7;
  uint uVar13;
  uint uVar14;
  int unaff_r11;
  uint uVar15;
  
  FUN_0c130d20();
  FUN_0c130d20(6,0x2cbe542c,_FUN_0c5a01b4,0x2cd3d9c8);
  if ((unaff_r11 == 0) || (unaff_r4 == 0)) {
LAB_0c5a0206:
    iVar3 = *(int *)(unaff_r7 + 0x34);
  }
  else {
    if (*(int *)(unaff_r7 + 0x20) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined1 *)(*(int *)(unaff_r7 + 0x28) + 0x14);
    }
    FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uVar4);
    func_0x0c4c9490();
    sport_record_widget_init();
    func_0x0c4c8ef0();
    iVar3 = FUN_0c3fb834();
    if (iVar3 == 0) goto LAB_0c5a0206;
    func_0x0c4c8ef0();
    iVar3 = *(int *)(unaff_r7 + 0x34);
  }
  if (iVar3 == 0) goto LAB_0c5a0444;
  if (unaff_r5 < 1) {
    FUN_0c130d20(6,0x2cbe5508,0x2cbe519c,0x2cd3d9c8);
    if (iRam2011f88c != 0) {
      FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
      iRam2011f88c = 0;
    }
    if (iRam2011f890 != 0) {
      FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
      iRam2011f890 = 0;
    }
    *(undefined2 *)(unaff_r7 + 0x58) = 0x131b;
    uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined1 *)(unaff_r7 + 0x5a) = 0x3e;
    iRam2011f890 = FUN_0c98e00c(uVar11,*(undefined4 *)(unaff_r7 + 0x58),1);
    FUN_0c98e144(uVar11,iRam2011f890,0xdc);
    iVar3 = 0;
    do {
      if (iRam2011f890 == 0) break;
      FUN_0c98e298(uVar11,iRam2011f890,iVar3,1);
      iVar5 = iVar3 + 1;
      FUN_0c98e298(uVar11,iRam2011f890,iVar3,0xdc);
      iVar3 = iVar5;
    } while (iVar5 != 0x30);
    iVar3 = *(int *)(unaff_r7 + 0x20);
    uRam2011f8a0 = 0;
    if (iVar3 != 0) {
      func_0x0c4c9490(iVar3,0x2cbc09d8);
      func_0x0c4c9188(iVar3,1,0x14,0x2a);
      iVar3 = FUN_0c3fb834();
      if (iVar3 != 0) {
        func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x20),3,0xffffffec,0x2a);
      }
    }
    if (unaff_r4 != 0) {
      FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
      func_0x0c4c9490();
      func_0x0c4c8ef0();
      iVar3 = FUN_0c3fb834();
      if (iVar3 != 0) {
        func_0x0c4c8ef0();
      }
    }
    iVar3 = *(int *)(unaff_r7 + 0x18);
    if ((iVar3 != 0) && (iVar5 = *(int *)(unaff_r7 + 0x1c), iVar5 != 0)) {
      func_0x0c4c8830(iVar3,2,0);
      func_0x0c4c8830(iVar5,2,0);
      func_0x0c4c9490(iVar5,0x2cbc09d8);
      func_0x0c4c9490(iVar3,0x2cbc09d8);
      func_0x0c4c9188(iVar5,3,0xffffffec,0x61);
      func_0x0c4c9188(iVar3,3,0xffffffec,0x8f);
    }
    if ((unaff_r11 != 0) && (iVar3 = func_0x0c4c81c0(), iVar3 == 0)) {
      func_0x0c4c8960();
    }
    goto LAB_0c5a0444;
  }
  FUN_0c130d20(6,0x2cbe5470,0x2cbe519c,0x2cd3d9c8);
  if (iRam2011f890 != 0) {
    FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
    iRam2011f890 = 0;
  }
  *(undefined2 *)(unaff_r7 + 0x44) = 0x131b;
  uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined1 *)(unaff_r7 + 0x46) = 0x3e;
  iRam2011f890 = FUN_0c98e00c(uVar11,*(undefined4 *)(unaff_r7 + 0x44),1);
  FUN_0c98e144(uVar11,iRam2011f890,0xdc);
  if (iRam2011f88c != 0) {
    FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
    iRam2011f88c = 0;
  }
  uVar14 = 0xff;
  uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined2 *)(unaff_r7 + 0x48) = 0x2750;
  *(undefined1 *)(unaff_r7 + 0x4a) = 0xff;
  iRam2011f88c = FUN_0c98e00c(uVar11,*(undefined4 *)(unaff_r7 + 0x48),1);
  FUN_0c98e144(uVar11,iRam2011f88c,10);
  FUN_0c98e21c(uVar11,iRam2011f88c,0x7fff);
  if (*(int *)(unaff_r7 + 0x10) == 0) {
    *(int *)(unaff_r7 + 8) = unaff_r11;
    *(int *)(unaff_r7 + 0xc) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 4) = 0x2011f890;
    iVar5 = 0;
    uVar13 = 0;
    iVar3 = 0;
    do {
      bVar2 = false;
      *(int *)(unaff_r7 + 0x24) = iVar5 << 3;
      iVar12 = 0;
      iVar7 = 0;
      *(int *)(unaff_r7 + 0x30) = iVar5;
      do {
        uVar8 = 0;
        iVar5 = *(int *)(unaff_r7 + 0x24);
        *(int *)(unaff_r7 + 0x2c) = iVar7;
        iVar6 = *(int *)(unaff_r7 + 0x28);
        do {
          uVar15 = uVar8 + iVar12;
          if ((int)((*(uint *)(iVar6 + (iVar5 + iVar7 + 6) * 4 + 1) >> (uVar8 & 0xff)) << 0x1f) < 0)
          {
            FUN_0c98e298(*(undefined4 *)(unaff_r7 + 0x34),iRam2011f88c,
                         *(undefined4 *)(unaff_r7 + 0x30),uVar15);
            if ((int)uVar15 <= (int)uVar14) {
              uVar14 = uVar15;
            }
            bVar2 = true;
            if ((int)uVar13 < (int)uVar15) {
              uVar13 = uVar15;
            }
            iVar3 = iVar3 + 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 != 0x20);
        iVar12 = iVar12 + 0x20;
        iVar7 = *(int *)(unaff_r7 + 0x2c) + 1;
      } while (iVar7 != 8);
      iVar5 = *(int *)(unaff_r7 + 0x30);
      if (!bVar2) {
        piVar9 = *(int **)(unaff_r7 + 4);
        iVar7 = *piVar9;
        if (iVar7 != 0) {
          uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
          FUN_0c98e298(uVar11,iVar7,iVar5,1);
          FUN_0c98e298(uVar11,*piVar9,*(undefined4 *)(unaff_r7 + 0x30),0xdc);
          iVar5 = *(int *)(unaff_r7 + 0x30);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x30);
    iVar7 = *(int *)(unaff_r7 + 8);
    iVar5 = *(int *)(unaff_r7 + 0xc);
  }
  else {
    FUN_0c131664(unaff_r7 + 0x50);
    iVar3 = FUN_0c134990(unaff_r7 + 0x50);
    *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar3 + 4) / 0x1e + *(int *)(iVar3 + 8) * 2;
    func_0x0c4c8db0(unaff_r7 + 0x58,0x2cd3da68,0x60);
    *(int *)(unaff_r7 + 0x24) = unaff_r4;
    *(int *)(unaff_r7 + 0xc) = unaff_r11;
    iVar3 = 0;
    uVar13 = 0;
    iVar7 = 0;
    iVar5 = *(int *)(unaff_r7 + 0x28);
    *(int *)(unaff_r7 + 0x30) = unaff_r7 + 0x58;
    *(undefined4 *)(unaff_r7 + 8) = 0x2011f890;
    do {
      if (*(int *)(unaff_r7 + 0x2c) < iVar7) {
        uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
        puVar10 = *(undefined4 **)(unaff_r7 + 8);
        FUN_0c98e298(uVar11,*puVar10,iVar7,1);
        FUN_0c98e298(uVar11,*puVar10,iVar7,0xdc);
      }
      else {
        bVar1 = (*(byte **)(unaff_r7 + 0x30))[1];
        for (uVar8 = (uint)**(byte **)(unaff_r7 + 0x30); uVar8 <= bVar1; uVar8 = uVar8 + 1 & 0xff) {
          FUN_0c98e298(*(undefined4 *)(unaff_r7 + 0x34),iRam2011f88c,iVar7,uVar8);
          uVar11 = FUN_0c131664(0);
          if (uVar13 < uVar8) {
            uVar13 = uVar8;
          }
          if (uVar8 <= uVar14) {
            uVar14 = uVar8;
          }
          *(char *)(iVar5 + 0x14) = (char)uVar8;
          *(undefined4 *)(iVar5 + 4) = uVar11;
          iVar3 = iVar3 + 1;
        }
      }
      iVar7 = iVar7 + 1;
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 2;
    } while (iVar7 != 0x30);
    iVar5 = *(int *)(unaff_r7 + 0x24);
    iVar7 = *(int *)(unaff_r7 + 0xc);
  }
  iVar12 = *(int *)(unaff_r7 + 0x28);
  FUN_0c130d20(6,0x2cbe54a0,0x2cb8d474,0x2cd3d9c8);
  uRam2011f8a0 = (uint)*(byte *)(iVar12 + 0x14);
  if (iVar3 == 1) {
    FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x34),1,uVar13 - 0x1e,uVar13);
  }
  else {
    FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x34),1,uVar14,uVar13);
  }
  func_0x0c4c91b0(iVar5,1);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r7 + 0x34),1);
  if (*(int *)(unaff_r7 + 0x20) == 0) {
    if (iVar5 != 0) {
      uVar11 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,0);
      func_0x0c4c9490(iVar5,uVar11);
    }
    if ((*(int *)(unaff_r7 + 0x18) != 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) goto LAB_0c5a03b4;
  }
  else {
    func_0x0c4c8d60(*(int *)(unaff_r7 + 0x20),0x2cbbd668,uRam2011f8a0);
    if (iVar5 != 0) {
      uVar11 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
      func_0x0c4c9490(iVar5,uVar11);
    }
    if ((*(int *)(unaff_r7 + 0x18) != 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) {
LAB_0c5a03b4:
      if (iVar3 == 1) {
        func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbbd668,uVar13);
        func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668,uVar13 - 0x1e);
      }
      else {
        func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbbd668,uVar13);
        func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668,uVar14);
      }
      FUN_0c130d20(6,0x2cbe54d8,0x2cb8d474,0x2cd3d9c8);
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x1c),3,0xffffffec,0x61);
      func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x18),3,0xffffffec,0x8f);
      if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c5a0404;
    }
    func_0x0c4c8ef0(iVar5,*(undefined4 *)(unaff_r7 + 0x20),0x15,6);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c8ef0(iVar5,*(undefined4 *)(unaff_r7 + 0x20),0x12,0xfffffffa);
    }
  }
LAB_0c5a0404:
  if (iVar7 != 0) {
    iVar3 = func_0x0c4c81c0(iVar7,1);
    if (iVar3 != 0) {
      func_0x0c4c91b0(iVar7,1);
    }
    sport_record_widget_init(iVar7,*(undefined4 *)(unaff_r7 + 0x28));
    func_0x0c4c8ef0(iVar7,iVar5,0x13,6);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c8ef0(iVar7,iVar5,0x10,0xfffffffa);
    }
  }
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
  }
LAB_0c5a0444:
  iVar3 = *(int *)(unaff_r7 + 0x14);
  if (iVar3 != 0) {
    uVar11 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(iVar3,uVar11);
  }
  return;
}


