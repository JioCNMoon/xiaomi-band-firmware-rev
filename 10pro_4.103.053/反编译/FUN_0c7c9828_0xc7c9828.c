// FUN_0c7c9828 @ 0xc7c9828  (thumb)

void FUN_0c7c9828(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar1 = FUN_0c795de4(param_1,param_3,param_3,param_2);
  iVar2 = func_0x0c5965a8();
  if (iVar2 != 0) {
    func_0x0c5963e8(iVar2,0x2cc9ec04);
    uStack_3c = CONCAT13(uStack_3c._3_1_,0xe50000);
    uStack_3c = CONCAT22(uStack_3c._2_2_,0x2c20);
    func_0x0c597000(iVar2,uStack_3c,0);
    func_0x0c596d80(iVar2,0xff,0);
    uVar3 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar3,0x2011a0e8,0xff,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c5964c0(uVar3,0x108);
    uVar4 = FUN_0ca41974(0x2cc9ec30);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c595b38(uVar3,2,0);
    uVar4 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar4,0x20119f8c,0xff,0);
    uStack_34 = CONCAT13(uStack_34._3_1_,0xe50000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0xe5e5);
    func_0x0c5966a0(uVar4,uStack_34,0);
    func_0x0c5964c0(uVar4,0x108);
    uVar5 = FUN_0ca41974(0x2cc9ec4c);
    func_0x0c595c20(uVar4,uVar5);
    func_0x0c595b38(uVar4,2,0);
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0c874a64(uVar3,&uStack_30);
    uStack_28 = 0;
    iStack_24 = 0;
    FUN_0c874a64(uVar4,&uStack_28);
    iVar6 = iStack_2c + 0xa0 + iStack_24;
    if (iVar6 < 0x1b8) {
      func_0x0c597290(iVar2,2,0,0x1e0 - iVar6 >> 1);
    }
    else {
      func_0x0c597290(iVar2,2,0,0x28);
    }
    func_0x0c596ac8(uVar3,iVar2,0xe,0,0x18);
    func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
    func_0x0c595d88(uVar1,0x77,0);
  }
  return;
}


