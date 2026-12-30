// FUN_0c5a0104 @ 0xc5a0104  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5a0104(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int unaff_r7;
  uint uVar14;
  uint uVar15;
  int unaff_r11;
  uint uVar16;
  
  FUN_0c125c38();
  func_0x0c4c9490();
  func_0x0c4c9188();
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),3,0xffffffec,0x10);
  }
  iVar3 = FUN_0c3ff4a4();
  *(int *)(unaff_r7 + 0x10) = iVar3;
  if (iVar3 == 0) {
    iVar3 = FUN_0c59e9d0();
    *(int *)(unaff_r7 + 0x28) = iVar3;
    iVar10 = FUN_0c59e9bc();
    FUN_0c130d20(6,0x2cbe5410,0x2cbe519c,0x2cd3d9c8);
    if (iVar3 != 0) goto LAB_0c5a0164;
    if (*(int *)(unaff_r7 + 0x34) == 0) goto LAB_0c5a0444;
  }
  else {
    iVar3 = async_complete_screen_state_change(0x619,1);
    *(int *)(unaff_r7 + 0x28) = iVar3;
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cbe53ec,0x2cb8d474,0x2cd3d9c8);
      return;
    }
    uVar4 = FUN_0c131664(0);
    uVar12 = _FUN_0c5a01b4;
    iVar10 = 1;
    *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0x15) = uVar4;
    FUN_0c130d20(6,0x2cbe5410,uVar12,0x2cd3d9c8);
LAB_0c5a0164:
    FUN_0c130d20(6,0x2cbe542c,_FUN_0c5a01b4,0x2cd3d9c8);
    if ((unaff_r11 == 0) || (unaff_r4 == 0)) {
LAB_0c5a0206:
      iVar3 = *(int *)(unaff_r7 + 0x34);
    }
    else {
      if (*(int *)(unaff_r7 + 0x20) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined1 *)(*(int *)(unaff_r7 + 0x28) + 0x14);
      }
      FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uVar5);
      func_0x0c4c9490();
      sport_record_widget_init();
      func_0x0c4c8ef0();
      iVar3 = FUN_0c3fb834();
      if (iVar3 == 0) goto LAB_0c5a0206;
      func_0x0c4c8ef0();
      iVar3 = *(int *)(unaff_r7 + 0x34);
    }
    if (iVar3 == 0) goto LAB_0c5a0444;
    if (0 < iVar10) {
      FUN_0c130d20(6,0x2cbe5470,0x2cbe519c,0x2cd3d9c8);
      if (iRam2011f890 != 0) {
        FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
        iRam2011f890 = 0;
      }
      *(undefined2 *)(unaff_r7 + 0x44) = 0x131b;
      uVar12 = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined1 *)(unaff_r7 + 0x46) = 0x3e;
      iRam2011f890 = FUN_0c98e00c(uVar12,*(undefined4 *)(unaff_r7 + 0x44),1);
      FUN_0c98e144(uVar12,iRam2011f890,0xdc);
      if (iRam2011f88c != 0) {
        FUN_0c98e100(*(undefined4 *)(unaff_r7 + 0x34));
        iRam2011f88c = 0;
      }
      uVar15 = 0xff;
      uVar12 = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined2 *)(unaff_r7 + 0x48) = 0x2750;
      *(undefined1 *)(unaff_r7 + 0x4a) = 0xff;
      iRam2011f88c = FUN_0c98e00c(uVar12,*(undefined4 *)(unaff_r7 + 0x48),1);
      FUN_0c98e144(uVar12,iRam2011f88c,10);
      FUN_0c98e21c(uVar12,iRam2011f88c,0x7fff);
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        *(int *)(unaff_r7 + 8) = unaff_r11;
        *(int *)(unaff_r7 + 0xc) = unaff_r4;
        *(undefined4 *)(unaff_r7 + 4) = 0x2011f890;
        iVar10 = 0;
        uVar14 = 0;
        iVar3 = 0;
        do {
          bVar2 = false;
          *(int *)(unaff_r7 + 0x24) = iVar10 << 3;
          iVar13 = 0;
          iVar7 = 0;
          *(int *)(unaff_r7 + 0x30) = iVar10;
          do {
            uVar8 = 0;
            iVar10 = *(int *)(unaff_r7 + 0x24);
            *(int *)(unaff_r7 + 0x2c) = iVar7;
            iVar6 = *(int *)(unaff_r7 + 0x28);
            do {
              uVar16 = uVar8 + iVar13;
              if ((int)((*(uint *)(iVar6 + (iVar10 + iVar7 + 6) * 4 + 1) >> (uVar8 & 0xff)) << 0x1f)
                  < 0) {
                FUN_0c98e298(*(undefined4 *)(unaff_r7 + 0x34),iRam2011f88c,
                             *(undefined4 *)(unaff_r7 + 0x30),uVar16);
                if ((int)uVar16 <= (int)uVar15) {
                  uVar15 = uVar16;
                }
                bVar2 = true;
                if ((int)uVar14 < (int)uVar16) {
                  uVar14 = uVar16;
                }
                iVar3 = iVar3 + 1;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 != 0x20);
            iVar13 = iVar13 + 0x20;
            iVar7 = *(int *)(unaff_r7 + 0x2c) + 1;
          } while (iVar7 != 8);
          iVar10 = *(int *)(unaff_r7 + 0x30);
          if (!bVar2) {
            piVar9 = *(int **)(unaff_r7 + 4);
            iVar7 = *piVar9;
            if (iVar7 != 0) {
              uVar12 = *(undefined4 *)(unaff_r7 + 0x34);
              FUN_0c98e298(uVar12,iVar7,iVar10,1);
              FUN_0c98e298(uVar12,*piVar9,*(undefined4 *)(unaff_r7 + 0x30),0xdc);
              iVar10 = *(int *)(unaff_r7 + 0x30);
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 0x30);
        iVar7 = *(int *)(unaff_r7 + 8);
        iVar10 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        FUN_0c131664(unaff_r7 + 0x50);
        iVar3 = FUN_0c134990(unaff_r7 + 0x50);
        *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar3 + 4) / 0x1e + *(int *)(iVar3 + 8) * 2;
        func_0x0c4c8db0(unaff_r7 + 0x58,0x2cd3da68,0x60);
        *(int *)(unaff_r7 + 0x24) = unaff_r4;
        *(int *)(unaff_r7 + 0xc) = unaff_r11;
        iVar3 = 0;
        uVar14 = 0;
        iVar7 = 0;
        iVar10 = *(int *)(unaff_r7 + 0x28);
        *(int *)(unaff_r7 + 0x30) = unaff_r7 + 0x58;
        *(undefined4 *)(unaff_r7 + 8) = 0x2011f890;
        do {
          if (*(int *)(unaff_r7 + 0x2c) < iVar7) {
            uVar12 = *(undefined4 *)(unaff_r7 + 0x34);
            puVar11 = *(undefined4 **)(unaff_r7 + 8);
            FUN_0c98e298(uVar12,*puVar11,iVar7,1);
            FUN_0c98e298(uVar12,*puVar11,iVar7,0xdc);
          }
          else {
            bVar1 = (*(byte **)(unaff_r7 + 0x30))[1];
            for (uVar8 = (uint)**(byte **)(unaff_r7 + 0x30); uVar8 <= bVar1;
                uVar8 = uVar8 + 1 & 0xff) {
              FUN_0c98e298(*(undefined4 *)(unaff_r7 + 0x34),iRam2011f88c,iVar7,uVar8);
              uVar12 = FUN_0c131664(0);
              if (uVar14 < uVar8) {
                uVar14 = uVar8;
              }
              if (uVar8 <= uVar15) {
                uVar15 = uVar8;
              }
              *(char *)(iVar10 + 0x14) = (char)uVar8;
              *(undefined4 *)(iVar10 + 4) = uVar12;
              iVar3 = iVar3 + 1;
            }
          }
          iVar7 = iVar7 + 1;
          *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 2;
        } while (iVar7 != 0x30);
        iVar10 = *(int *)(unaff_r7 + 0x24);
        iVar7 = *(int *)(unaff_r7 + 0xc);
      }
      iVar13 = *(int *)(unaff_r7 + 0x28);
      FUN_0c130d20(6,0x2cbe54a0,0x2cb8d474,0x2cd3d9c8);
      uRam2011f8a0 = (uint)*(byte *)(iVar13 + 0x14);
      if (iVar3 == 1) {
        FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x34),1,uVar14 - 0x1e,uVar14);
      }
      else {
        FUN_0c98abcc(*(undefined4 *)(unaff_r7 + 0x34),1,uVar15,uVar14);
      }
      func_0x0c4c91b0(iVar10,1);
      func_0x0c4c91b0(*(undefined4 *)(unaff_r7 + 0x34),1);
      if (*(int *)(unaff_r7 + 0x20) == 0) {
        if (iVar10 != 0) {
          uVar12 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,0);
          func_0x0c4c9490(iVar10,uVar12);
        }
        if ((*(int *)(unaff_r7 + 0x18) != 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) goto LAB_0c5a03b4;
      }
      else {
        func_0x0c4c8d60(*(int *)(unaff_r7 + 0x20),0x2cbbd668,uRam2011f8a0);
        if (iVar10 != 0) {
          uVar12 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,uRam2011f8a0);
          func_0x0c4c9490(iVar10,uVar12);
        }
        if ((*(int *)(unaff_r7 + 0x18) != 0) && (*(int *)(unaff_r7 + 0x1c) != 0)) {
LAB_0c5a03b4:
          if (iVar3 == 1) {
            func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbbd668,uVar14);
            func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668,uVar14 - 0x1e);
          }
          else {
            func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbbd668,uVar14);
            func_0x0c4c8d60(*(undefined4 *)(unaff_r7 + 0x18),0x2cbbd668,uVar15);
          }
          FUN_0c130d20(6,0x2cbe54d8,0x2cb8d474,0x2cd3d9c8);
          func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x1c),3,0xffffffec,0x61);
          func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x18),3,0xffffffec,0x8f);
          if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c5a0404;
        }
        func_0x0c4c8ef0(iVar10,*(undefined4 *)(unaff_r7 + 0x20),0x15,6);
        iVar3 = FUN_0c3fb834();
        if (iVar3 != 0) {
          func_0x0c4c8ef0(iVar10,*(undefined4 *)(unaff_r7 + 0x20),0x12,0xfffffffa);
        }
      }
LAB_0c5a0404:
      if (iVar7 != 0) {
        iVar3 = func_0x0c4c81c0(iVar7,1);
        if (iVar3 != 0) {
          func_0x0c4c91b0(iVar7,1);
        }
        sport_record_widget_init(iVar7,*(undefined4 *)(unaff_r7 + 0x28));
        func_0x0c4c8ef0(iVar7,iVar10,0x13,6);
        iVar3 = FUN_0c3fb834();
        if (iVar3 != 0) {
          func_0x0c4c8ef0(iVar7,iVar10,0x10,0xfffffffa);
        }
      }
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x28));
      }
      goto LAB_0c5a0444;
    }
  }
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
  uVar12 = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined1 *)(unaff_r7 + 0x5a) = 0x3e;
  iRam2011f890 = FUN_0c98e00c(uVar12,*(undefined4 *)(unaff_r7 + 0x58),1);
  FUN_0c98e144(uVar12,iRam2011f890,0xdc);
  iVar3 = 0;
  do {
    if (iRam2011f890 == 0) break;
    FUN_0c98e298(uVar12,iRam2011f890,iVar3,1);
    iVar10 = iVar3 + 1;
    FUN_0c98e298(uVar12,iRam2011f890,iVar3,0xdc);
    iVar3 = iVar10;
  } while (iVar10 != 0x30);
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
  if ((iVar3 != 0) && (iVar10 = *(int *)(unaff_r7 + 0x1c), iVar10 != 0)) {
    func_0x0c4c8830(iVar3,2,0);
    func_0x0c4c8830(iVar10,2,0);
    func_0x0c4c9490(iVar10,0x2cbc09d8);
    func_0x0c4c9490(iVar3,0x2cbc09d8);
    func_0x0c4c9188(iVar10,3,0xffffffec,0x61);
    func_0x0c4c9188(iVar3,3,0xffffffec,0x8f);
  }
  if ((unaff_r11 != 0) && (iVar3 = func_0x0c4c81c0(), iVar3 == 0)) {
    func_0x0c4c8960();
  }
LAB_0c5a0444:
  iVar3 = *(int *)(unaff_r7 + 0x14);
  if (iVar3 != 0) {
    uVar12 = FUN_0c125c38(uRam2cd1a6e8);
    func_0x0c4c9490(iVar3,uVar12);
  }
  return;
}


