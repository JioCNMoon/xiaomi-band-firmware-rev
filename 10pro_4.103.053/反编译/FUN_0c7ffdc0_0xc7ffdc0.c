// FUN_0c7ffdc0 @ 0xc7ffdc0  (thumb)

void FUN_0c7ffdc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  
  FUN_0ca4ef40(6,0,0x2ccaa4b0,0x2cc85440,0x2cdea560);
  FUN_0ca4ef40(6,0,0x2ccaa4dc,0x2cc85440,0x2cdea560);
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccaa410,0x2cc85440,0x2cdea560);
    return;
  }
  iRam20114020 = FUN_0c7f612c();
  if (iRam20114020 != 0) {
    uStack_a8 = 0;
    iStack_a4 = 0;
    (**(code **)(iRam20114020 + 0x14))(iRam20114020,0xc7ffdb1,param_2,0);
    func_0x0c596f60(param_2,0xff,0);
    func_0x0c596798(param_2,0x2ccaa52c,0);
    uVar1 = FUN_0c89e6c8(param_2);
    func_0x0c596248(uVar1,0x150,0x200007d1);
    func_0x0c596f60(uVar1,0,0);
    uVar2 = func_0x0c5965a8(uVar1);
    func_0x0c5963e8(uVar2,0x2ccaa558);
    uVar3 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar3,0x20119f8c,0xff,0);
    uVar4 = FUN_0ca41974(0x2ccaa584);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c5966a0(uVar3,0x4539a9,0);
    func_0x0c5964c0(uVar3,0x144);
    func_0x0c595b38(uVar3,2,0);
    FUN_0c874a64(uVar3,&uStack_a8);
    iVar7 = iStack_a4 + 0x88;
    if (*(int *)(param_3 + 4) != -1) {
      uVar4 = func_0x0c597170(uVar1);
      func_0x0c5973b8(uVar4,0x2ccaa598,*(undefined4 *)(param_3 + 4));
      FUN_0c909364(uVar4,0x20119fec,0xff,0);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c596868(uVar4,0,0);
      func_0x0c5964c0(uVar4,0xec);
      func_0x0c597290(uVar4,2,0,0);
      FUN_0c874a64(uVar4,&uStack_a8);
      iVar7 = iVar7 + iStack_a4;
    }
    uVar4 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar4,0x20119f80,0xff,0);
    if ((*(uint *)(param_3 + 8) == 0xffffffff) || ((*(uint *)(param_3 + 8) & 0x201f00) != 0x200400))
    {
      if ((*(int *)(param_3 + 0x14) == 0) ||
         (iVar5 = func_0x0c597140(*(int *)(param_3 + 0x14),0x2ccef414), iVar5 == 0)) {
        uVar6 = FUN_0ca41974(0x2ccaa5a0);
        func_0x0c5973b8(uVar4,0x2cbe8de4,uVar6);
      }
      else {
        func_0x0c5973b8(uVar4,0x2cbe8de4,*(undefined4 *)(param_3 + 0x14));
      }
      func_0x0c596868(uVar4,0);
      func_0x0c595d30(&uStack_a0);
      uStack_78 = 0;
      uStack_74 = 0xcf000000;
      uStack_70 = 0x437f0000;
      uStack_6c = 0x29e;
      uStack_9c = 0xc7ffce5;
      uStack_68 = 0xfffffed4;
      uStack_80 = 0x1c05dc21;
      uStack_a0 = uVar1;
      func_0x0c597680(&uStack_a0);
    }
    else {
      uVar6 = FUN_0ca41974(0x2ccaa5bc);
      func_0x0c5973b8(uVar4,uVar6);
    }
    func_0x0c5964c0(uVar4,0x144);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596ca0(uVar4,3);
    func_0x0c5966a0(uVar4,0x3d2b77,0);
    FUN_0c874a64(uVar4,&uStack_a8);
    iVar7 = iStack_a4 + 8 + iVar7;
    if (iVar7 < 0x154) {
      func_0x0c597290(uVar1,2,0,0x20);
      func_0x0c597290(uVar2,2,0,0x154 - iVar7 >> 1);
    }
    else {
      func_0x0c596670(uVar1,0x154);
      func_0x0c595d88(uVar1,0x18,0);
      func_0x0c596cf0(uVar1,0x10);
      func_0x0c596078(uVar1,0xc);
      func_0x0c595b40(uVar1,0);
      func_0x0c597290(uVar2,2,0);
    }
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x18);
    func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
    func_0x0c5974f0(uVar1);
    uVar1 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar1,0x2ccaa5d4);
    func_0x0c596248(uVar1,0xa0,0x58);
    uStack_ac = CONCAT13(uStack_ac._3_1_,0xb40000);
    uStack_ac = CONCAT22(uStack_ac._2_2_,0xa1e0);
    func_0x0c5964d0(uVar1,uStack_ac,0);
    func_0x0c596f60(uVar1,0xff,0);
    func_0x0c597238(uVar1,100,0);
    func_0x0c596cf0(uVar1,2);
    func_0x0c595e50(uVar1,&UNK_0c800209,7,param_3);
    func_0x0c597290(uVar1,1,4,0x184);
    uVar1 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar1,0x2ccaa604);
    func_0x0c596248(uVar1,0xa0,0x58);
    uStack_a0 = CONCAT13(uStack_a0._3_1_,0xf10000);
    uStack_a0 = CONCAT22(uStack_a0._2_2_,0xe9ff);
    func_0x0c5964d0(uVar1,uStack_a0,0);
    func_0x0c596f60(uVar1,0xff,0);
    func_0x0c597238(uVar1,100,0);
    func_0x0c596cf0(uVar1,2);
    func_0x0c595e50(uVar1,0xc7ffd45,7,param_3);
    func_0x0c597290(uVar1,1,0xac,0x184);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc85440,0x2cdea560);
  return;
}


