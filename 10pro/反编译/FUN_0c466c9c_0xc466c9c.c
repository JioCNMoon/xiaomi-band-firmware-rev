// FUN_0c466c9c @ 0xc466c9c  (thumb)

void FUN_0c466c9c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uStack_b8;
  int iStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [64];
  undefined4 auStack_68 [17];
  
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c9490(uVar1,0x2cc124d0);
  func_0x0c4c91b0(uVar1,0x10);
  uVar2 = FUN_0c9a5590(uVar1,0);
  FUN_0c9a55ac(uVar2,0x2cb8bb7c);
  FUN_0c9a563c(uVar2,0);
  func_0x0c4c8770(uVar2,0);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  uVar3 = Keyboard(0x2010d0d8);
  FUN_0c9a5730(uVar2,uVar3);
  iStack_b0 = 0;
  iStack_ac = 0;
  uVar3 = func_0x0c4c9448(uVar2,0,0x5b);
  auStack_68[0] = uVar3;
  uVar4 = Keyboard(0x2010d0d8);
  func_0x0c4c8030(&iStack_b0,0x2cb8bb7c,uVar4,uVar3,0,0x1fffffff,0);
  func_0x0c4c8628(uVar2,iStack_b0 + -0x32,iStack_ac + 5);
  uVar3 = func_0x0c4c86e0(uVar2,0);
  func_0x0c4c7980(uVar3,8);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar3,0x50,0x40);
  func_0x0c4c9490(uVar3,0x2cc124d0);
  uStack_b8 = FUN_0c131664(0);
  iVar5 = FUN_0c134990(&uStack_b8);
  uVar4 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8420(uVar4,0x50);
  func_0x0c4c8bf8(uVar4,1);
  uVar6 = Keyboard(0x2010d024);
  func_0x0c4c8e78(uVar4,uVar6,0);
  func_0x0c4c8830(uVar4,1,0);
  func_0x0c4c9188(uVar4,2,0,0);
  func_0x0c4c8980(auStack_a8,0,0x40);
  FUN_0c12a8bc(auStack_a8,0x40,0x2cbe8724,*(int *)(iVar5 + 0x10) + 1,*(undefined4 *)(iVar5 + 0xc));
  func_0x0c4c9490(uVar4,auStack_a8);
  func_0x0c4c8e30(uVar4,0xb2,0);
  uVar6 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8420(uVar6,0x50);
  func_0x0c4c8bf8(uVar6,1);
  uVar7 = Keyboard(0x2010d024);
  func_0x0c4c8e78(uVar6,uVar7,0);
  func_0x0c4c8830(uVar6,1,0);
  func_0x0c4c8ef0(uVar6,uVar4,0xd,0,0xfffffffc);
  func_0x0c4c8980(auStack_68,0,0x40);
  uVar4 = FUN_0c125c38(*(undefined4 *)(*(int *)(iVar5 + 0x18) * 4 + 0x2cd1a8d4));
  FUN_0c12a8bc(auStack_68,0x40,0x2cb417c4,uVar4);
  func_0x0c4c9490(uVar6,auStack_68);
  func_0x0c4c8e30(uVar6,0xb2,0);
  func_0x0c4c9188(uVar2,7,0,0);
  func_0x0c4c8ef0(uVar3,uVar2,0x14,10,0);
  func_0x0c4c8090(uVar1);
  func_0x0c4c8628(uVar1,iStack_b0 + 0x28,0x55);
  func_0x0c4c9188(uVar1,2,0,10);
  return;
}


