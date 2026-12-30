// FUN_0c58cad0 @ 0xc58cad0  (thumb)

void FUN_0c58cad0(void)

{
  undefined4 uVar1;
  int in_r3;
  int iVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int iVar3;
  undefined2 unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(in_r3 + 0x2c);
  uVar1 = Keyboard(0x2010d0fc);
  *(undefined2 *)(unaff_r7 + 4) = unaff_r6;
  *(char *)((int)unaff_r7 + 0x12) = (char)unaff_r6;
  func_0x0c4c90d8(uVar4,uVar1,unaff_r7[4],0x2cbbd668);
  func_0x0c4c8208(*(undefined4 *)(*unaff_r4 + 0x2c),2);
  func_0x0c4c9160(*(undefined4 *)(*unaff_r4 + 0x2c),0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x2c),2,0,0xd4);
  uVar1 = func_0x0c4c8f30(*unaff_r5);
  uVar4 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar4,0);
  func_0x0c4c8420(uVar1,0x130);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c8830(uVar1,2,0);
  if (*(uint *)(unaff_r8 + 4) < 0x5a) {
    uVar4 = FUN_0c125c38(0x2cbe1750);
    func_0x0c4c9490(uVar1,uVar4);
    *(undefined2 *)unaff_r7 = 0x263c;
    *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
    func_0x0c4c8a70(uVar1,*unaff_r7,0);
  }
  else {
    uVar4 = FUN_0c125c38(0x2cbe1740);
    func_0x0c4c9490(uVar1,uVar4);
    *(undefined2 *)(unaff_r7 + 1) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
    func_0x0c4c8a70(uVar1,unaff_r7[1],0);
  }
  func_0x0c4c9188(uVar1,2,0,0x133);
  uVar4 = *unaff_r5;
  uVar1 = FUN_0c125c38(0x2cbe1760);
  iVar3 = *unaff_r4;
  uVar1 = FUN_0c5669ac(uVar4,uVar1,&UNK_0c64bfd5,0);
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x34) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(iVar2 + 0x34),0x144,0x50);
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0x34),0x28,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x34),5,0,0xfffffffc);
  FUN_0c46bc48(0);
  LOG10E(0xe);
  return;
}


