// FUN_0c4b5de4 @ 0xc4b5de4  (thumb)

void FUN_0c4b5de4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  FUN_0c4b40dc();
  func_0x0c4c83f8(*unaff_r6,0xff,0);
  if (iRam201136d4 != 0) {
    func_0x0c4c8de8();
    iRam201136d4 = 0;
  }
  func_0x0c4c8a30(*unaff_r6);
  uRam201136d0 = 0;
  uVar1 = FUN_0c9a7244(*unaff_r6);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  FUN_0c9a7288(uVar1,2);
  uVar1 = uRam201136dc;
  uVar2 = FUN_0c125c38(0x2cbafb00);
  iRam201136d4 = FUN_0c40a6c4(uVar1,uVar2,1,&UNK_0c575db9);
  func_0x0c4c8240(*unaff_r6,0);
  func_0x0c4c93c0(*unaff_r6,0x14,0);
  iVar3 = FUN_0c3ff2fc();
  uVar1 = FUN_0c125c38(0x2cbafd7c);
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c9490(uVar2,uVar1);
  func_0x0c4c8420(uVar2,0x130);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x14),0);
  FUN_0c3ff898(uVar2,0x2010ce74,0xff,0);
  func_0x0c4c9188(uVar2,2,0,0x44);
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  iVar3 = iVar3 + 0x140;
  func_0x0c4c9490(uVar1,iVar3);
  func_0x0c4c8420(uVar1,0x130);
  FUN_0c3ff898(uVar1,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  uVar2 = FUN_0c125c38(0x2cbafd94);
  uVar4 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c9490(uVar4,uVar2);
  func_0x0c4c8420(uVar4,0x130);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x99;
  func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x10),0);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar4,uVar1,0xe,0);
  uVar1 = func_0x0c4c8d58(*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c7fa0(uVar1,0x2cbae7f4);
  func_0x0c4c8ef0(uVar1,uVar4,0xe,0);
  uVar2 = FUN_0c125c38(0x2cbafda8);
  uVar4 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c9490(uVar4,uVar2);
  func_0x0c4c8420(uVar4,0x130);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x99;
  func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0xc),0);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar4,uVar1,0xe,0);
  uVar1 = FUN_0c125c38(0x2cbafdc0);
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c9490(uVar2,uVar1);
  func_0x0c4c8420(uVar2,0x130);
  FUN_0c3ff898(uVar2,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar2,uVar4,0xe,0);
  uVar1 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c9490(uVar1,0x2cbafdd8);
  func_0x0c4c8420(uVar1,0x130);
  *(undefined2 *)(unaff_r7 + 8) = 0x9999;
  *(undefined1 *)(unaff_r7 + 10) = 0x99;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  FUN_0c3ff898(uVar1,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  FUN_0c130d20(6,0x2cbafdf4,0x2cbafde4,0x2cd2646c);
  iVar5 = func_0x0c4c9518(iVar3,0x2cbae854);
  if ((iVar5 == 0) || (iVar3 = func_0x0c4c9518(iVar3,0x2cbae85c), iVar3 == 0)) {
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
    func_0x0c4c9490(uVar2,0x2cbae864);
    func_0x0c4c8420(uVar2,0x130);
    FUN_0c3ff898(uVar2,0x2010ce74,0xff,0);
  }
  else {
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
    func_0x0c4c9490(uVar2,0x2cbae880);
    func_0x0c4c8420(uVar2,0x130);
    FUN_0c3ff898(uVar2,0x2010ce74,0xff,0);
  }
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  uVar1 = FUN_0c125c38(0x2cbae890);
  uVar4 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c9490(uVar4,uVar1);
  func_0x0c4c8420(uVar4,0x130);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x99;
  func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x1c),0);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  FUN_0c3ff898(uVar4,0x2010ce5c,0x99,0);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c8ef0(uVar4,uVar2,0xd,0);
  uVar1 = FUN_0c125c38(0x2cbae8a8);
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c9490(uVar2,uVar1);
  func_0x0c4c8420(uVar2,0x130);
  *(undefined2 *)(unaff_r7 + 0x18) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x99;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x18),0);
  FUN_0c3ff898(uVar2,0x2010ce74,0xff,0);
  FUN_0c3ff898(uVar2,0x2010ce5c,0x99,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8ef0(uVar2,uVar4,0xd,0);
  FUN_0c4b3a98(uRam201136dc);
  return;
}


