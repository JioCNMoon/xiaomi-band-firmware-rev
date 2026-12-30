// FUN_0c5a01b4 @ 0xc5a01b4  (thumb)

void FUN_0c5a01b4(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  int iVar5;
  undefined4 *puVar6;
  int unaff_r6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r11;
  uint uVar14;
  int in_r12;
  bool bVar15;
  bool bVar16;
  
  *(int *)(param_4 + unaff_r6) = unaff_r4;
  *(short *)(unaff_r4 + unaff_r5) = (short)unaff_r4;
  *(short *)(param_1 + unaff_r6) = (short)param_1;
  *(short *)(unaff_r6 * 2) = (short)param_1;
  piVar7 = *(int **)(unaff_r6 + 4);
  iVar10 = *(int *)(unaff_r6 + 8);
  *(undefined1 *)(in_r12 + 0x11) = param_3;
  iVar5 = *(int *)(iVar10 + 4);
  iVar10 = *piVar7;
  iVar3 = piVar7[1];
  iVar11 = piVar7[3];
  do {
    *(undefined1 *)(iVar10 + 0x10) = 0x10;
    *(char *)(iVar5 + 0x10) = (char)iVar3;
  } while (0xbd < iVar3);
  bVar16 = SBORROW4(iVar3,0xbd);
  bVar15 = iVar3 == 0xbd;
  iVar10 = iVar3 + -0xbd;
  if (iVar3 < 0xbd) {
LAB_0c5a0210:
    if (bVar15 || iVar10 < 0 != bVar16) {
LAB_0c5a0488:
      FUN_0c130d20(6,0x2cbe5508,0x2cbe519c,0x2cd3d9c8);
      if (iRam2011f88c != 0) {
        FUN_0c98e100(*(undefined4 *)(iVar11 + 0x34));
        iRam2011f88c = 0;
      }
      if (iRam2011f890 != 0) {
        FUN_0c98e100(*(undefined4 *)(iVar11 + 0x34));
        iRam2011f890 = 0;
      }
      *(undefined2 *)(iVar11 + 0x58) = 0x131b;
      uVar8 = *(undefined4 *)(iVar11 + 0x34);
      *(undefined1 *)(iVar11 + 0x5a) = 0x3e;
      iRam2011f890 = FUN_0c98e00c(uVar8,*(undefined4 *)(iVar11 + 0x58),1);
      FUN_0c98e144(uVar8,iRam2011f890,0xdc);
      iVar10 = 0;
      do {
        if (iRam2011f890 == 0) break;
        FUN_0c98e298(uVar8,iRam2011f890,iVar10,1);
        iVar5 = iVar10 + 1;
        FUN_0c98e298(uVar8,iRam2011f890,iVar10,0xdc);
        iVar10 = iVar5;
      } while (iVar5 != 0x30);
      iVar10 = *(int *)(iVar11 + 0x20);
      uRam2011f8a0 = 0;
      if (iVar10 != 0) {
        func_0x0c4c9490(iVar10,0x2cbc09d8);
        func_0x0c4c9188(iVar10,1,0x14,0x2a);
        iVar10 = FUN_0c3fb834();
        if (iVar10 != 0) {
          func_0x0c4c9188(*(undefined4 *)(iVar11 + 0x20),3,0xffffffec,0x2a);
        }
      }
      if (iVar3 != 0) {
        uVar8 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
        func_0x0c4c9490(iVar3,uVar8);
        func_0x0c4c8ef0(iVar3,*(undefined4 *)(iVar11 + 0x20),0x15,6);
        iVar10 = FUN_0c3fb834();
        if (iVar10 != 0) {
          func_0x0c4c8ef0(iVar3,*(undefined4 *)(iVar11 + 0x20),0x12,0xfffffffa);
        }
      }
      iVar10 = *(int *)(iVar11 + 0x18);
      if ((iVar10 != 0) && (iVar3 = *(int *)(iVar11 + 0x1c), iVar3 != 0)) {
        func_0x0c4c8830(iVar10,2,0);
        func_0x0c4c8830(iVar3,2,0);
        func_0x0c4c9490(iVar3,0x2cbc09d8);
        func_0x0c4c9490(iVar10,0x2cbc09d8);
        func_0x0c4c9188(iVar3,3,0xffffffec,0x61);
        func_0x0c4c9188(iVar10,3,0xffffffec,0x8f);
      }
      if ((unaff_r11 != 0) && (iVar10 = func_0x0c4c81c0(), iVar10 == 0)) {
        func_0x0c4c8960();
      }
      goto LAB_0c5a0444;
    }
  }
  else {
    func_0x0c4c8ef0();
    iVar10 = FUN_0c3fb834();
    if (iVar10 == 0) {
      if (*(int *)(iVar11 + 0x34) == 0) goto LAB_0c5a0444;
      bVar15 = iVar5 == 0;
      bVar16 = false;
      iVar10 = iVar5;
      goto LAB_0c5a0210;
    }
    func_0x0c4c8ef0();
    if (*(int *)(iVar11 + 0x34) == 0) goto LAB_0c5a0444;
    if (iVar5 < 0xc5a0589) goto LAB_0c5a0488;
  }
  FUN_0c130d20(6,0x2cbe5470,0x2cbe519c,0x2cd3d9c8);
  if (iRam2011f890 != 0) {
    FUN_0c98e100(*(undefined4 *)(iVar11 + 0x34));
    iRam2011f890 = 0;
  }
  *(undefined2 *)(iVar11 + 0x44) = 0x131b;
  uVar8 = *(undefined4 *)(iVar11 + 0x34);
  *(undefined1 *)(iVar11 + 0x46) = 0x3e;
  iRam2011f890 = FUN_0c98e00c(uVar8,*(undefined4 *)(iVar11 + 0x44),1);
  FUN_0c98e144(uVar8,iRam2011f890,0xdc);
  if (iRam2011f88c != 0) {
    FUN_0c98e100(*(undefined4 *)(iVar11 + 0x34));
    iRam2011f88c = 0;
  }
  uVar13 = 0xff;
  uVar8 = *(undefined4 *)(iVar11 + 0x34);
  *(undefined2 *)(iVar11 + 0x48) = 0x2750;
  *(undefined1 *)(iVar11 + 0x4a) = 0xff;
  iRam2011f88c = FUN_0c98e00c(uVar8,*(undefined4 *)(iVar11 + 0x48),1);
  FUN_0c98e144(uVar8,iRam2011f88c,10);
  FUN_0c98e21c(uVar8,iRam2011f88c,0x7fff);
  if (*(int *)(iVar11 + 0x10) == 0) {
    *(int *)(iVar11 + 8) = unaff_r11;
    *(int *)(iVar11 + 0xc) = iVar3;
    *(undefined4 *)(iVar11 + 4) = 0x2011f890;
    iVar3 = 0;
    uVar12 = 0;
    iVar10 = 0;
    do {
      bVar15 = false;
      *(int *)(iVar11 + 0x24) = iVar3 << 3;
      iVar9 = 0;
      iVar5 = 0;
      *(int *)(iVar11 + 0x30) = iVar3;
      do {
        uVar4 = 0;
        iVar3 = *(int *)(iVar11 + 0x24);
        *(int *)(iVar11 + 0x2c) = iVar5;
        iVar2 = *(int *)(iVar11 + 0x28);
        do {
          uVar14 = uVar4 + iVar9;
          if ((int)((*(uint *)(iVar2 + (iVar3 + iVar5 + 6) * 4 + 1) >> (uVar4 & 0xff)) << 0x1f) < 0)
          {
            FUN_0c98e298(*(undefined4 *)(iVar11 + 0x34),iRam2011f88c,*(undefined4 *)(iVar11 + 0x30),
                         uVar14);
            if ((int)uVar14 <= (int)uVar13) {
              uVar13 = uVar14;
            }
            bVar15 = true;
            if ((int)uVar12 < (int)uVar14) {
              uVar12 = uVar14;
            }
            iVar10 = iVar10 + 1;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0x20);
        iVar9 = iVar9 + 0x20;
        iVar5 = *(int *)(iVar11 + 0x2c) + 1;
      } while (iVar5 != 8);
      iVar3 = *(int *)(iVar11 + 0x30);
      if (!bVar15) {
        piVar7 = *(int **)(iVar11 + 4);
        iVar5 = *piVar7;
        if (iVar5 != 0) {
          uVar8 = *(undefined4 *)(iVar11 + 0x34);
          FUN_0c98e298(uVar8,iVar5,iVar3,1);
          FUN_0c98e298(uVar8,*piVar7,*(undefined4 *)(iVar11 + 0x30),0xdc);
          iVar3 = *(int *)(iVar11 + 0x30);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x30);
    iVar5 = *(int *)(iVar11 + 8);
    iVar3 = *(int *)(iVar11 + 0xc);
  }
  else {
    FUN_0c131664(iVar11 + 0x50);
    iVar10 = FUN_0c134990(iVar11 + 0x50);
    *(int *)(iVar11 + 0x2c) = *(int *)(iVar10 + 4) / 0x1e + *(int *)(iVar10 + 8) * 2;
    func_0x0c4c8db0(iVar11 + 0x58,0x2cd3da68,0x60);
    *(int *)(iVar11 + 0x24) = iVar3;
    *(int *)(iVar11 + 0xc) = unaff_r11;
    iVar10 = 0;
    uVar12 = 0;
    iVar5 = 0;
    iVar3 = *(int *)(iVar11 + 0x28);
    *(int *)(iVar11 + 0x30) = iVar11 + 0x58;
    *(undefined4 *)(iVar11 + 8) = 0x2011f890;
    do {
      if (*(int *)(iVar11 + 0x2c) < iVar5) {
        uVar8 = *(undefined4 *)(iVar11 + 0x34);
        puVar6 = *(undefined4 **)(iVar11 + 8);
        FUN_0c98e298(uVar8,*puVar6,iVar5,1);
        FUN_0c98e298(uVar8,*puVar6,iVar5,0xdc);
      }
      else {
        bVar1 = (*(byte **)(iVar11 + 0x30))[1];
        for (uVar4 = (uint)**(byte **)(iVar11 + 0x30); uVar4 <= bVar1; uVar4 = uVar4 + 1 & 0xff) {
          FUN_0c98e298(*(undefined4 *)(iVar11 + 0x34),iRam2011f88c,iVar5,uVar4);
          uVar8 = FUN_0c131664(0);
          if (uVar12 < uVar4) {
            uVar12 = uVar4;
          }
          if (uVar4 <= uVar13) {
            uVar13 = uVar4;
          }
          *(char *)(iVar3 + 0x14) = (char)uVar4;
          *(undefined4 *)(iVar3 + 4) = uVar8;
          iVar10 = iVar10 + 1;
        }
      }
      iVar5 = iVar5 + 1;
      *(int *)(iVar11 + 0x30) = *(int *)(iVar11 + 0x30) + 2;
    } while (iVar5 != 0x30);
    iVar3 = *(int *)(iVar11 + 0x24);
    iVar5 = *(int *)(iVar11 + 0xc);
  }
  iVar9 = *(int *)(iVar11 + 0x28);
  FUN_0c130d20(6,0x2cbe54a0,0x2cb8d474,0x2cd3d9c8);
  uRam2011f8a0 = (uint)*(byte *)(iVar9 + 0x14);
  if (iVar10 == 1) {
    FUN_0c98abcc(*(undefined4 *)(iVar11 + 0x34),1,uVar12 - 0x1e,uVar12);
  }
  else {
    FUN_0c98abcc(*(undefined4 *)(iVar11 + 0x34),1,uVar13,uVar12);
  }
  func_0x0c4c91b0(iVar3,1);
  func_0x0c4c91b0(*(undefined4 *)(iVar11 + 0x34),1);
  if (*(int *)(iVar11 + 0x20) == 0) {
    if (iVar3 != 0) {
      uVar8 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,0);
      func_0x0c4c9490(iVar3,uVar8);
    }
    if ((*(int *)(iVar11 + 0x18) != 0) && (*(int *)(iVar11 + 0x1c) != 0)) goto LAB_0c5a03b4;
  }
  else {
    func_0x0c4c8d60(*(int *)(iVar11 + 0x20),0x2cbbd668,uRam2011f8a0);
    if (iVar3 != 0) {
      uVar8 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
      func_0x0c4c9490(iVar3,uVar8);
    }
    if ((*(int *)(iVar11 + 0x18) != 0) && (*(int *)(iVar11 + 0x1c) != 0)) {
LAB_0c5a03b4:
      if (iVar10 == 1) {
        func_0x0c4c8d60(*(undefined4 *)(iVar11 + 0x1c),0x2cbbd668,uVar12);
        func_0x0c4c8d60(*(undefined4 *)(iVar11 + 0x18),0x2cbbd668,uVar12 - 0x1e);
      }
      else {
        func_0x0c4c8d60(*(undefined4 *)(iVar11 + 0x1c),0x2cbbd668,uVar12);
        func_0x0c4c8d60(*(undefined4 *)(iVar11 + 0x18),0x2cbbd668,uVar13);
      }
      FUN_0c130d20(6,0x2cbe54d8,0x2cb8d474,0x2cd3d9c8);
      func_0x0c4c9188(*(undefined4 *)(iVar11 + 0x1c),3,0xffffffec,0x61);
      func_0x0c4c9188(*(undefined4 *)(iVar11 + 0x18),3,0xffffffec,0x8f);
      if (*(int *)(iVar11 + 0x20) == 0) goto LAB_0c5a0404;
    }
    func_0x0c4c8ef0(iVar3,*(undefined4 *)(iVar11 + 0x20),0x15,6);
    iVar10 = FUN_0c3fb834();
    if (iVar10 != 0) {
      func_0x0c4c8ef0(iVar3,*(undefined4 *)(iVar11 + 0x20),0x12,0xfffffffa);
    }
  }
LAB_0c5a0404:
  if (iVar5 != 0) {
    iVar10 = func_0x0c4c81c0(iVar5,1);
    if (iVar10 != 0) {
      func_0x0c4c91b0(iVar5,1);
    }
    sport_record_widget_init(iVar5,*(undefined4 *)(iVar11 + 0x28));
    func_0x0c4c8ef0(iVar5,iVar3,0x13,6);
    iVar10 = FUN_0c3fb834();
    if (iVar10 != 0) {
      func_0x0c4c8ef0(iVar5,iVar3,0x10,0xfffffffa);
    }
  }
  if (*(int *)(iVar11 + 0x10) != 0) {
    aod_alarm_cb(*(undefined4 *)(iVar11 + 0x28));
  }
LAB_0c5a0444:
  iVar10 = *(int *)(iVar11 + 0x14);
  if (iVar10 != 0) {
    uVar8 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(iVar10,uVar8);
  }
  return;
}


