// FUN_0c508eb8 @ 0xc508eb8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c508eb8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uVar4;
  int unaff_r11;
  
  func_0x0c4c9188(*param_1,2,0,0x9d);
  FwUpgradeStage(*unaff_r4,0);
  uVar4 = **(undefined4 **)(unaff_r7 + 0xc);
  uVar1 = Keyboard(0x2010cdd8);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8980(unaff_r7 + 0x90,0,0x40);
  func_0x0c4c8980(unaff_r7 + 100,0,0x2c);
  uVar1 = *(undefined4 *)(unaff_r11 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar1;
  FUN_0c134a70(unaff_r7 + 0x58,unaff_r7 + 100);
  *(int *)(unaff_r7 + 0x78) = *(int *)(unaff_r7 + 0x78) + 0x76c;
  *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + 1;
  uVar1 = FUN_0c125c38(0x2cbc0fb8);
  FUN_0c12a8bc(unaff_r7 + 0x90,0x40,uVar1,*(undefined4 *)(unaff_r7 + 0x78));
  func_0x0c4c9490(**(undefined4 **)(unaff_r7 + 0xc),unaff_r7 + 0x90);
  func_0x0c4c9188(**(undefined4 **)(unaff_r7 + 0xc),5,0,0xffffffb0);
  func_0x0c4c8d60(*unaff_r6,0x2cbbd668,*(undefined1 *)(unaff_r11 + 0x40));
  switch(*(undefined1 *)(unaff_r11 + 0x50)) {
  case 1:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc0fdc);
    uVar4 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc1010);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar1);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x82ff;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x84;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x1c),0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0x82ff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0x84;
    func_0x0c4c8a70(*unaff_r6,*(undefined4 *)(unaff_r7 + 0x20),0);
    uVar1 = _FUN_0c50925c;
    break;
  case 2:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc1054);
    uVar4 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc1090);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar1);
    *(undefined2 *)(unaff_r7 + 0x24) = 0xa9ff;
    *(undefined1 *)(unaff_r7 + 0x26) = 0x28;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x24),0);
    *(undefined2 *)(unaff_r7 + 0x28) = 0xa9ff;
    *(undefined1 *)(unaff_r7 + 0x2a) = 0x28;
    func_0x0c4c8a70(*unaff_r6,*(undefined4 *)(unaff_r7 + 0x28),0);
    uVar1 = 0x2cbc10b8;
    break;
  case 3:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc10e4);
    uVar4 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc111c);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar1);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0xc6ee;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0x11;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x2c),0);
    *(undefined2 *)(unaff_r7 + 0x30) = 0xc6ee;
    *(undefined1 *)(unaff_r7 + 0x32) = 0x11;
    func_0x0c4c8a70(*unaff_r6,*(undefined4 *)(unaff_r7 + 0x30),0);
    uVar1 = 0x2cbc1140;
    break;
  case 4:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc1168);
    uVar4 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc11a0);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar1);
    *(undefined2 *)(unaff_r7 + 0x34) = 0xd3b2;
    *(undefined1 *)(unaff_r7 + 0x36) = 0x1b;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x34),0);
    *(undefined2 *)(unaff_r7 + 0x38) = 0xd3b2;
    *(undefined1 *)(unaff_r7 + 0x3a) = 0x1b;
    func_0x0c4c8a70(*unaff_r6,*(undefined4 *)(unaff_r7 + 0x38),0);
    uVar1 = 0x2cbc11c4;
    break;
  case 5:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc11ec);
    uVar4 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc1228);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar1);
    *(undefined2 *)(unaff_r7 + 0x3c) = 0xd35e;
    *(undefined1 *)(unaff_r7 + 0x3e) = 0x1b;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x3c),0);
    *(undefined2 *)(unaff_r7 + 0x40) = 0xd35e;
    *(undefined1 *)(unaff_r7 + 0x42) = 0x1b;
    func_0x0c4c8a70(*unaff_r6,*(undefined4 *)(unaff_r7 + 0x40),0);
    uVar1 = 0x2cbc1248;
    break;
  case 6:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc126c);
    uVar4 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc12a4);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar1);
    *(undefined2 *)(unaff_r7 + 0x44) = 0xdb22;
    *(undefined1 *)(unaff_r7 + 0x46) = 0x8b;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x44),0);
    *(undefined2 *)(unaff_r7 + 0x48) = 0xdb22;
    *(undefined1 *)(unaff_r7 + 0x4a) = 0x8b;
    func_0x0c4c8a70(*unaff_r6,*(undefined4 *)(unaff_r7 + 0x48),0);
    uVar1 = 0x2cbc12c8;
    break;
  case 7:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc12f0);
    uVar4 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc1328);
    func_0x0c4c8d60(uVar4,0x2cb417c4,uVar1);
    *(undefined2 *)(unaff_r7 + 0x4c) = 0xbb00;
    *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x4c),0);
    *(undefined2 *)(unaff_r7 + 0x50) = 0xbb00;
    *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
    func_0x0c4c8a70(*unaff_r6,*(undefined4 *)(unaff_r7 + 0x50),0);
    uVar1 = 0x2cbc134c;
    break;
  default:
    goto LAB_0c509014;
  }
  uVar4 = *unaff_r4;
  uVar1 = FUN_0c125c38(uVar1);
  func_0x0c4c9490(uVar4,uVar1);
LAB_0c509014:
  uVar4 = *unaff_r6;
  uVar1 = Keyboard(0x2010cdcc);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8628(*unaff_r6,0x200007d1);
  func_0x0c4c8830(*unaff_r6,2,0);
  func_0x0c4c8090(*unaff_r6);
  uVar4 = *unaff_r5;
  uVar1 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8628(*unaff_r5,0x200007d1);
  func_0x0c4c8090(*unaff_r5);
  iVar2 = func_0x0c4c8100(*unaff_r5);
  iVar3 = func_0x0c4c8100(*unaff_r6);
  if (iVar2 + iVar3 < 0x125) {
    iVar2 = ((0x124 - iVar2) - iVar3) / 2;
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(*unaff_r6,3,-0x10 - iVar2,0x47);
      func_0x0c4c8ef0(*unaff_r5,*unaff_r6,0x11,0xfffffff4);
      uVar1 = 3;
      goto LAB_0c5090ba;
    }
    func_0x0c4c9188(*unaff_r6,1,iVar2 + 0x10,0x47);
    func_0x0c4c8ef0(*unaff_r5,*unaff_r6,0x14,0xc);
  }
  else {
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9188(*unaff_r6,3,0xfffffff0,0x47);
      func_0x0c4c8ef0(*unaff_r5,*unaff_r6,0x11,0xfffffff4);
      func_0x0c4c8420(*unaff_r5,0x124 - iVar3);
      uVar1 = 3;
      goto LAB_0c5090ba;
    }
    func_0x0c4c9188(*unaff_r6,1,0x10,0x47);
    func_0x0c4c8ef0(*unaff_r5,*unaff_r6,0x14,0xc);
    func_0x0c4c8420(*unaff_r5,0x124 - iVar3);
  }
  uVar1 = 1;
LAB_0c5090ba:
  func_0x0c4c8830(*unaff_r5,uVar1,0);
  func_0x0c4c8bf8(*unaff_r5,3);
  func_0x0c4c8bf8(*unaff_r4,0);
  func_0x0c4c8830(*unaff_r4,2,0);
  *(undefined1 *)(unaff_r7 + 0x56) = 0x99;
  *(undefined2 *)(unaff_r7 + 0x54) = 0x9999;
  func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x54),0);
  uVar4 = *unaff_r4;
  uVar1 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar4,uVar1,0);
  uVar1 = *unaff_r4;
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c8628(*unaff_r4,0x130,0x200007d1);
  func_0x0c4c8090(*unaff_r4);
  iVar2 = func_0x0c4c79b0(*unaff_r4);
  if (iVar2 < 0x70) {
    func_0x0c4c9188(*unaff_r4,5,0,-0x86 - (0x6f - iVar2) / 2);
  }
  else {
    func_0x0c4c80e8(*unaff_r4,0x6f);
    func_0x0c4c8bf8(*unaff_r4,3);
    func_0x0c4c9188(*unaff_r4,5,0,0xffffff7a);
  }
  func_0x0c4c83f8(*unaff_r8,0);
  func_0x0c4c8628(*unaff_r8,0x30);
  func_0x0c4c9188(*unaff_r8,5,0,0xfffffff8);
  FUN_0c9884ec(*unaff_r8,0x2cbc028c);
  func_0x0c4c83f0(*unaff_r8,&UNK_0c5c8c09,7,0);
  return;
}


