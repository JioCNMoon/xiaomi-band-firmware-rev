// FUN_0c5831e8 @ 0xc5831e8  (thumb)

void FUN_0c5831e8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,char param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  char cVar9;
  uint uVar10;
  undefined1 auStack_100 [24];
  undefined4 auStack_e8 [8];
  undefined4 auStack_c8 [8];
  undefined2 uStack_a8;
  undefined1 uStack_a6;
  
  iVar2 = func_0x0c4c81d8();
  if ((iVar2 != 0) && (iVar2 = func_0x0c4c81d8(param_1), iVar2 != 3)) {
    FUN_0c130d20(4,0x2cbdfb94,0x2cbdf948,0x2cd3b40c);
    func_0x0c4c8a30(param_1);
  }
  iVar2 = func_0x0c4c81d8(param_1);
  if (iVar2 == 0) {
    cVar9 = '\0';
    while (cVar9 != '\x02') {
      func_0x0c4c80d0();
      while( true ) {
        cVar9 = cVar9 + '\x01';
        if (cVar9 != '\x01') break;
        func_0x0c4c8f30();
      }
    }
    func_0x0c4c94c0(param_1);
  }
  uVar3 = func_0x0c4c86e0(param_1,0);
  uVar4 = func_0x0c4c86e0(param_1,1);
  uVar5 = func_0x0c4c86e0(param_1,2);
  if (param_4 == 3) {
    uVar6 = FUN_0c125c38(0x2cbdfc80);
    auStack_100._0_2_ = 0xf36;
    uVar8 = 0x31b6;
    uVar1 = 0x22;
    auStack_100[2] = 10;
  }
  else {
    uVar6 = FUN_0c125c38(0x2cbdfca0);
    auStack_100._0_2_ = 0x274b;
    uVar8 = 0x83fc;
    uVar1 = 0x30;
    auStack_100[2] = 0xe;
  }
  if (param_5 == '\0') {
    func_0x0c4c8628(uVar3,0x7c,0x14);
    func_0x0c4c83f8(uVar3,0,0);
    func_0x0c4c8500(uVar3,3,0);
    func_0x0c4c8cb8(uVar3,auStack_100._0_3_,0x20000);
    func_0x0c4c8500(uVar3,3,0x20000);
    func_0x0c4c83d8(uVar3,0,100);
    func_0x0c4c91b0(uVar3,2);
    func_0x0c4c90a8(uVar3,100,0);
    func_0x0c4c9188(uVar3,0,0,0);
    func_0x0c4c8420(uVar4,0x200007d1);
    uVar7 = Keyboard(0x2010cfdc);
    func_0x0c4c8e78(uVar4,uVar7,0);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    func_0x0c4c8980(&uStack_a8,0,0x80);
    uStack_a8 = (undefined2)uRam2cb2de68;
    uStack_a6 = (undefined1)((uint)uRam2cb2de68 >> 0x10);
  }
  else {
    func_0x0c4c8628(uVar3,0x7c,0x14);
    func_0x0c4c83f8(uVar3,0);
    func_0x0c4c8500(uVar3,3,0);
    auStack_100[2] = uVar1;
    auStack_100._0_2_ = uVar8;
    func_0x0c4c8cb8(uVar3,auStack_100._0_3_,0x20000);
    func_0x0c4c8500(uVar3,3,0x20000);
    func_0x0c4c83d8(uVar3,0,100);
    func_0x0c4c91b0(uVar3,2);
    func_0x0c4c90a8(uVar3,param_2,0);
    func_0x0c4c9188(uVar3,0,0);
    func_0x0c4c8420(uVar4,0x200007d1);
    uVar7 = Keyboard(0x2010cfdc);
    func_0x0c4c8e78(uVar4,uVar7,0);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    func_0x0c4c8980(&uStack_a8,0,0x80);
    iVar2 = FUN_0c3fb858();
    if (iVar2 - 8U < 2) {
      FUN_0c12a8bc(&uStack_a8,0x80,0x2cbdfbf4,param_2);
    }
    else {
      FUN_0c12a8bc(&uStack_a8,0x80,0x2cbdfbfc,param_2);
    }
  }
  func_0x0c4c9490(uVar4,&uStack_a8);
  func_0x0c4c8ef0(uVar4,uVar3,7,5,0);
  func_0x0c4c8420(uVar5,0xae);
  func_0x0c4c8208(uVar5,8);
  iVar2 = func_0x0c4c8be0(uVar5);
  if (iVar2 != 2) {
    func_0x0c4c9338(uVar5);
  }
  iVar2 = func_0x0c4c8be0(uVar5);
  if (iVar2 == 0) {
    uVar3 = Keyboard(0x2010cfe8);
    func_0x0c4c90d8(uVar5,uVar3,0xcbcbcb,0x2cb31d9c);
    uVar3 = Keyboard(0x2010cfe8);
    func_0x0c4c90d8(uVar5,uVar3,0xcbcbcb,0x2cb31d9c);
  }
  func_0x0c4c7af8(uVar5,0,uVar6);
  func_0x0c4c9188(uVar5,2,0,0x15);
  if (param_3 == 0) {
    func_0x0c4c8980(auStack_e8,0,0x20);
    func_0x0c4c8980(auStack_c8,0,0x20);
    uVar3 = FUN_0c125c38(0x2cbdfc04);
    FUN_0c12a8bc(auStack_e8,0x20,uVar3,0);
    auStack_e8[0] = CONCAT31(auStack_e8[0]._1_3_,0x2d);
    uVar3 = FUN_0c125c38(0x2cbdfc20);
    FUN_0c12a8bc(auStack_c8,0x20,uVar3,0);
    auStack_c8[0] = CONCAT31(auStack_c8[0]._1_3_,0x2d);
    uVar3 = FUN_0c125c38(0x2cbdfb0c);
    func_0x0c4c7af8(uVar5,1,uVar3,auStack_e8,auStack_c8);
    func_0x0c4c91e0(uVar5,0,0x3d3d3d);
    func_0x0c4c91e0(uVar5,1,0x3d3d3d);
    return;
  }
  uVar10 = (param_3 / 0x3c) % 0x3c;
  if (uVar10 == 0) {
    uVar3 = FUN_0c125c38(0x2cbdfc04,param_3 * -0x6e5d4c3b);
    FUN_0c12a8bc(&uStack_a8,0x80,uVar3,param_3 / 0xe10);
  }
  else if (param_3 < 0xe10) {
    uVar3 = FUN_0c125c38(0x2cbdfc20,param_3 * -0x6e5d4c3b);
    FUN_0c12a8bc(&uStack_a8,0x80,uVar3,uVar10);
  }
  else {
    func_0x0c4c8980(auStack_e8,0,0x20);
    func_0x0c4c8980(auStack_c8,0,0x20);
    uVar3 = FUN_0c125c38(0x2cbdfc04);
    FUN_0c12a8bc(auStack_e8,0x20,uVar3,param_3 / 0xe10);
    uVar3 = FUN_0c125c38(0x2cbdfc20);
    FUN_0c12a8bc(auStack_c8,0x20,uVar3,uVar10);
    uVar3 = FUN_0c125c38(0x2cbdfb0c);
    FUN_0c12a8bc(&uStack_a8,0x80,uVar3,auStack_e8,auStack_c8);
  }
  func_0x0c4c7af8(uVar5,1,&uStack_a8);
  auStack_c8[0] = CONCAT13(auStack_c8[0]._3_1_,0xcbcbcb);
  func_0x0c4c91e0(uVar5,0,auStack_c8[0]);
  auStack_e8[0] = CONCAT13(auStack_e8[0]._3_1_,0xcbcbcb);
  func_0x0c4c91e0(uVar5,1,auStack_e8[0]);
  return;
}


