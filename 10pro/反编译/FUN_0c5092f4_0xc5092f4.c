// FUN_0c5092f4 @ 0xc5092f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5092f4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  undefined4 uVar4;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  
  *unaff_r10 = param_1;
  func_0x0c4c8628(param_1,0x144,0x58);
  func_0x0c4c9188(*unaff_r10,5);
  *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x22;
  func_0x0c4c8cb8(*unaff_r10,*(undefined4 *)(unaff_r7 + 0x18));
  iVar3 = *unaff_r10;
  uVar1 = FUN_0c125c38(0x2cbc068c);
  FUN_0c988688(iVar3,uVar1);
  func_0x0c4c83f0(*unaff_r10,&UNK_0c5c8c39,7);
  uRam20117624 = func_0x0c4c8d58();
  *(undefined4 *)(unaff_r7 + 8) = 0x20117624;
  uRam2011761c = func_0x0c4c8f30();
  uRam20117620 = func_0x0c4c8f30();
  uRam20117618 = func_0x0c4c8f30();
  uRam20117614 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r7 + 0xc) = 0x20117614;
  uRam20117610 = FUN_0c988474();
  iVar2 = *unaff_r9;
  iVar3 = *unaff_r11;
  *(int *)(unaff_r7 + 4) = iVar2;
  if (((iVar2 != 0) && (*unaff_r10 != 0)) && (iVar3 != 0)) {
    uVar1 = FUN_0c125c38(0x2cbc0f98);
    func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 4),uVar1);
    *(int *)(unaff_r7 + 4) = *unaff_r10;
    uVar1 = FUN_0c125c38(0x2cbc068c);
    FUN_0c988688(*(undefined4 *)(unaff_r7 + 4),uVar1);
    func_0x0c4c8090(*unaff_r9);
    iVar3 = func_0x0c4c79b0(*unaff_r9);
    func_0x0c4c9188(*unaff_r11,2,0,(0xf8 - iVar3) / 2 + 0x38);
    func_0x0c4c8ef0(*unaff_r9,*unaff_r11,0xe,0);
    iVar3 = *unaff_r11;
  }
  if (6 < bRam20117518 - 1) {
    func_0x0c4c91b0(iVar3,1);
    func_0x0c4c91b0(*unaff_r9,1);
    func_0x0c4c91b0(*unaff_r10,1);
    func_0x0c4c8960(**(undefined4 **)(unaff_r7 + 8),1);
    func_0x0c4c8960(uRam2011761c,1);
    func_0x0c4c8960(uRam20117620,1);
    func_0x0c4c8960(uRam20117618,1);
    func_0x0c4c8960(**(undefined4 **)(unaff_r7 + 0xc),1);
    func_0x0c4c8960(uRam20117610,1);
    return;
  }
  func_0x0c4c8960();
  func_0x0c4c8960(*unaff_r9,1);
  func_0x0c4c8960(*unaff_r10,1);
  func_0x0c4c91b0(**(undefined4 **)(unaff_r7 + 8),1);
  func_0x0c4c91b0(uRam2011761c,1);
  func_0x0c4c91b0(uRam20117620,1);
  func_0x0c4c91b0(uRam20117618,1);
  func_0x0c4c91b0(**(undefined4 **)(unaff_r7 + 0xc),1);
  func_0x0c4c91b0(uRam20117610,1);
  func_0x0c4c8628(**(undefined4 **)(unaff_r7 + 8),0x170,0x3c);
  func_0x0c4c9188(**(undefined4 **)(unaff_r7 + 8),2,0,0x9d);
  FwUpgradeStage(uRam20117618,0);
  uVar4 = **(undefined4 **)(unaff_r7 + 0xc);
  uVar1 = Keyboard(0x2010cdd8);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8980(unaff_r7 + 0x90,0,0x40);
  func_0x0c4c8980(unaff_r7 + 100,0,0x2c);
  uVar1 = uRam20117514;
  *(undefined4 *)(unaff_r7 + 0x58) = uRam20117510;
  *(undefined4 *)(unaff_r7 + 0x5c) = uVar1;
  FUN_0c134a70(unaff_r7 + 0x58,unaff_r7 + 100);
  *(int *)(unaff_r7 + 0x78) = *(int *)(unaff_r7 + 0x78) + 0x76c;
  *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + 1;
  uVar1 = FUN_0c125c38(0x2cbc0fb8);
  FUN_0c12a8bc(unaff_r7 + 0x90,0x40,uVar1,*(undefined4 *)(unaff_r7 + 0x78));
  func_0x0c4c9490(**(undefined4 **)(unaff_r7 + 0xc),unaff_r7 + 0x90);
  func_0x0c4c9188(**(undefined4 **)(unaff_r7 + 0xc),5,0,0xffffffb0);
  func_0x0c4c8d60(uRam20117620,0x2cbbd668,uRam20117508);
  switch(bRam20117518) {
  case 1:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc0fdc);
    uVar1 = uRam2011761c;
    uVar4 = FUN_0c125c38(0x2cbc1010);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar4);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x82ff;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x84;
    func_0x0c4c8a70(uRam2011761c,*(undefined4 *)(unaff_r7 + 0x1c),0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0x82ff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0x84;
    func_0x0c4c8a70(uRam20117620,*(undefined4 *)(unaff_r7 + 0x20),0);
    uVar1 = _FUN_0c50925c;
    break;
  case 2:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc1054);
    uVar1 = uRam2011761c;
    uVar4 = FUN_0c125c38(0x2cbc1090);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar4);
    *(undefined2 *)(unaff_r7 + 0x24) = 0xa9ff;
    *(undefined1 *)(unaff_r7 + 0x26) = 0x28;
    func_0x0c4c8a70(uRam2011761c,*(undefined4 *)(unaff_r7 + 0x24),0);
    *(undefined2 *)(unaff_r7 + 0x28) = 0xa9ff;
    *(undefined1 *)(unaff_r7 + 0x2a) = 0x28;
    func_0x0c4c8a70(uRam20117620,*(undefined4 *)(unaff_r7 + 0x28),0);
    uVar1 = 0x2cbc10b8;
    break;
  case 3:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc10e4);
    uVar1 = uRam2011761c;
    uVar4 = FUN_0c125c38(0x2cbc111c);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar4);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0xc6ee;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0x11;
    func_0x0c4c8a70(uRam2011761c,*(undefined4 *)(unaff_r7 + 0x2c),0);
    *(undefined2 *)(unaff_r7 + 0x30) = 0xc6ee;
    *(undefined1 *)(unaff_r7 + 0x32) = 0x11;
    func_0x0c4c8a70(uRam20117620,*(undefined4 *)(unaff_r7 + 0x30),0);
    uVar1 = 0x2cbc1140;
    break;
  case 4:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc1168);
    uVar1 = uRam2011761c;
    uVar4 = FUN_0c125c38(0x2cbc11a0);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar4);
    *(undefined2 *)(unaff_r7 + 0x34) = 0xd3b2;
    *(undefined1 *)(unaff_r7 + 0x36) = 0x1b;
    func_0x0c4c8a70(uRam2011761c,*(undefined4 *)(unaff_r7 + 0x34),0);
    *(undefined2 *)(unaff_r7 + 0x38) = 0xd3b2;
    *(undefined1 *)(unaff_r7 + 0x3a) = 0x1b;
    func_0x0c4c8a70(uRam20117620,*(undefined4 *)(unaff_r7 + 0x38),0);
    uVar1 = 0x2cbc11c4;
    break;
  case 5:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc11ec);
    uVar1 = uRam2011761c;
    uVar4 = FUN_0c125c38(0x2cbc1228);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar4);
    *(undefined2 *)(unaff_r7 + 0x3c) = 0xd35e;
    *(undefined1 *)(unaff_r7 + 0x3e) = 0x1b;
    func_0x0c4c8a70(uRam2011761c,*(undefined4 *)(unaff_r7 + 0x3c),0);
    *(undefined2 *)(unaff_r7 + 0x40) = 0xd35e;
    *(undefined1 *)(unaff_r7 + 0x42) = 0x1b;
    func_0x0c4c8a70(uRam20117620,*(undefined4 *)(unaff_r7 + 0x40),0);
    uVar1 = 0x2cbc1248;
    break;
  case 6:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc126c);
    uVar1 = uRam2011761c;
    uVar4 = FUN_0c125c38(0x2cbc12a4);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar4);
    *(undefined2 *)(unaff_r7 + 0x44) = 0xdb22;
    *(undefined1 *)(unaff_r7 + 0x46) = 0x8b;
    func_0x0c4c8a70(uRam2011761c,*(undefined4 *)(unaff_r7 + 0x44),0);
    *(undefined2 *)(unaff_r7 + 0x48) = 0xdb22;
    *(undefined1 *)(unaff_r7 + 0x4a) = 0x8b;
    func_0x0c4c8a70(uRam20117620,*(undefined4 *)(unaff_r7 + 0x48),0);
    uVar1 = 0x2cbc12c8;
    break;
  case 7:
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 8),0x2cbc12f0);
    uVar1 = uRam2011761c;
    uVar4 = FUN_0c125c38(0x2cbc1328);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar4);
    *(undefined2 *)(unaff_r7 + 0x4c) = 0xbb00;
    *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
    func_0x0c4c8a70(uRam2011761c,*(undefined4 *)(unaff_r7 + 0x4c),0);
    *(undefined2 *)(unaff_r7 + 0x50) = 0xbb00;
    *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
    func_0x0c4c8a70(uRam20117620,*(undefined4 *)(unaff_r7 + 0x50),0);
    uVar1 = 0x2cbc134c;
    break;
  default:
    goto LAB_0c509014;
  }
  uVar4 = uRam20117618;
  uVar1 = FUN_0c125c38(uVar1);
  func_0x0c4c9490(uVar4,uVar1);
LAB_0c509014:
  uVar1 = uRam20117620;
  uVar4 = Keyboard(FUN_0c50925c);
  func_0x0c4c8e78(uVar1,uVar4,0);
  func_0x0c4c8628(uRam20117620,0x200007d1);
  func_0x0c4c8830(uRam20117620,2,0);
  func_0x0c4c8090(uRam20117620);
  uVar1 = uRam2011761c;
  uVar4 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar1,uVar4,0);
  func_0x0c4c8628(uRam2011761c,0x200007d1);
  func_0x0c4c8090(uRam2011761c);
  iVar3 = func_0x0c4c8100(uRam2011761c);
  iVar2 = func_0x0c4c8100(uRam20117620);
  if (iVar3 + iVar2 < 0x125) {
    iVar3 = ((0x124 - iVar3) - iVar2) / 2;
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9188(uRam20117620,3,-0x10 - iVar3,0x47);
      func_0x0c4c8ef0(uRam2011761c,uRam20117620,0x11,0xfffffff4);
      uVar1 = 3;
      goto LAB_0c5090ba;
    }
    func_0x0c4c9188(uRam20117620,1,iVar3 + 0x10,0x47);
    func_0x0c4c8ef0(uRam2011761c,uRam20117620,0x14,0xc);
  }
  else {
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188(uRam20117620,3,0xfffffff0,0x47);
      func_0x0c4c8ef0(uRam2011761c,uRam20117620,0x11,0xfffffff4);
      func_0x0c4c8420(uRam2011761c,0x124 - iVar2);
      uVar1 = 3;
      goto LAB_0c5090ba;
    }
    func_0x0c4c9188(uRam20117620,1,0x10,0x47);
    func_0x0c4c8ef0(uRam2011761c,uRam20117620,0x14,0xc);
    func_0x0c4c8420(uRam2011761c,0x124 - iVar2);
  }
  uVar1 = 1;
LAB_0c5090ba:
  func_0x0c4c8830(uRam2011761c,uVar1,0);
  func_0x0c4c8bf8(uRam2011761c,3);
  func_0x0c4c8bf8(uRam20117618,0);
  func_0x0c4c8830(uRam20117618,2,0);
  *(undefined1 *)(unaff_r7 + 0x56) = 0x99;
  *(undefined2 *)(unaff_r7 + 0x54) = 0x9999;
  func_0x0c4c8a70(uRam20117618,*(undefined4 *)(unaff_r7 + 0x54),0);
  uVar1 = uRam20117618;
  uVar4 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar1,uVar4,0);
  uVar1 = uRam20117618;
  func_0x0c4c89c0(uRam20117618,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c8628(uRam20117618,0x130,0x200007d1);
  func_0x0c4c8090(uRam20117618);
  iVar3 = func_0x0c4c79b0(uRam20117618);
  if (iVar3 < 0x70) {
    func_0x0c4c9188(uRam20117618,5,0,-0x86 - (0x6f - iVar3) / 2);
  }
  else {
    func_0x0c4c80e8(uRam20117618,0x6f);
    func_0x0c4c8bf8(uRam20117618,3);
    func_0x0c4c9188(uRam20117618,5,0,0xffffff7a);
  }
  func_0x0c4c83f8(uRam20117610,0);
  func_0x0c4c8628(uRam20117610,0x30);
  func_0x0c4c9188(uRam20117610,5,0,0xfffffff8);
  FUN_0c9884ec(uRam20117610,0x2cbc028c);
  func_0x0c4c83f0(uRam20117610,&UNK_0c5c8c09,7,0);
  return;
}


