// FUN_0c4e70fc @ 0xc4e70fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4e70fc(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r7;
  undefined8 uVar7;
  
  FUN_0c3ff898();
  func_0x0c4c8830();
  func_0x0c4c9188();
  iVar2 = FUN_0c3fb858();
  if ((iVar2 == 9) || (iVar2 = FUN_0c3fb858(), iVar2 == 0x12)) {
    func_0x0c4c8830();
    func_0x0c4c9188();
    uVar3 = func_0x0c4c81e0();
    Checkbox();
    func_0x0c4c8628(uVar3,0x128,1);
    *(undefined2 *)(unaff_r7 + 0x24) = 0x3838;
    *(undefined1 *)(unaff_r7 + 0x26) = 0x38;
    func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0x24),0);
    func_0x0c4c8ef0(uVar3);
    func_0x0c4c8ef0(uVar3);
    uVar3 = func_0x0c4c8f30();
    uRam20115aac = uVar3;
    *(undefined4 *)(unaff_r7 + 0x10) = 0x20115aac;
    func_0x0c4c8420(uVar3,0x128);
    func_0x0c4c8830(uRam20115aac,1,0);
    func_0x0c4c9188(uRam20115aac,1,0x10,0x61);
    FUN_0c3ff898(uRam20115aac,0x2010cd78,0xff,0);
    func_0x0c4c9188(uRam20115aac,3,0xfffffff0,0x61);
    func_0x0c4c8830(uRam20115aac,3,0);
    *(undefined4 *)(unaff_r7 + 0x1c) = 1;
  }
  else {
    uVar3 = func_0x0c4c81e0();
    Checkbox();
    func_0x0c4c8628(uVar3,0x128,1);
    *(undefined2 *)(unaff_r7 + 0x24) = 0x3838;
    *(undefined1 *)(unaff_r7 + 0x26) = 0x38;
    func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0x24),0);
    func_0x0c4c8ef0(uVar3);
    uVar3 = func_0x0c4c8f30();
    uRam20115aac = uVar3;
    *(undefined4 *)(unaff_r7 + 0x10) = 0x20115aac;
    func_0x0c4c8420(uVar3,0x128);
    func_0x0c4c8830(uRam20115aac,1,0);
    func_0x0c4c9188(uRam20115aac,1,0x10,0x61);
    FUN_0c3ff898(uRam20115aac,0x2010cd78,0xff,0);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  uVar3 = func_0x0c4c81e0();
  uRam20115aa4 = uVar3;
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c8628(uRam20115aa4,0x128,0x200007d1);
  func_0x0c4c9188(uRam20115aa4,1,0x10,0xc3);
  *(undefined2 *)(unaff_r7 + 0x28) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0x22;
  func_0x0c4c8cb8(uRam20115aa4,*(undefined4 *)(unaff_r7 + 0x28),0);
  *(undefined2 *)(unaff_r7 + 0x2c) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0x22;
  func_0x0c4c7b10(uRam20115aa4,*(undefined4 *)(unaff_r7 + 0x2c),0);
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    uVar3 = func_0x0c4c8f30(uRam20115aa4);
    uVar4 = FUN_0c125c38(0x2cbbbb74);
    func_0x0c4c9490(uVar3,uVar4);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
    func_0x0c4c8830(uVar3,2,uVar4);
    func_0x0c4c9188(uVar3,1,uVar4,uVar4);
    func_0x0c4c8420(uVar3,0x200007d1);
    func_0x0c4c8bf8(uVar3,3);
    FUN_0c3ff898(uVar3,0x2010ce74,0xff,uVar4);
    *(undefined4 *)(unaff_r7 + 0x50) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x54) = uVar4;
    FUN_0c988364(uVar3,unaff_r7 + 0x50);
    if (0xf0 < *(int *)(unaff_r7 + 0x50)) {
      func_0x0c4c8420(uVar3,0xf0);
    }
    uVar4 = func_0x0c4c8f30(uRam20115aa4);
    uRam20115aa8 = uVar4;
    *(undefined4 *)(unaff_r7 + 0x14) = 0x20115aa8;
    func_0x0c4c8420(uVar4,0x200007d1);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
    func_0x0c4c8830(uRam20115aa8,1,uVar4);
    func_0x0c4c8ef0(uRam20115aa8,uVar3,0x14,4);
    FUN_0c3ff898(uRam20115aa8,0x2010ce74,0xff,uVar4);
  }
  else {
    func_0x0c4c9188(uRam20115aa4,3,0xfffffff0,0xc3);
    uVar3 = func_0x0c4c8f30(uRam20115aa4);
    uVar4 = FUN_0c125c38(0x2cbbbb74);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c9188(uVar3,1,0);
    func_0x0c4c8420(uVar3,0x200007d1);
    func_0x0c4c8bf8(uVar3,3);
    FUN_0c3ff898(uVar3,0x2010ce74,0xff,0);
    func_0x0c4c8830(uVar3,3,0);
    func_0x0c4c9188(uVar3,3,0);
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    FUN_0c988364(uVar3,unaff_r7 + 0x50);
    if (0xf0 < *(int *)(unaff_r7 + 0x50)) {
      func_0x0c4c8420(uVar3,0xf0);
    }
    uRam20115aa8 = func_0x0c4c8f30(uRam20115aa4);
    *(undefined4 *)(unaff_r7 + 0x14) = 0x20115aa8;
    func_0x0c4c8420(uRam20115aa8,0x200007d1);
    func_0x0c4c8830(**(undefined4 **)(unaff_r7 + 0x14),1,0);
    func_0x0c4c8ef0(**(undefined4 **)(unaff_r7 + 0x14),uVar3,0x14,4);
    FUN_0c3ff898(**(undefined4 **)(unaff_r7 + 0x14),0x2010ce74,0xff,0);
    puVar6 = *(undefined4 **)(unaff_r7 + 0x14);
    func_0x0c4c8420(*puVar6,0x30);
    func_0x0c4c8420(uVar3,0xf0);
    func_0x0c4c8830(*puVar6,3,0);
    func_0x0c4c8ef0(*puVar6,uVar3,0x11,0xfffffffe);
  }
  uRam20115a94 = FUN_0c98a9e0();
  func_0x0c4c91b0(uRam20115a94,2);
  func_0x0c4c8628(uRam20115a94,0x128,0x88);
  uVar3 = uRam20115a94;
  func_0x0c4c89c0(uRam20115a94,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c93c0(uRam20115a94,3,0);
  func_0x0c4c8f10(uRam20115a94,3,0x50000);
  *(undefined2 *)(unaff_r7 + 0x30) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x32) = 0x22;
  func_0x0c4c8cb8(uRam20115a94,*(undefined4 *)(unaff_r7 + 0x30),0);
  func_0x0c4c8530(uRam20115a94,0,0x20000);
  FUN_0c98a9fc(uRam20115a94,1);
  FUN_0c98ad0c(uRam20115a94,0);
  func_0x0c4c9188(uRam20115a94,1,0,0xf1);
  uVar3 = uRam20115a94;
  uVar4 = FUN_0c988400(0xf);
  FUN_0c98ae24(uVar3,uVar4);
  FUN_0c98ad78(uRam20115a94,1);
  uRam20115a84 = func_0x0c4c7e80();
  func_0x0c4c8238(uRam20115a84,0x200d60c0,2);
  func_0x0c4c91b0(uRam20115a84,0x10);
  func_0x0c4c8f10(uRam20115a84,2,0);
  func_0x0c4c8fa8(uRam20115a84,8,0);
  func_0x0c4c8388(uRam20115a84,5,0);
  *(undefined2 *)(unaff_r7 + 0x34) = 0x3333;
  uVar3 = uRam20115a84;
  *(undefined1 *)(unaff_r7 + 0x36) = 0x33;
  func_0x0c4c8ed0(uVar3,*(undefined4 *)(unaff_r7 + 0x34),0);
  func_0x0c4c8ef0(uRam20115a84,uRam20115a94,0xd,0x10);
  uVar3 = func_0x0c4c81e0();
  uRam20115a80 = uVar3;
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c8628(uRam20115a80,0x128,0x32);
  func_0x0c4c8ef0(uRam20115a80,uRam20115a84,0xd,0);
  *(undefined2 *)(unaff_r7 + 0x38) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x3a) = 0x22;
  func_0x0c4c8cb8(uRam20115a80,*(undefined4 *)(unaff_r7 + 0x38),0);
  *(undefined2 *)(unaff_r7 + 0x3c) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x3e) = 0x22;
  func_0x0c4c7b10(uRam20115a80,*(undefined4 *)(unaff_r7 + 0x3c),0);
  uRam20115a90 = func_0x0c4c8f30(uRam20115a80);
  func_0x0c4c8628(uRam20115a90,0x50,0x1e);
  func_0x0c4c8bf8(uRam20115a90,3);
  FUN_0c3ff898(uRam20115a90,0x2010d00c,0xb2,0);
  func_0x0c4c9188(uRam20115a90,3,0);
  func_0x0c4c8830(uRam20115a90,3,0);
  func_0x0c4c8900(uRam20115a90,0x7f,0);
  iRam20115a8c = func_0x0c4c8f30(uRam20115a80);
  FUN_0c3ff898(iRam20115a8c,0x2010d00c,0xb2,0);
  func_0x0c4c8628(iRam20115a8c,0x200007d1,0x1e);
  func_0x0c4c8830(iRam20115a8c,2,0);
  func_0x0c4c8bf8(iRam20115a8c,3);
  func_0x0c4c8900(iRam20115a8c,0x7f,0);
  uRam20115a88 = func_0x0c4c8f30(uRam20115a80);
  func_0x0c4c8628(uRam20115a88,0x50,0x1e);
  func_0x0c4c8bf8(uRam20115a88,3);
  func_0x0c4c8830(uRam20115a88,1,0);
  FUN_0c3ff898(uRam20115a88,0x2010d00c,0xb2,0);
  func_0x0c4c9188(uRam20115a88,1,0);
  func_0x0c4c8900(uRam20115a88,0x7f,0);
  func_0x0c4c8960(uRam20115a88,1);
  func_0x0c4c8960(iRam20115a8c,1);
  func_0x0c4c8960(uRam20115a90,1);
  func_0x0c4c8960(uRam20115a80,1);
  func_0x0c4c8960(uRam20115a84,1);
  func_0x0c4c8960(uRam20115a94,1);
  func_0x0c4c8960(**(undefined4 **)(unaff_r7 + 0x10),1);
  func_0x0c4c8960(uRam20115aa4,1);
  uRam20115ab0 = func_0x0c4c8f30();
  FUN_0c3ff898(uRam20115ab0,0x2010cf10,0xff,0);
  func_0x0c4c8830(uRam20115ab0,2,0);
  func_0x0c4c8420(uRam20115ab0,0x128);
  func_0x0c4c8bf8(uRam20115ab0,0);
  iVar2 = FUN_0c3fb858();
  if ((((iVar2 == 0xc) || (iVar2 = FUN_0c3fb858(), iVar2 == 0xd)) ||
      (iVar2 = FUN_0c3fb858(), iVar2 == 3)) || (iVar2 = FUN_0c3fb858(), iVar2 == 0xe)) {
    func_0x0c4c9188(uRam20115ab0,9,0,0x32);
  }
  else {
    func_0x0c4c9188(*_FUN_0c4e7b24,9,0);
  }
  uVar3 = func_0x0c4c81e0();
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c8628(uVar3,0x13a,0x200007d1);
  func_0x0c4c9188(uVar3,1,0xe,0x1a6);
  *(undefined2 *)(unaff_r7 + 0x40) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x42) = 0x22;
  func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0x40),0);
  *(undefined2 *)(unaff_r7 + 0x44) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x46) = 0x22;
  func_0x0c4c7b10(uVar3,*(undefined4 *)(unaff_r7 + 0x44),0);
  uVar4 = func_0x0c4c8f30(uVar3);
  uVar5 = FUN_0c125c38(0x2cbbbb94);
  func_0x0c4c9490(uVar4,uVar5);
  *(undefined1 *)(unaff_r7 + 0x4a) = 0xff;
  *(undefined2 *)(unaff_r7 + 0x48) = 0x2750;
  func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x48),0);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9188(uVar4,1,2,0);
  func_0x0c4c8420(uVar4,0x40);
  func_0x0c4c8bf8(uVar4,3);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  uRam20115aa0 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8420(uRam20115aa0,0x34);
  func_0x0c4c8830(uRam20115aa0,1,0);
  func_0x0c4c8ef0(uRam20115aa0,uVar4,0x14,4);
  FUN_0c3ff898(uRam20115aa0,0x2010cde4,0xff,0);
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    iVar2 = FUN_0c3fb858();
    if (iVar2 == 0x12) {
      func_0x0c4c9188(uVar4,3,0xfffffff0,0);
      func_0x0c4c8ef0(uRam20115aa0,uVar4,0x11,0xfffffff4);
    }
    else {
      func_0x0c4c9188(uVar4,3,2,0);
      func_0x0c4c8ef0(uRam20115aa0,uVar4,0x11,0);
    }
    func_0x0c4c8830(uRam20115aa0,3,0);
  }
  iVar2 = func_0x0c4c8f30(uVar3);
  iRam20115a98 = iVar2;
  uVar4 = FUN_0c125c38(0x2cbbbbb4);
  func_0x0c4c9490(iVar2,uVar4);
  *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
  *(undefined2 *)(unaff_r7 + 0x4c) = 0x2750;
  func_0x0c4c8a70(iRam20115a98,*(undefined4 *)(unaff_r7 + 0x4c),0);
  func_0x0c4c8830(iRam20115a98,2,0);
  func_0x0c4c9188(iRam20115a98,1,0xbe,0);
  func_0x0c4c8420(iRam20115a98,0x40);
  func_0x0c4c8bf8(iRam20115a98,3);
  FUN_0c3ff898(iRam20115a98,0x2010cf10,0xff,0);
  iRam20115a9c = func_0x0c4c8f30(uVar3);
  func_0x0c4c8420(iRam20115a9c,0x34);
  func_0x0c4c8830(iRam20115a9c,1,0);
  func_0x0c4c8ef0(iRam20115a9c,iRam20115a98,0x14,4);
  FUN_0c3ff898(iRam20115a9c,0x2010cde4,0xff,0);
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    func_0x0c4c9188(iRam20115a98,3,0xffffff3e,0);
    func_0x0c4c8830(iRam20115a98,1,0);
    func_0x0c4c8830(iRam20115a9c,2,0);
    iVar2 = FUN_0c3fb858();
    if (iVar2 == 0x12) {
      func_0x0c4c8ef0(iRam20115a9c,iRam20115a98,0x11,0xfffffffe);
    }
    else {
      func_0x0c4c8ef0(iRam20115a9c,iRam20115a98,0x11,0);
    }
  }
  uVar4 = uRam20115ab0;
  uVar3 = uRam20115a90;
  if ((*(int *)(*(int *)(unaff_r7 + 0xc) + 0x5a) - *(int *)(unaff_r7 + 4)) + 0x96 < 0) {
    if (*(int *)(unaff_r7 + 0x18) != 0) goto LAB_0c4e7856;
  }
  else {
    if (*(int *)(unaff_r7 + 0x18) != 0) {
LAB_0c4e7856:
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x18) + 6);
      uVar4 = FUN_0c125c38(0x2cbbbc48);
      func_0x0c4c9490(uVar3,uVar4);
      iVar2 = iRam20115a8c;
      uVar3 = FUN_0c125c38(0x2cbbbc60);
      func_0x0c4c9490(iVar2,uVar3);
      iVar2 = iRam20115a8c;
      if (iRam20115a8c != 0) {
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        FUN_0c988364(iVar2,unaff_r7 + 0x58);
        iVar2 = *(int *)(unaff_r7 + 0x58);
        if (0x50 < iVar2) {
          func_0x0c4c8420(iRam20115a8c,0x50);
        }
        FUN_0c130d20(6,0x2cbbbc78,0x2cb7aa24,0x2cd2ae6c);
        func_0x0c4c9188(iRam20115a8c,1,0x94 - iVar2 / 2,0);
      }
      uVar3 = uRam20115a88;
      uVar4 = FUN_0c125c38(0x2cbb94b8);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c8d60(uRam20115aa0,0x2cbbd668,*(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 9));
      func_0x0c4c8d60(iRam20115a9c,0x2cbbd668,*(undefined1 *)(*(int *)(unaff_r7 + 0x18) + 0x80));
      if (((*(int *)(unaff_r7 + 0x1c) == 0) && (iRam20115a98 != 0)) && (iRam20115a9c != 0)) {
        if (*(byte *)(*(int *)(unaff_r7 + 0x18) + 0x80) < 100) {
          uVar3 = 0xbe;
        }
        else {
          uVar3 = 0xb0;
        }
        func_0x0c4c9188(iRam20115a98,1,uVar3,0);
        func_0x0c4c8ef0(iRam20115a9c,iRam20115a98,0x14,4);
      }
      uVar7 = FUN_0c67ddfc((float)bVar1 / 10.0);
      puVar6 = *(undefined4 **)(unaff_r7 + 0x10);
      func_0x0c4c8d60(*puVar6,0x2cc20494,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      iVar2 = *(int *)(unaff_r7 + 0x18);
      func_0x0c4c8d60(**(undefined4 **)(unaff_r7 + 0x14),0x2cbbd668,*(undefined1 *)(iVar2 + 5));
      func_0x0c4c91b0(uRam20115a94,1);
      func_0x0c4c91b0(*puVar6,1);
      func_0x0c4c91b0(uRam20115aa4,1);
      func_0x0c4c8960(*_FUN_0c4e7b24,1);
      FUN_0c4e6e98(*(undefined4 *)(unaff_r7 + 8),iVar2);
      FUN_0c4e2028(iVar2);
      func_0x0c4c91b0(uRam20115a84,1);
      func_0x0c4c91b0(uRam20115a80,1);
      func_0x0c4c91b0(uRam20115a88,1);
      func_0x0c4c91b0(iRam20115a8c,1);
      func_0x0c4c91b0(uRam20115a90,1);
      return;
    }
    if (1 < bRam20114c10 - 1) {
      uVar3 = FUN_0c125c38(0x2cbbbbd4);
      func_0x0c4c9490(uVar4,uVar3);
      goto LAB_0c4e7cee;
    }
  }
  uVar4 = *_FUN_0c4e7b24;
  uVar3 = FUN_0c125c38(0x2cbbbbf8);
  func_0x0c4c9490(uVar4,uVar3);
  FUN_0c130d20(6,0x2cbbbc1c,0x2cb7aa24,0x2cd2ae94);
LAB_0c4e7cee:
  func_0x0c4c9490(uRam20115aa0,0x2cb2de68);
  func_0x0c4c9490(iRam20115a9c,0x2cb2de68);
  func_0x0c4c9490(**(undefined4 **)(unaff_r7 + 0x10),0x2cb2de68);
  func_0x0c4c9490(**(undefined4 **)(unaff_r7 + 0x14),0x2cb2de68);
  return;
}


