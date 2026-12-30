// FUN_0c50a28c @ 0xc50a28c  (thumb)

void FUN_0c50a28c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r7;
  
  func_0x0c4c8770();
  func_0x0c4c8628();
  func_0x0c4c9188();
  func_0x0c4c93c0();
  func_0x0c4c80a0();
  uVar1 = func_0x0c4c8f30();
  uVar2 = FUN_0c125c38(0x2cbc0330);
  func_0x0c4c9490(uVar1,uVar2);
  FUN_0c3ff898(uVar1,0x2010d06c,0xff);
  func_0x0c4c8420(uVar1,0x134);
  func_0x0c4c8830(uVar1,2);
  func_0x0c4c8bf8(uVar1);
  func_0x0c4c9188(uVar1,2);
  uVar2 = func_0x0c4c81e0();
  *(undefined2 *)(unaff_r7 + 0x80) = 0xe5e5;
  *(undefined1 *)(unaff_r7 + 0x82) = 0xe5;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0x80));
  func_0x0c4c83f8(uVar2,0xff);
  func_0x0c4c8500(uVar2,2);
  func_0x0c4c8770(uVar2);
  func_0x0c4c8628(uVar2,8,0x20);
  uVar3 = func_0x0c4c8f30();
  uVar4 = FUN_0c125c38(0x2cbc15f0);
  func_0x0c4c9490(uVar3,uVar4);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff);
  func_0x0c4c8420(uVar3,0x122);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c8ef0(uVar3,uVar2,0x14,10);
  uVar4 = func_0x0c4c8f30();
  uVar5 = FUN_0c125c38(0x2cbc1d50);
  func_0x0c4c9490(uVar4,uVar5);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff);
  func_0x0c4c8420(uVar4,0x13a);
  func_0x0c4c8bf8(uVar4);
  iVar6 = FUN_0c3fb834();
  if (iVar6 == 0) {
    func_0x0c4c8ef0(uVar2,uVar1,0xd,0);
    func_0x0c4c8ef0(uVar3,uVar2,0x14,10);
    func_0x0c4c8ef0(uVar4,uVar2,0xd,0);
  }
  else {
    func_0x0c4c8ef0(uVar2,uVar1,0xf);
    func_0x0c4c8ef0(uVar3,uVar2,0x11,0xfffffff6);
    func_0x0c4c8ef0(uVar4,uVar2,0xf);
  }
  return;
}


