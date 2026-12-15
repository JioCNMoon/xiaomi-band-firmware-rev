// FUN_0c84a2de @ 0xc84a2de  (thumb)

void FUN_0c84a2de(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  undefined1 auStack_a8 [60];
  int iStack_6c;
  
  if ((iRam201164c4 == 0) || (*(int *)(iRam201164c4 + 0x10) == 0)) {
    return;
  }
  func_0x0c5972e8();
  uVar4 = *(undefined4 *)(iRam201164c4 + 0x10);
  iVar5 = *(int *)(iRam201164c4 + 0x14);
  puVar6 = *(ushort **)(iRam201164c4 + 4);
  if ((((puVar6 != (ushort *)0x0) && (-1 < iVar5)) && (iVar5 < (int)(uint)*puVar6)) && (iVar5 < 4))
  {
    iVar7 = *(int *)(iRam201164c4 + 8);
    iVar1 = FUN_0c90820c();
    func_0x0c596f60(uVar4,0);
    if (*(int *)(iRam201164c4 + 0xc) != 0) {
      func_0x0c595e30(auStack_a8,*(int *)(iRam201164c4 + 0xc),0x70);
      if (iStack_6c != 0) {
        func_0x0c596798(uVar4,iStack_6c,0);
      }
    }
    if (iVar7 == 0) {
      func_0x0c596798(uVar4,0x2ccb4e04,0);
    }
    func_0x0c595d88(uVar4,0x1f,0);
    func_0x0c596710(uVar4,0xffffff,0x10000);
    func_0x0c595b00(uVar4,0x33,0x10000);
    func_0x0c596690(uVar4,10,0x20000);
    func_0x0c596e18(auStack_a8,0,0x80);
    uVar2 = FUN_0ca41974(0x2ccbb490);
    FUN_0ca46938(auStack_a8,0x80,uVar2,puVar6 + iVar5 * 0x330 + 0x101,puVar6 + iVar5 * 0x330 + 0x111
                );
    uVar2 = FUN_0c5f96d8(uVar4,auStack_a8,1,0,0);
    FUN_0c5f9860(uVar2,0xffffff);
    func_0x0c596f60(uVar2,0,0);
    uVar2 = func_0x0c597170(uVar4);
    FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
    func_0x0c5964c0(uVar2,0x144);
    func_0x0c596ca0(uVar2,0);
    uVar3 = FUN_0ca41974(0x2ccbb494);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c597290(uVar2,2,0,0x40);
    if (iVar1 != 0) {
      func_0x0c595b38(uVar2,3,0);
      uVar4 = func_0x0c597170(uVar4);
      func_0x0c5964c0(uVar4,0x144);
      func_0x0c596ca0(uVar4,0);
      FUN_0c909364(uVar4,0x20119f74,0x99,0);
      func_0x0c595c20(uVar4,puVar6 + iVar5 * 0x330 + 0x131);
      func_0x0c595b38(uVar4,1,0);
      func_0x0c596ac8(uVar4,uVar2,0xe,0,8);
      func_0x0c595b38(uVar4,3,0);
      return;
    }
    func_0x0c595b38(uVar2,1,0);
    uVar4 = func_0x0c597170(uVar4);
    func_0x0c5964c0(uVar4,0x144);
    func_0x0c596ca0(uVar4,0);
    FUN_0c909364(uVar4,0x20119f74,0x99,0);
    func_0x0c595c20(uVar4,puVar6 + iVar5 * 0x330 + 0x131);
    func_0x0c595b38(uVar4,1,0);
    func_0x0c596ac8(uVar4,uVar2,0xe,0,8);
    func_0x0c595b38(uVar4,1,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccbbd54,0x2ccbb310,0x2cdefa94,iVar5);
  return;
}


