// FUN_0c508610 @ 0xc508610  (thumb)

void FUN_0c508610(void)

{
  undefined4 uVar1;
  uint in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  undefined4 *puVar3;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 4),0x2cbc0cd0);
    uVar2 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc0d04);
    func_0x0c4c9490(uVar2,uVar1);
    *(undefined2 *)(unaff_r7 + 8) = 0x8b4a;
    *(undefined1 *)(unaff_r7 + 10) = 0xff;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 8),0);
    *(undefined2 *)(unaff_r7 + 0xc) = 0x8b4a;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
    FUN_0c99fdcc(*unaff_r6,0,*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined2 *)(unaff_r7 + 0x10) = 0x8b4a;
    *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
    FUN_0c99fdcc(*unaff_r6,1,*(undefined4 *)(unaff_r7 + 0x10));
  }
  else if (in_r3 < 0x3d) {
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 4),0x2cbc0d18);
    uVar2 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc0d4c);
    func_0x0c4c9490(uVar2,uVar1);
    *(undefined2 *)(unaff_r7 + 0x14) = 0xe61b;
    *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x14),0);
    *(undefined2 *)(unaff_r7 + 0x18) = 0xe61b;
    *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
    FUN_0c99fdcc(*unaff_r6,0,*(undefined4 *)(unaff_r7 + 0x18));
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xe61b;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
    FUN_0c99fdcc(*unaff_r6,1,*(undefined4 *)(unaff_r7 + 0x1c));
  }
  else if (in_r3 < 0x56) {
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 4),0x2cbc0d60);
    uVar2 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc0d94);
    func_0x0c4c9490(uVar2,uVar1);
    *(undefined2 *)(unaff_r7 + 0x20) = 0xff7b;
    *(undefined1 *)(unaff_r7 + 0x22) = 0x2f;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x20),0);
    *(undefined2 *)(unaff_r7 + 0x24) = 0xff7b;
    *(undefined1 *)(unaff_r7 + 0x26) = 0x2f;
    FUN_0c99fdcc(*unaff_r6,0,*(undefined4 *)(unaff_r7 + 0x24));
    *(undefined2 *)(unaff_r7 + 0x28) = 0xff7b;
    *(undefined1 *)(unaff_r7 + 0x2a) = 0x2f;
    FUN_0c99fdcc(*unaff_r6,1,*(undefined4 *)(unaff_r7 + 0x28));
  }
  else if (in_r3 < 0x65) {
    func_0x0c4c7fa0(**(undefined4 **)(unaff_r7 + 4),0x2cbc0dac);
    uVar2 = *unaff_r5;
    uVar1 = FUN_0c125c38(0x2cbc0de0);
    func_0x0c4c9490(uVar2,uVar1);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0xbfff;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0x4c;
    func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 0x2c),0);
    *(undefined2 *)(unaff_r7 + 0x30) = 0xbfff;
    *(undefined1 *)(unaff_r7 + 0x32) = 0x4c;
    FUN_0c99fdcc(*unaff_r6,0,*(undefined4 *)(unaff_r7 + 0x30));
    *(undefined2 *)(unaff_r7 + 0x34) = 0xbfff;
    *(undefined1 *)(unaff_r7 + 0x36) = 0x4c;
    FUN_0c99fdcc(*unaff_r6,1,*(undefined4 *)(unaff_r7 + 0x34));
  }
  func_0x0c4c8420(*unaff_r5,0x140);
  func_0x0c4c8628(**(undefined4 **)(unaff_r7 + 4),0x130,0x3e);
  func_0x0c4c8bf8(*unaff_r5,3);
  EsdDetectMode(*unaff_r5,0);
  func_0x0c4c8830(*unaff_r5,2,0);
  func_0x0c4c9188(*unaff_r6,2,0,0x3c);
  func_0x0c4c8ef0(*unaff_r5,*unaff_r6,0xe,0);
  puVar3 = *(undefined4 **)(unaff_r7 + 4);
  func_0x0c4c8ef0(*puVar3,*unaff_r5,0xe,0);
  func_0x0c4c8420(*unaff_r4,0x130);
  func_0x0c4c8830(*unaff_r4,2,0);
  FwRetryCnt(*unaff_r4,0);
  uVar2 = *unaff_r4;
  uVar1 = FUN_0c125c38(0x2cbc0df4);
  func_0x0c4c9490(uVar2,uVar1);
  func_0x0c4c8da0(*unaff_r4,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x3a) = 0x99;
  *(undefined2 *)(unaff_r7 + 0x38) = 0x9999;
  func_0x0c4c8a70(*unaff_r4,*(undefined4 *)(unaff_r7 + 0x38),0);
  uVar2 = *unaff_r4;
  uVar1 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar2,uVar1,0);
  *(undefined2 *)(unaff_r7 + 0x3c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x3e) = 0xff;
  func_0x0c4c8a70(*unaff_r9,*(undefined4 *)(unaff_r7 + 0x3c),0);
  FUN_0c3ff898(*unaff_r9,0x2010cde4,0xff,0);
  func_0x0c4c8090(*unaff_r4);
  func_0x0c4c79b0(*unaff_r4);
  func_0x0c4c8ef0(*unaff_r4,*puVar3,0xe,0);
  func_0x0c4c8ef0(*unaff_r9,*unaff_r4,0xe,0);
  func_0x0c4c83f8(*unaff_r8,0);
  func_0x0c4c8628(*unaff_r8,0x30);
  func_0x0c4c9188(*unaff_r8,5,0,0xfffffffc);
  FUN_0c9884ec(*unaff_r8,0x2cbc028c);
  func_0x0c4c9570(*unaff_r8,&UNK_0c5c81a1);
  func_0x0c4c83f0(*unaff_r8,&UNK_0c5c81a1,7,0);
  return;
}


