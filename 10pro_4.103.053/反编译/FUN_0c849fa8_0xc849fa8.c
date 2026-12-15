// FUN_0c849fa8 @ 0xc849fa8  (thumb)

void FUN_0c849fa8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  undefined1 auStack_a8 [60];
  int iStack_6c;
  
  puVar4 = *(ushort **)(iRam201164c4 + 4);
  if ((((puVar4 == (ushort *)0x0) || (param_2 < 0)) || ((int)(uint)*puVar4 <= param_2)) ||
     (3 < param_2)) {
    FUN_0ca4ef40(3,0,0x2ccbbd54,0x2ccbb310,0x2cdefa94,param_2);
    return;
  }
  iVar5 = *(int *)(iRam201164c4 + 8);
  iVar1 = FUN_0c90820c();
  func_0x0c596f60(param_1,0);
  if (*(int *)(iRam201164c4 + 0xc) != 0) {
    func_0x0c595e30(auStack_a8,*(int *)(iRam201164c4 + 0xc),0x70);
    if (iStack_6c != 0) {
      func_0x0c596798(param_1,iStack_6c,0);
    }
  }
  if (iVar5 == 0) {
    func_0x0c596798(param_1,0x2ccb4e04,0);
  }
  func_0x0c595d88(param_1,0x1f,0);
  func_0x0c596710(param_1,0xffffff,0x10000);
  func_0x0c595b00(param_1,0x33,0x10000);
  func_0x0c596690(param_1,10,0x20000);
  func_0x0c596e18(auStack_a8,0,0x80);
  uVar2 = FUN_0ca41974(0x2ccbb490);
  FUN_0ca46938(auStack_a8,0x80,uVar2,puVar4 + param_2 * 0x330 + 0x101,
               puVar4 + param_2 * 0x330 + 0x111);
  uVar2 = FUN_0c5f96d8(param_1,auStack_a8,1,0,0);
  FUN_0c5f9860(uVar2,0xffffff);
  func_0x0c596f60(uVar2,0,0);
  uVar2 = func_0x0c597170(param_1);
  FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
  func_0x0c5964c0(uVar2,0x144);
  func_0x0c596ca0(uVar2,0);
  uVar3 = FUN_0ca41974(0x2ccbb494);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,2,0,0x40);
  if (iVar1 != 0) {
    func_0x0c595b38(uVar2,3,0);
    uVar3 = func_0x0c597170(param_1);
    func_0x0c5964c0(uVar3,0x144);
    func_0x0c596ca0(uVar3,0);
    FUN_0c909364(uVar3,0x20119f74,0x99,0);
    func_0x0c595c20(uVar3,puVar4 + param_2 * 0x330 + 0x131);
    func_0x0c595b38(uVar3,1,0);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,8);
    func_0x0c595b38(uVar3,3,0);
    return;
  }
  func_0x0c595b38(uVar2,1,0);
  uVar3 = func_0x0c597170(param_1);
  func_0x0c5964c0(uVar3,0x144);
  func_0x0c596ca0(uVar3,0);
  FUN_0c909364(uVar3,0x20119f74,0x99,0);
  func_0x0c595c20(uVar3,puVar4 + param_2 * 0x330 + 0x131);
  func_0x0c595b38(uVar3,1,0);
  func_0x0c596ac8(uVar3,uVar2,0xe,0,8);
  func_0x0c595b38(uVar3,1,0);
  return;
}


