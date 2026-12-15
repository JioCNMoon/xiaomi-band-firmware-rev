// FUN_0c84a200 @ 0xc84a200  (thumb)

void FUN_0c84a200(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  undefined1 auStack_a8 [60];
  int iStack_6c;
  undefined4 uStack_28;
  
  uStack_28 = 0x2cdefaa0;
  FUN_0ca4ef40(6,0,0x2ccbbd78,0x2ccbb310);
  piVar4 = (int *)func_0x0c596910(0x18);
  piRam201164c4 = piVar4;
  if (piVar4 == (int *)0x0) {
    uStack_28 = 0x2cdefaa0;
    FUN_0ca4ef40(3,0,0x2cc64204,0x2ccbb310);
    return;
  }
  iVar5 = FUN_0c842134();
  piVar1 = piRam201164c4;
  *piVar4 = iVar5;
  if (*piVar1 == 0) {
    uStack_28 = 0x2cdefaa0;
    FUN_0ca4ef40(3,0,0x2cc64204,0x2ccbb310);
    if (piRam201164c4 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam201164c4 = (int *)0x0;
    return;
  }
  FUN_0c909258(param_2);
  (**(code **)(*piRam201164c4 + 0x58))(*piRam201164c4,0xc849f95,param_2);
  (**(code **)(*piRam201164c4 + 0x4c))(*piRam201164c4,0xc849f81,param_2);
  (**(code **)(*piRam201164c4 + 0x68))(*piRam201164c4,0xc849f6d,param_2);
  piVar4 = piRam201164c4;
  piRam201164c4[4] = param_2;
  piVar4[5] = param_3;
  puVar6 = (ushort *)piRam201164c4[1];
  if ((((puVar6 == (ushort *)0x0) || (param_3 < 0)) || ((int)(uint)*puVar6 <= param_3)) ||
     (3 < param_3)) {
    FUN_0ca4ef40(3,0,0x2ccbbd54,0x2ccbb310,0x2cdefa94,param_3);
    return;
  }
  iVar7 = piRam201164c4[2];
  iVar5 = FUN_0c90820c();
  func_0x0c596f60(param_2,0);
  if (piRam201164c4[3] != 0) {
    func_0x0c595e30(auStack_a8,piRam201164c4[3],0x70);
    if (iStack_6c != 0) {
      func_0x0c596798(param_2,iStack_6c,0);
    }
  }
  if (iVar7 == 0) {
    func_0x0c596798(param_2,0x2ccb4e04,0);
  }
  func_0x0c595d88(param_2,0x1f,0);
  func_0x0c596710(param_2,0xffffff,0x10000);
  func_0x0c595b00(param_2,0x33,0x10000);
  func_0x0c596690(param_2,10,0x20000);
  func_0x0c596e18(auStack_a8,0,0x80);
  uVar2 = FUN_0ca41974(0x2ccbb490);
  FUN_0ca46938(auStack_a8,0x80,uVar2,puVar6 + param_3 * 0x330 + 0x101,
               puVar6 + param_3 * 0x330 + 0x111);
  uVar2 = FUN_0c5f96d8(param_2,auStack_a8,1,0,0);
  FUN_0c5f9860(uVar2,0xffffff);
  func_0x0c596f60(uVar2,0,0);
  uVar2 = func_0x0c597170(param_2);
  FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
  func_0x0c5964c0(uVar2,0x144);
  func_0x0c596ca0(uVar2,0);
  uVar3 = FUN_0ca41974(0x2ccbb494);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,2,0,0x40);
  if (iVar5 != 0) {
    func_0x0c595b38(uVar2,3,0);
    uVar3 = func_0x0c597170(param_2);
    func_0x0c5964c0(uVar3,0x144);
    func_0x0c596ca0(uVar3,0);
    FUN_0c909364(uVar3,0x20119f74,0x99,0);
    func_0x0c595c20(uVar3,puVar6 + param_3 * 0x330 + 0x131);
    func_0x0c595b38(uVar3,1,0);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,8);
    func_0x0c595b38(uVar3,3,0);
    return;
  }
  func_0x0c595b38(uVar2,1,0);
  uVar3 = func_0x0c597170(param_2);
  func_0x0c5964c0(uVar3,0x144);
  func_0x0c596ca0(uVar3,0);
  FUN_0c909364(uVar3,0x20119f74,0x99,0);
  func_0x0c595c20(uVar3,puVar6 + param_3 * 0x330 + 0x131);
  func_0x0c595b38(uVar3,1,0);
  func_0x0c596ac8(uVar3,uVar2,0xe,0,8);
  func_0x0c595b38(uVar3,1,0);
  return;
}


