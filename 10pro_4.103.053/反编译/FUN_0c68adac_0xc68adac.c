// FUN_0c68adac @ 0xc68adac  (thumb)

void FUN_0c68adac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint auStack_68 [17];
  
  if (param_3 != 0) {
    iVar1 = FUN_0c685d90(9);
    iVar2 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(iVar2,0x2cc6172c);
    func_0x0c596f88(iVar2,1);
    if (*(int *)(iVar2 + 0x48) != 0) {
      func_0x0c597708(iVar2,0x5000 / *(int *)(iVar2 + 0x48));
    }
    func_0x0c597290(iVar2,2,**(undefined4 **)(iVar1 + 4),(*(undefined4 **)(iVar1 + 4))[1]);
    uVar3 = FUN_0c65e5dc(param_2);
    func_0x0c596248(uVar3,0x144,0x200007d1);
    func_0x0c596ac8(uVar3,param_2,2,*(undefined4 *)(*(int *)(iVar1 + 4) + 8),
                    *(undefined4 *)(*(int *)(iVar1 + 4) + 0xc));
    func_0x0c597238(uVar3,0);
    func_0x0c596f60(uVar3,0);
    uVar4 = func_0x0c597170(uVar3);
    uVar5 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar4,uVar5,0);
    func_0x0c597290(uVar4,2,0);
    func_0x0c595b38(uVar4,2,0);
    uVar5 = FUN_0ca41974(0x2cc61758);
    func_0x0c595c20(uVar4,uVar5);
    uVar5 = FUN_0c88ee44(uVar3);
    func_0x0c597290(uVar5,2,0,0x38);
    uVar6 = FUN_0c909348(0x2011a148);
    FUN_0c88eedc(uVar5,uVar6,0x2cc8e008,*(undefined1 *)(param_3 + 0x11));
    uVar6 = FUN_0c909348(0x2011a148);
    FUN_0c88eedc(uVar5,uVar6,0x2cbe8de4,0x2cc5ff28);
    uStack_6c = CONCAT13(uStack_6c._3_1_,0xff0000);
    uStack_6c = CONCAT22(uStack_6c._2_2_,0x1d4e);
    FUN_0c88eeac(uVar5,0,uStack_6c);
    uStack_70 = CONCAT13(uStack_70._3_1_,0xff0000);
    uStack_70 = CONCAT22(uStack_70._2_2_,0x1d4e);
    FUN_0c88eeac(uVar5,1,uStack_70);
    uVar5 = func_0x0c597170(uVar3);
    uVar6 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(uVar5,uVar6,0);
    uStack_74 = CONCAT13(uStack_74._3_1_,0xff0000);
    uStack_74 = CONCAT22(uStack_74._2_2_,0xffff);
    func_0x0c5966a0(uVar5,uStack_74,0);
    func_0x0c596248(uVar5,0x144,0x200007d1);
    uVar6 = FUN_0ca41974(0x2cc6176c);
    func_0x0c5973b8(uVar5,uVar6,*(undefined1 *)(param_3 + 0x10));
    func_0x0c597290(uVar5,2,0,0x8a);
    auStack_68[0] = func_0x0c596100(uVar3,0,0x27);
    if ((auStack_68[0] & 0xff) == 1) {
      func_0x0c597290(uVar4,2,0);
      func_0x0c595b38(uVar5,3,0);
    }
    func_0x0c595e50(uVar3,&UNK_0c68b0a9,7,0);
    uVar4 = func_0x0c597170(param_2);
    func_0x0c5964c0(uVar4,0x144);
    func_0x0c596ca0(uVar4,3);
    uVar5 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar4,uVar5,0);
    uStack_78 = CONCAT13(uStack_78._3_1_,0x990000);
    uStack_78 = CONCAT22(uStack_78._2_2_,0x9999);
    func_0x0c5966a0(uVar4,uStack_78,0);
    func_0x0c595b38(uVar4,2,0);
    FUN_0c65e898(uRam20108430,uRam20108434,auStack_68,0x40);
    func_0x0c595c20(uVar4,auStack_68);
    func_0x0c596ac8(uVar4,uVar3,0xe,*(undefined4 *)(*(int *)(iVar1 + 4) + 0x10),
                    *(undefined4 *)(*(int *)(iVar1 + 4) + 0x14));
    uVar3 = FUN_0ca41974(0x2cc61784);
    uVar3 = FUN_0c65e500(param_2,uVar3,&UNK_0c68b0a9,1);
    func_0x0c596ac8(uVar3,uVar4,0xe,*(undefined4 *)(*(int *)(iVar1 + 4) + 0x18),
                    *(undefined4 *)(*(int *)(iVar1 + 4) + 0x1c));
    uVar4 = FUN_0ca41974(uRam2cdc3e04);
    uVar4 = FUN_0c65e500(param_2,uVar4,&UNK_0c68b0a9,2);
    func_0x0c596ac8(uVar4,uVar3,0xe,*(undefined4 *)(*(int *)(iVar1 + 4) + 0x20),
                    *(undefined4 *)(*(int *)(iVar1 + 4) + 0x24));
    uVar3 = func_0x0c597210(uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c595d88(param_2,4,0);
    return;
  }
  return;
}


