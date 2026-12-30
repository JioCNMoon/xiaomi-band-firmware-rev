// FUN_0c4b5424 @ 0xc4b5424  (thumb)

void FUN_0c4b5424(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_68 [68];
  
  FUN_0c4b40dc(1);
  func_0x0c4c83f8(uRam201136d8,0xff,0);
  if (iRam201136d4 != 0) {
    func_0x0c4c8de8();
    iRam201136d4 = 0;
  }
  func_0x0c4c8a30(uRam201136d8);
  uRam201136d0 = 0;
  uVar1 = FUN_0c9a7244(uRam201136d8);
  FUN_0c9a7288(uVar1,2);
  uVar4 = uRam201136dc;
  uVar2 = FUN_0c125c38(0x2cbaf690);
  iRam201136d4 = FUN_0c40a6c4(uVar4,uVar2,1,&UNK_0c575409,0);
  func_0x0c4c8240(uVar1,3);
  iVar3 = FUN_0c3ff2fc();
  uVar4 = FUN_0c125c38(0x2cbafabc);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar2,uVar4);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c8a70(uVar2,0x999999,0);
  FUN_0c3ff898(uVar2,0x2010ce74,0xff,0);
  func_0x0c4c9188(uVar2,2,0,0x44);
  iVar5 = FUN_0c3ff2fc();
  FUN_0c130d20(6,0x2cbafad4,0x2cb3b960,0x2cd26410,iVar5 + 0xa0);
  func_0x0c4c8980(auStack_68,0,0x40);
  iVar5 = sgateway(iVar3 + 0x180,0,10);
  if (iVar5 == 0x73a1) {
    uVar4 = 0x2cba8fd8;
    goto LAB_0c4b5536;
  }
  if (iVar5 < 0x73a2) {
    if (iVar5 == 0x739f) {
      uVar4 = 0x2cba9014;
      goto LAB_0c4b5536;
    }
    if (iVar5 == 0x73a0) {
      uVar4 = 0x2cba9028;
      goto LAB_0c4b5536;
    }
  }
  else if (iVar5 == 0x823f) {
    uVar4 = 0x2cba9000;
    goto LAB_0c4b5536;
  }
  uVar4 = 0x2cba8fec;
LAB_0c4b5536:
  uVar4 = FUN_0c125c38(uVar4);
  FUN_0c12a8bc(auStack_68,0x40,0x2cb417c4,uVar4);
  uVar4 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar4,auStack_68);
  func_0x0c4c8420(uVar4,0x130);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar4,uVar2,0xe,0,5);
  uVar2 = FUN_0c125c38(0x2cbafae8);
  uVar6 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar6,uVar2);
  func_0x0c4c8420(uVar6,0x130);
  func_0x0c4c8a70(uVar6,0x999999,0);
  FUN_0c3ff898(uVar6,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar6,uVar4,0xe,0,0xf);
  uVar4 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar4,iVar3 + 0x140);
  func_0x0c4c8420(uVar4,0x130);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar4,uVar6,0xe,0,5);
  uVar2 = FUN_0c125c38(0x2cba9054);
  uVar6 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar6,uVar2);
  func_0x0c4c8420(uVar6,0x130);
  func_0x0c4c8a70(uVar6,0x999999,0);
  FUN_0c3ff898(uVar6,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar6,uVar4,0xe,0,0xf);
  uVar4 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar4,iVar3 + 0x80);
  func_0x0c4c8420(uVar4,0x130);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar4,uVar6,0xe,0,5);
  uVar2 = FUN_0c125c38(0x2cba9068);
  uVar6 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar6,uVar2);
  func_0x0c4c8420(uVar6,0x130);
  func_0x0c4c8a70(uVar6,0x999999,0);
  FUN_0c3ff898(uVar6,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar6,uVar4,0xe,0,0xf);
  uVar4 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar4,iVar3 + 0x60);
  func_0x0c4c8420(uVar4,0x130);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar4,uVar6,0xe,0,5);
  uVar2 = FUN_0c125c38(0x2cba9078);
  uVar6 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar6,uVar2);
  func_0x0c4c8420(uVar6,0x130);
  func_0x0c4c8a70(uVar6,0x999999,0);
  FUN_0c3ff898(uVar6,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar6,uVar4,0xe,0,0xf);
  uVar4 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar4,iVar3 + 0x20);
  func_0x0c4c8420(uVar4,0x130);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar4,uVar6,0xe,0,5);
  uVar2 = FUN_0c125c38(0x2cba9088);
  uVar6 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar6,uVar2);
  func_0x0c4c8420(uVar6,0x130);
  func_0x0c4c8a70(uVar6,0x999999,0);
  FUN_0c3ff898(uVar6,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar6,uVar4,0xe,0,0xf);
  uVar4 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar4,iVar3);
  func_0x0c4c8420(uVar4,0x130);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  func_0x0c4c8ef0(uVar4,uVar6,0xe,0,5);
  uVar2 = FUN_0c125c38(0x2cbafb00);
  uVar2 = FUN_0c4b3a20(uVar1,uVar2);
  func_0x0c4c8ef0(uVar2,uVar4,0xe,0,0xf);
  func_0x0c4c83f0(uVar2,&UNK_0c5753f9,7,0);
  func_0x0c4c93c0(uVar1,0x20,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    uVar4 = FUN_0c408ae0(uVar2);
    func_0x0c4c80e8(uVar4,0x34);
  }
  FUN_0c4b3a98(uRam201136dc);
  return;
}


