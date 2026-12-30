// FUN_0c58cc08 @ 0xc58cc08  (thumb)

void FUN_0c58cc08(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  int iVar2;
  undefined4 *unaff_r5;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  
  FUN_0c58ad4c(*unaff_r8,0);
  FUN_0c130d20(6,0x2cbdbc18,0x2cbe1664,0x2cd3bdc4);
  FUN_0c588304(0,1,unaff_r8[1]);
  FUN_0c5883fc(1,7,0);
  uVar3 = *unaff_r5;
  uRam2011e6dc = 7;
  uVar1 = FUN_0c125c38(0x2cbe1700);
  FUN_0c40a6c4(uVar3,uVar1,0,0);
  uVar1 = func_0x0c4c8d58(*unaff_r5,0);
  func_0x0c4c7fa0(uVar1,0x2cbe1718);
  func_0x0c4c7c08(uVar1,0x70,0x6c);
  iVar4 = *unaff_r4;
  uVar1 = func_0x0c4c94c0(*unaff_r5);
  *(undefined4 *)(iVar4 + 0x2c) = uVar1;
  iVar4 = FUN_0c3fb858();
  if ((iVar4 == 8) || (iVar4 = FUN_0c3fb858(), iVar4 == 9)) {
    uVar3 = *(undefined4 *)(*unaff_r4 + 0x2c);
    uVar1 = Keyboard(0x2010cef8);
    *(undefined2 *)(unaff_r7 + 5) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
    func_0x0c4c90d8(uVar3,uVar1,unaff_r7[5],0x2cb417c4);
    uVar3 = *(undefined4 *)(*unaff_r4 + 0x2c);
    uVar1 = Keyboard(0x2010d0fc);
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
    func_0x0c4c90d8(uVar3,uVar1,unaff_r7[4],0x2cbbd668);
  }
  else {
    uVar3 = *(undefined4 *)(*unaff_r4 + 0x2c);
    uVar1 = Keyboard(0x2010d0fc);
    *(undefined2 *)(unaff_r7 + 3) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0xff;
    func_0x0c4c90d8(uVar3,uVar1,unaff_r7[3],0x2cbbd668);
    uVar3 = *(undefined4 *)(*unaff_r4 + 0x2c);
    uVar1 = Keyboard(0x2010cef8);
    *(undefined2 *)(unaff_r7 + 2) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
    func_0x0c4c90d8(uVar3,uVar1,unaff_r7[2],0x2cb417c4);
  }
  func_0x0c4c8208(*(undefined4 *)(*unaff_r4 + 0x2c),2);
  func_0x0c4c9160(*(undefined4 *)(*unaff_r4 + 0x2c),0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x2c),2,0,0xd4);
  uVar1 = func_0x0c4c8f30(*unaff_r5);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar3,0);
  func_0x0c4c8420(uVar1,0x130);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c8830(uVar1,2,0);
  if ((uint)unaff_r8[1] < 0x5a) {
    uVar3 = FUN_0c125c38(0x2cbe1750);
    func_0x0c4c9490(uVar1,uVar3);
    *(undefined2 *)unaff_r7 = 0x263c;
    *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
    func_0x0c4c8a70(uVar1,*unaff_r7,0);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbe1740);
    func_0x0c4c9490(uVar1,uVar3);
    *(undefined2 *)(unaff_r7 + 1) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
    func_0x0c4c8a70(uVar1,unaff_r7[1],0);
  }
  func_0x0c4c9188(uVar1,2,0,0x133);
  uVar3 = *unaff_r5;
  uVar1 = FUN_0c125c38(0x2cbe1760);
  iVar2 = *unaff_r4;
  uVar1 = FUN_0c5669ac(uVar3,uVar1,&UNK_0c64bfd5,0);
  iVar4 = *unaff_r4;
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(iVar4 + 0x34),0x144,0x50);
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0x34),0x28,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x34),5,0,0xfffffffc);
  FUN_0c46bc48(0);
  LOG10E(0xe);
  return;
}


