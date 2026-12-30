// FUN_0c4b0a58 @ 0xc4b0a58  (thumb)

void FUN_0c4b0a58(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *unaff_r7;
  
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c84c8();
  uVar1 = func_0x0c4c81e0();
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c8628(uVar1,8);
  func_0x0c4c8500(uVar1,6);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c8cb8(uVar1,*unaff_r7);
  func_0x0c4c8fb8(uVar1);
  func_0x0c4c9188(uVar1,1,0x14,0x1a);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar2,0x124,0x200007d1);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar2,uVar3);
  uVar3 = FUN_0c125c38(0x2cbaeeec);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,1,0x26,0xc);
  func_0x0c4c8090(uVar2);
  func_0x0c4c79b0(uVar2);
  uVar3 = func_0x0c4c81e0();
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c8628(uVar3,8);
  func_0x0c4c8500(uVar3,6);
  *(undefined2 *)(unaff_r7 + 1) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  func_0x0c4c8cb8(uVar3,unaff_r7[1]);
  func_0x0c4c8fb8(uVar3);
  func_0x0c4c8ef0(uVar3,uVar1,0xe);
  uVar4 = func_0x0c4c8f30();
  func_0x0c4c8628(uVar4,0x124,0x200007d1);
  uVar5 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar5);
  uVar5 = FUN_0c125c38(0x2cbaef08);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8ef0(uVar4,uVar2,0xe);
  iVar6 = FUN_0c3fb834();
  if (iVar6 == 0) {
    return;
  }
  func_0x0c4c9188(uVar1,3,0xffffffec,0x1a);
  func_0x0c4c9188(uVar2,3,0xffffffda,0xc);
  func_0x0c4c8ef0(uVar3,uVar1,0xe);
  func_0x0c4c8ef0(uVar4,uVar2,0xe);
  return;
}


