// FUN_0c5b2d0c @ 0xc5b2d0c  (thumb)

void FUN_0c5b2d0c(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  ulonglong uVar18;
  undefined4 uStack_2c;
  
  uRam2012001c = param_1;
  iVar1 = FUN_0c5b1b38(0x20120018);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f790,0x2cbec6b0);
  }
  else {
    if (uRam20120018 - 1 < 0x20) {
      FUN_0c5b2a2c();
      iVar1 = FUN_0c5b1b38(0x20120018);
      if (iVar1 < 0) {
        uVar18 = 0x2cbec6b0;
        FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f768,0x2cbec6b0);
LAB_0c5b2f86:
        if (0 < (int)uRam20120018) {
          uVar11 = 0;
          puVar2 = (undefined4 *)0x2011ff98;
          do {
            piVar12 = (int *)*puVar2;
            uVar11 = uVar11 + 1;
            if (piVar12 == (int *)0x0) {
              FUN_0c130d20(4,0x2cbec7c8,0x2cbe9948,0x2cd3f750);
LAB_0c5b2fc2:
              FUN_0c130d20(4,0x2cbec818,0x2cbe9948,0x2cd3f790);
              goto LAB_0c5b2e4e;
            }
            if (((*piVar12 == 0) || (piVar12[2] == 0)) || (piVar12[1] == 0)) {
              FUN_0c130d20(4,0x2cbec7ec,0x2cbe9948,0x2cd3f750,uVar18);
              goto LAB_0c5b2fc2;
            }
            puVar2 = puVar2 + 1;
          } while (uVar11 != uRam20120018);
        }
      }
      else {
        uVar18 = (ulonglong)uRam20120018;
        if (0x1f < uRam20120018 - 1) {
          FUN_0c130d20(4,0x2cbec6d4,0x2cbe9948,0x2cd3f768,uRam20120018);
          goto LAB_0c5b2f86;
        }
        FUN_0c130d20(4,0x2cbec6f0,0x2cbe9948,0x2cd3f768,uRam20120018);
        if (iRam2011ff94 != 0) {
          aod_alarm_cb();
          iRam2011ff94 = 0;
        }
        iVar1 = FUN_0c5b18c8(0x2011ff94);
        if (iVar1 == -1) {
LAB_0c5b354c:
          FUN_0c5b2a2c();
          goto LAB_0c5b2f86;
        }
        if (iRam2011ff8c != 0) {
          iRam2011ff94 = FUN_0c1306b4();
        }
        iVar1 = iRam2011ff94;
        if (iRam2011ff94 == 0) {
          iVar1 = 0x2cb88ea8;
        }
        FUN_0c130d20(4,0x2cbec70c,0x2cbe9948,0x2cd3f768,iVar1);
        if (0 < (int)uRam20120018) {
          iVar1 = 0;
          piVar12 = (int *)0x2011ff98;
          do {
            puVar2 = (undefined4 *)FUN_0c5b1f78(iVar1);
            *piVar12 = (int)puVar2;
            uVar14 = puVar2[9];
            uVar15 = puVar2[2];
            uVar18 = CONCAT44(*puVar2,iVar1);
            FUN_0c130d20(4,0x2cbec72c,0x2cbe9948,0x2cd3f768,iVar1,*puVar2,uVar15,uVar14);
            if ((undefined4 *)*piVar12 == (undefined4 *)0x0) {
              uVar16 = (undefined4)(uVar18 >> 0x20);
              uVar18 = CONCAT44(uVar16,0x2cbec754);
              FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f768,0x2cbec754,uVar16,uVar15,uVar14);
              goto LAB_0c5b354c;
            }
            uVar16 = *(undefined4 *)*piVar12;
            iVar3 = func_0x0c4c9518(uVar16,0x2cb88ea8);
            if (iVar3 == 0) {
              uVar16 = (undefined4)(uVar18 >> 0x20);
              uVar18 = CONCAT44(uVar16,iVar1);
              FUN_0c130d20(3,0x2cbec768,0x2cbe9948,0x2cd3f768,iVar1,uVar16,uVar15,uVar14);
              goto LAB_0c5b354c;
            }
            if ((iRam2011ff94 != 0) && (iVar3 = func_0x0c4c9518(iRam2011ff94,uVar16), iVar3 == 0)) {
              uVar18 = CONCAT44(iVar1,iRam2011ff90);
              FUN_0c130d20(4,0x2cbec7a4,0x2cbe9948,0x2cd3f768,iRam2011ff90,iVar1,uVar15,uVar14);
              iRam2011ff90 = iVar1;
            }
            iVar1 = iVar1 + 1;
            piVar12 = piVar12 + 1;
          } while (iVar1 < (int)uRam20120018);
          goto LAB_0c5b2f86;
        }
      }
      FUN_0c130d20(4,0x2cbec83c,0x2cbe9948,0x2cd3f790,1,iRam2011ff84);
      if (iRam2011ff84 == 1) {
        uStack_2c = (uint)uStack_2c._3_1_ << 0x18;
        func_0x0c4c8cb8(param_1,uStack_2c);
        iVar1 = func_0x0c4c81d8(param_1);
      }
      else {
        func_0x0c4c8a30(param_1);
        uStack_2c = (uint)uStack_2c._3_1_ << 0x18;
        iRam2011ff84 = 1;
        func_0x0c4c8cb8(param_1,uStack_2c);
        iVar1 = func_0x0c4c81d8(param_1);
      }
      if (iVar1 == 0) {
        uVar14 = func_0x0c4c8d58(param_1,0);
        func_0x0c4c7fa0(uVar14,0x2cbec86c);
        func_0x0c4c9188(uVar14,9,0,0);
        uVar14 = func_0x0c4c8f30(param_1);
        if (uRam20120018 == 1) {
          uVar15 = 0x122;
        }
        else {
          uVar15 = 0xb4;
        }
        func_0x0c4c8420(uVar14,uVar15);
        func_0x0c4c8bf8(uVar14,1);
        FUN_0c3ff898(uVar14,0x2010d018,0xff,0);
        func_0x0c4c8830(uVar14,1,0);
        func_0x0c4c9188(uVar14,1,0x1c,0x10);
        uVar15 = func_0x0c4c8f30(param_1);
        func_0x0c4c8830(uVar15,1,0);
        func_0x0c4c8420(uVar15,0xbe);
        FUN_0c3ff898(uVar15,0x2010ce20,0xff,0);
        func_0x0c4c8a70(uVar15,0xaaaaaa,0);
        func_0x0c4c8ef0(uVar15,uVar14,0xd,0,1);
        uVar14 = func_0x0c4c8d58(param_1,0);
        func_0x0c4c81b8(uVar14,0x71);
        uVar14 = func_0x0c4c8d58(param_1,0);
        func_0x0c4c81b8(uVar14,0x8c);
        uVar14 = func_0x0c4c8d58(param_1,0);
        func_0x0c4c81b8(uVar14,0xb4);
        uVar14 = FUN_0c988474(param_1);
        func_0x0c4c8628(uVar14,0x5a,0x30);
        FUN_0c988510(uVar14,0x2e3338);
        Outlook(uVar14,0);
        FUN_0c3ff898(uVar14,0x2010d024,0xff,0);
        uVar15 = FUN_0c125c38(0x2cbec8c8);
        FUN_0c988688(uVar14,uVar15);
        FUN_0c9885b4(uVar14,0xffffff);
        func_0x0c4c8960(uVar14,2);
        func_0x0c4c83f0(uVar14,&UNK_0c672bc9,7,0);
        func_0x0c4c9188(uVar14,3,0xffffffe5,0x14);
        uVar14 = func_0x0c4c8d58(param_1,0);
        func_0x0c4c7fa0(uVar14,0x2cbec8d8);
        func_0x0c4c9188(uVar14,1,0xd3,0x8c);
        func_0x0c4c8960(uVar14,1);
        func_0x0c4c8960(uVar14,0x8000);
        uVar14 = func_0x0c4c8d58(param_1,0);
        func_0x0c4c7fa0(uVar14,0x2cbec8f8);
        func_0x0c4c9188(uVar14,1,0xd3,0x8c);
        func_0x0c4c8960(uVar14,1);
        func_0x0c4c8960(uVar14,0x8000);
      }
      uVar14 = func_0x0c4c86e0(param_1,1);
      uVar15 = func_0x0c4c86e0(param_1,2);
      uVar16 = func_0x0c4c86e0(param_1,3);
      uVar4 = func_0x0c4c86e0(param_1,4);
      uVar5 = func_0x0c4c86e0(param_1,5);
      uVar6 = func_0x0c4c86e0(param_1,6);
      uVar7 = func_0x0c4c86e0(param_1,7);
      uVar8 = func_0x0c4c86e0(param_1,8);
      FUN_0c130d20(4,0x2cbec918,0x2cbe9948,0x2cd3f790,iRam2011ff90);
      if (iRam2011ff90 < (int)uRam20120018) {
        iVar3 = iRam2011ff90 + 1;
        iVar1 = iRam2011ff90 + 2;
LAB_0c5b326a:
        if ((int)uRam20120018 <= iVar3) {
          iVar3 = iVar3 - uRam20120018;
        }
        iVar17 = iRam2011ff90;
        if ((int)uRam20120018 <= iVar1) goto LAB_0c5b3110;
      }
      else {
        iRam2011ff90 = 0;
        if (0 < (int)uRam20120018) {
          iVar1 = 2;
          iVar3 = 1;
          goto LAB_0c5b326a;
        }
        iVar1 = 2;
        iVar3 = 1 - uRam20120018;
        iVar17 = -uRam20120018;
LAB_0c5b3110:
        iVar1 = iVar1 - uRam20120018;
      }
      FUN_0c130d20(4,0x2cbec934,0x2cbe9948,0x2cd3f790,iVar17,iVar3,iVar1,iRam2011ff90);
      func_0x0c4c8d60(uVar14,0x2cb4342c,*(undefined4 *)(*(int *)(iVar17 * 4 + 0x2011ff98) + 8));
      iVar13 = *(int *)(*(int *)(iVar17 * 4 + 0x2011ff98) + 0x24);
      if ((iVar13 - 0xbU < 0x45) || (iVar13 - 0x65U < 9)) {
        iVar13 = func_0x0c4c81c0(uVar15,1);
        if (iVar13 != 0) {
          func_0x0c4c91b0(uVar15,1);
        }
        if (*(int *)(*(int *)(iVar17 * 4 + 0x2011ff98) + 0x24) - 0x65U < 9) {
          uVar9 = FUN_0c125c38(0x2cbec974);
          iVar13 = *(int *)(iVar17 * 4 + 0x2011ff98);
          uVar10 = FUN_0c67e40c(*(undefined4 *)(iVar13 + 0x10),*(undefined4 *)(iVar13 + 0x14));
          func_0x0c4c8d60(uVar15,0x2cb793c4,uVar9,uVar10);
        }
        else {
          uVar9 = FUN_0c125c38(0x2cbec974);
          iVar13 = *(int *)(iVar17 * 4 + 0x2011ff98);
          func_0x0c4c8d60(uVar15,0x2cbec980,uVar9,iVar13,*(undefined8 *)(iVar13 + 0x10));
        }
        func_0x0c4c8ef0(uVar15,uVar14,0xd,0,1);
      }
      else {
        func_0x0c4c8960(uVar15,1);
      }
      FUN_0c5b0630(uVar5,*(undefined4 *)(*(int *)(iVar17 * 4 + 0x2011ff98) + 0x24));
      if ((int)uRam20120018 < 2) {
        func_0x0c4c8420(uVar14,0x122);
        func_0x0c4c9188(uVar5,2,0,0x35);
        func_0x0c4c8960(uVar4,1);
        func_0x0c4c8960(uVar16,1);
        func_0x0c4c8960(uVar6,1);
        func_0x0c4c8960(uVar7,1);
        func_0x0c4c8960(uVar8,1);
      }
      else {
        func_0x0c4c8420(uVar14,0xb4);
        func_0x0c4c9188(uVar5,1,0xffffffec,0x35);
        FUN_0c5b0630(uVar4,*(undefined4 *)(*(int *)(iVar3 * 4 + 0x2011ff98) + 0x24));
        func_0x0c4c9188(uVar4,1,0x32,0x42);
        iVar3 = func_0x0c4c81c0(uVar7,1);
        if (iVar3 != 0) {
          func_0x0c4c91b0(uVar7,1);
        }
        iVar3 = func_0x0c4c81c0(uVar4,1);
        if (iVar3 != 0) {
          func_0x0c4c91b0(uVar4,1);
        }
        iVar3 = func_0x0c4c81c0(uVar6,1);
        if (iVar3 != 0) {
          func_0x0c4c91b0(uVar6,1);
        }
        if ((int)uRam20120018 < 3) {
          func_0x0c4c8960(uVar16,1);
          func_0x0c4c8960(uVar8,1);
        }
        else {
          FUN_0c5b0630(uVar16,*(undefined4 *)(*(int *)(iVar1 * 4 + 0x2011ff98) + 0x24));
          func_0x0c4c9188(uVar16,1,0x5a,0x4b);
          iVar1 = func_0x0c4c81c0(uVar16,1);
          if (iVar1 != 0) {
            func_0x0c4c91b0(uVar16,1);
          }
          iVar1 = func_0x0c4c81c0(uVar8,1);
          if (iVar1 != 0) {
            func_0x0c4c91b0(uVar8,1);
          }
        }
      }
      goto LAB_0c5b2f3e;
    }
    FUN_0c130d20(4,0x2cbec6d4,0x2cbe9948,0x2cd3f790,uRam20120018);
  }
LAB_0c5b2e4e:
  FUN_0c130d20(4,0x2cbec83c,0x2cbe9948,0x2cd3f790,0,iRam2011ff84);
  if (iRam2011ff84 == 0) {
    uStack_2c = (uint)uStack_2c._3_1_ << 0x18;
    func_0x0c4c8cb8(param_1,uStack_2c);
    iVar1 = func_0x0c4c81d8(param_1);
    if (iVar1 == 0) goto LAB_0c5b2e8e;
LAB_0c5b2f26:
    uVar14 = func_0x0c4c86e0(param_1,2);
  }
  else {
    func_0x0c4c8a30(param_1);
    uStack_2c = (uint)uStack_2c._3_1_ << 0x18;
    iRam2011ff84 = 0;
    func_0x0c4c8cb8(param_1,uStack_2c,0);
    iVar1 = func_0x0c4c81d8(param_1);
    if (iVar1 != 0) goto LAB_0c5b2f26;
LAB_0c5b2e8e:
    uVar14 = func_0x0c4c8d58(param_1,iVar1);
    func_0x0c4c7fa0(uVar14,0x2cbec86c);
    func_0x0c4c9188(uVar14,9,iVar1,iVar1);
    uVar14 = func_0x0c4c8d58(param_1,iVar1);
    func_0x0c4c7fa0(uVar14,0x2cbec898);
    func_0x0c4c9188(uVar14,9,iVar1,iVar1);
    uVar14 = func_0x0c4c8f30(param_1);
    func_0x0c4c8628(uVar14,0xb4,0x1d);
    func_0x0c4c8bf8(uVar14,3);
    FUN_0c3ff898(uVar14,0x2010d018,0xff,iVar1);
    iVar3 = FUN_0c3fb834();
    if (iVar3 == 0) {
      func_0x0c4c8830(uVar14,1,0);
      func_0x0c4c9188(uVar14,1,0x19,0x16);
    }
    else {
      func_0x0c4c8830(uVar14,3,iVar1);
      func_0x0c4c9188(uVar14,3,0xffffffe7,0x16);
    }
  }
  uVar15 = FUN_0c125c38(0x2cbec4c0);
  func_0x0c4c9490(uVar14,uVar15);
LAB_0c5b2f3e:
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3f790);
  return;
}


