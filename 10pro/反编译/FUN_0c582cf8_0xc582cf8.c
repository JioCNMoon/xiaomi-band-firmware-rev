// FUN_0c582cf8 @ 0xc582cf8  (thumb)

void FUN_0c582cf8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 auStack_e8 [8];
  undefined4 auStack_c8 [8];
  undefined2 uStack_a8;
  undefined1 uStack_a6;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c4c81d8();
  if ((iVar1 == 0) || (iVar1 = func_0x0c4c81d8(param_1), iVar1 == 3)) {
    iVar1 = func_0x0c4c81d8(param_1);
  }
  else {
    FUN_0c130d20(4,0x2cbdfb94,0x2cbdf948,0x2cd3b434);
    func_0x0c4c8a30(param_1);
    iVar1 = func_0x0c4c81d8(param_1);
  }
  if (iVar1 == 0) {
    func_0x0c4c80d0(param_1);
    func_0x0c4c8f30(param_1);
    func_0x0c4c94c0(param_1);
  }
  uVar2 = func_0x0c4c86e0(param_1,0);
  uVar3 = func_0x0c4c86e0(param_1,1);
  uVar4 = func_0x0c4c86e0(param_1,2);
  uVar5 = FUN_0c125c38(0x2cbdfbd8);
  if (param_4 == 0) {
    func_0x0c4c8628(uVar2,0x7c,0x14);
    func_0x0c4c83f8(uVar2,0,0);
    func_0x0c4c8500(uVar2,3,0);
    func_0x0c4c8cb8(uVar2,0x15394c,0x20000);
    func_0x0c4c8500(uVar2,3,0x20000);
    func_0x0c4c83d8(uVar2,0,100);
    func_0x0c4c91b0(uVar2,2);
    func_0x0c4c90a8(uVar2,100,0);
    func_0x0c4c9188(uVar2,0,0,0);
    func_0x0c4c8420(uVar3,0x200007d1);
    uVar6 = Keyboard(0x2010cfdc);
    func_0x0c4c8e78(uVar3,uVar6,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    func_0x0c4c8980(&uStack_a8,0,0x80);
    uStack_a8 = (undefined2)uRam2cb2de68;
    uStack_a6 = (undefined1)((uint)uRam2cb2de68 >> 0x10);
  }
  else {
    func_0x0c4c8628(uVar2,0x7c,0x14);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8500(uVar2,3,0);
    func_0x0c4c8cb8(uVar2,0x47beff,0x20000);
    func_0x0c4c8500(uVar2,3,0x20000);
    func_0x0c4c83d8(uVar2,0,100);
    func_0x0c4c91b0(uVar2,2);
    func_0x0c4c90a8(uVar2,param_2,0);
    func_0x0c4c9188(uVar2,0,0);
    func_0x0c4c8420(uVar3,0x200007d1);
    uVar6 = Keyboard(0x2010cfdc);
    func_0x0c4c8e78(uVar3,uVar6,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    func_0x0c4c8980(&uStack_a8,0,0x80);
    iVar1 = FUN_0c3fb858();
    if (iVar1 - 8U < 2) {
      FUN_0c12a8bc(&uStack_a8,0x80,0x2cbdfbf4,param_2);
    }
    else {
      FUN_0c12a8bc(&uStack_a8,0x80,0x2cbdfbfc,param_2);
    }
  }
  func_0x0c4c9490(uVar3,&uStack_a8);
  func_0x0c4c8ef0(uVar3,uVar2,7,5,0);
  func_0x0c4c8420(uVar4,0x9b);
  func_0x0c4c8208(uVar4,8);
  iVar1 = func_0x0c4c8be0(uVar4);
  if (iVar1 != 2) {
    func_0x0c4c9338(uVar4);
  }
  iVar1 = func_0x0c4c8be0(uVar4);
  if (iVar1 == 0) {
    uVar2 = Keyboard(0x2010cfe8);
    func_0x0c4c90d8(uVar4,uVar2,0xcbcbcb,0x2cb31d9c);
    uVar2 = Keyboard(0x2010cfe8);
    func_0x0c4c90d8(uVar4,uVar2,0xcbcbcb,0x2cb31d9c);
  }
  func_0x0c4c7af8(uVar4,0,uVar5);
  func_0x0c4c9188(uVar4,2,0,0x15);
  if (param_3 != 0) {
    uVar7 = (param_3 / 0x3c) % 0x3c;
    if (uVar7 == 0) {
      uVar2 = FUN_0c125c38(0x2cbdfc04,param_3 * -0x6e5d4c3b);
      FUN_0c12a8bc(&uStack_a8,0x80,uVar2,param_3 / 0xe10);
    }
    else if (param_3 < 0xe10) {
      uVar2 = FUN_0c125c38(0x2cbdfc20,param_3 * -0x6e5d4c3b);
      FUN_0c12a8bc(&uStack_a8,0x80,uVar2,uVar7);
    }
    else {
      func_0x0c4c8980(auStack_e8,0,0x20);
      func_0x0c4c8980(auStack_c8,0,0x20);
      uVar2 = FUN_0c125c38(0x2cbdfc04);
      FUN_0c12a8bc(auStack_e8,0x20,uVar2,param_3 / 0xe10);
      uVar2 = FUN_0c125c38(0x2cbdfc20);
      FUN_0c12a8bc(auStack_c8,0x20,uVar2,uVar7);
      uVar2 = FUN_0c125c38(0x2cbdfb0c);
      FUN_0c12a8bc(&uStack_a8,0x80,uVar2,auStack_e8,auStack_c8);
    }
    func_0x0c4c7af8(uVar4,1,&uStack_a8);
    auStack_c8[0] = CONCAT13(auStack_c8[0]._3_1_,0xcbcbcb);
    func_0x0c4c91e0(uVar4,0,auStack_c8[0]);
    auStack_e8[0] = CONCAT13(auStack_e8[0]._3_1_,0xcbcbcb);
    func_0x0c4c91e0(uVar4,1,auStack_e8[0]);
    return;
  }
  func_0x0c4c8980(auStack_e8,0,0x20);
  func_0x0c4c8980(auStack_c8,0,0x20);
  uVar2 = FUN_0c125c38(0x2cbdfc04);
  FUN_0c12a8bc(auStack_e8,0x20,uVar2,0);
  auStack_e8[0] = CONCAT31(auStack_e8[0]._1_3_,0x2d);
  uVar2 = FUN_0c125c38(0x2cbdfc20);
  FUN_0c12a8bc(auStack_c8,0x20,uVar2,0);
  auStack_c8[0] = CONCAT31(auStack_c8[0]._1_3_,0x2d);
  uVar2 = FUN_0c125c38(0x2cbdfb0c);
  func_0x0c4c7af8(uVar4,1,uVar2,auStack_e8,auStack_c8);
  func_0x0c4c91e0(uVar4,0,0x3d3d3d);
  func_0x0c4c91e0(uVar4,1,0x3d3d3d);
  return;
}


