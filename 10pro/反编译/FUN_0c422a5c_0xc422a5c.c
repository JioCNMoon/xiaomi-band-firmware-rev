// FUN_0c422a5c @ 0xc422a5c  (thumb)

void FUN_0c422a5c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0c4c8d58(param_1,0);
  if (param_2 == 5) {
    func_0x0c4c7fa0(uVar1,0x2cb92c88);
    func_0x0c4c9188(uVar1,2,0);
    uVar2 = FUN_0c125c38(0x2cb91cd8);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    uVar3 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar3,0x2010cf04,0xff,0);
    func_0x0c4c8628(uVar3,0xfb,0x28);
    func_0x0c4c9490(uVar3,uVar2);
    func_0x0c4c8830(uVar3,1,0);
    func_0x0c4c8a70(uVar3,uStack_2c,0);
    func_0x0c4c8bf8(uVar3,3);
    func_0x0c4c9188(uVar3,1,0x4e,0x1a);
    uVar2 = FUN_0c125c38(0x2cb92ba8);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    uVar3 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar3,0x2010cee0,0xff,0);
    func_0x0c4c8d78(uVar3,0x40,0);
    func_0x0c4c8628(uVar3,0x138,0x200007d1);
  }
  else {
    func_0x0c4c7fa0(uVar1,0x2cb92cb4);
    func_0x0c4c9188(uVar1,2,0);
    uVar2 = FUN_0c125c38(0x2cb91cd8);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x7c160);
    uVar3 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar3,0x2010cf04,0xff,0);
    func_0x0c4c8628(uVar3,0xfb,0x28);
    func_0x0c4c9490(uVar3,uVar2);
    func_0x0c4c8830(uVar3,1,0);
    func_0x0c4c8a70(uVar3,uStack_2c,0);
    func_0x0c4c8bf8(uVar3,3);
    func_0x0c4c9188(uVar3,1,0x4e,0x1a);
    uVar2 = FUN_0c125c38(0x2cb92cdc);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x7c160);
    uVar3 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar3,0x2010cee0,0xff,0);
    func_0x0c4c8d78(uVar3,0x40,0);
    func_0x0c4c8628(uVar3,0x138,0x200007d1);
  }
  func_0x0c4c9490(uVar3,uVar2);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8a70(uVar3,uStack_2c,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8090(uVar3);
  iVar4 = func_0x0c4c79b0(uVar3);
  if (iVar4 == 0x20) {
    uVar2 = 0x50;
  }
  else {
    iVar4 = func_0x0c4c79b0(uVar3);
    if (iVar4 != 0x40) goto LAB_0c422b66;
    uVar2 = 0x41;
  }
  func_0x0c4c8ef0(uVar3,uVar1,2,0,uVar2);
LAB_0c422b66:
  if (param_2 == 5) {
    uVar1 = FUN_0c125c38(0x2cb92bbc);
    uVar5 = 7;
    uStack_2c = CONCAT22(uStack_2c._2_2_,0xc160);
  }
  else {
    uVar1 = FUN_0c125c38(0x2cb92cf0);
    uVar5 = 0xff;
    uStack_2c = CONCAT22(uStack_2c._2_2_,0xffff);
  }
  uStack_2c._0_3_ = CONCAT12(uVar5,(undefined2)uStack_2c);
  uVar2 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar2,0x2010cee0,0xff,0);
  func_0x0c4c8628(uVar2,200,0x20);
  func_0x0c4c9490(uVar2,uVar1);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8a70(uVar2,uStack_2c,0);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c9188(uVar2,2,0,0x91);
  return;
}


