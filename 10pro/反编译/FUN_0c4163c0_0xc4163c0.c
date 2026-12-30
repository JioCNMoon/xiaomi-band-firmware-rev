// FUN_0c4163c0 @ 0xc4163c0  (thumb)

void FUN_0c4163c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_24;
  
  FUN_0c130d20(4,0x2cb8f01c,0x2cb8e884,0x2cd1c4a0,param_2);
  uVar1 = func_0x0c4c8d58(param_1,0);
  if (param_2 == 1) {
    func_0x0c4c7fa0(uVar1,0x2cb8f040);
    uVar2 = FUN_0c125c38(0x2cb8f070);
    uVar3 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar3,0x2010cef8,0xff,0);
    func_0x0c4c8628(uVar3,0xe4,0x25);
    func_0x0c4c9490(uVar3,uVar2);
    func_0x0c4c8830(uVar3,1,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    func_0x0c4c8bf8(uVar3,3);
    uVar4 = FUN_0c125c38(0x2cb8f084);
    uVar2 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar2,0x2010cee0,0xff,0);
    func_0x0c4c8d78(uVar2,0x40,0);
    func_0x0c4c8628(uVar2,0x138,0x200007d1);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    func_0x0c4c8bf8(uVar2,0);
    uVar4 = FUN_0c125c38(0x2cb8f098);
    uStack_24 = 0x3a75f6;
  }
  else {
    func_0x0c4c7fa0(uVar1,0x2cb8f0b0);
    uVar2 = FUN_0c125c38(0x2cb8f070);
    uVar3 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar3,0x2010cef8,0xff,0);
    func_0x0c4c8628(uVar3,0xe4,0x25);
    func_0x0c4c9490(uVar3,uVar2);
    func_0x0c4c8830(uVar3,1,0);
    func_0x0c4c8a70(uVar3,0x1677ff,0);
    func_0x0c4c8bf8(uVar3,3);
    uVar4 = FUN_0c125c38(0x2cb8f0dc);
    uVar2 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar2,0x2010cee0,0xff,0);
    func_0x0c4c8d78(uVar2,0x40,0);
    func_0x0c4c8628(uVar2,0x138,0x200007d1);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8a70(uVar2,0x3a75f6,0);
    func_0x0c4c8bf8(uVar2,0);
    uVar4 = FUN_0c125c38(0x2cb8f0f0);
    uStack_24 = 0xffffff;
  }
  uVar5 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar5,0x2010cee0,0xff,0);
  func_0x0c4c8628(uVar5,200,0x20);
  func_0x0c4c9490(uVar5,uVar4);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8a70(uVar5,uStack_24,0);
  func_0x0c4c8bf8(uVar5,3);
  func_0x0c4c9188(uVar1,2,0);
  func_0x0c4c9188(uVar3,1,0x4e,0x1a);
  func_0x0c4c8090(uVar2);
  iVar6 = func_0x0c4c79b0(uVar2);
  if (iVar6 == 0x20) {
    uVar3 = 0x50;
  }
  else {
    iVar6 = func_0x0c4c79b0(uVar2);
    if (iVar6 != 0x40) goto LAB_0c416522;
    uVar3 = 0x41;
  }
  func_0x0c4c8ef0(uVar2,uVar1,2,0,uVar3);
LAB_0c416522:
  func_0x0c4c9188(uVar5,2,0,0x91);
  return;
}


