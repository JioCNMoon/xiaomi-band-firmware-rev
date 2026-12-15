// FUN_0c620304 @ 0xc620304  (thumb)

void FUN_0c620304(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    return;
  }
  piVar1 = (int *)func_0x0c596910(8);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_2;
    iVar2 = FUN_0c61abd4();
    piVar1[1] = iVar2;
    if (iVar2 == 0) {
      (*(code *)0x1c066089)(piVar1);
      return;
    }
    uStack_28 = 0x2cc4cca0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_24 = 0;
    FUN_0c8fb0e8(&uStack_34);
    uVar3 = func_0x0c595bb0(param_2);
    func_0x0c596f60(uVar3,0,0);
    func_0x0c5975c0(uVar3,0,0);
    func_0x0c595bc8(uVar3,0,0);
    func_0x0c596568(uVar3,0,0);
    func_0x0c595d88(uVar3,0,0);
    func_0x0c595fa8(uVar3,0,0);
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c596248(uVar3,0x150,0x200007d1);
    func_0x0c595b40(uVar3,2);
    uVar4 = func_0x0c5965a8(uVar3);
    func_0x0c5963e8(uVar4,0x2cc4ccb0);
    func_0x0c597290(uVar4,2,0,0x36);
    uVar5 = func_0x0c597170(uVar3);
    func_0x0c596248(uVar5,0x144,0x200007d1);
    uVar6 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar5,uVar6,0);
    func_0x0c595b38(uVar5,2,0);
    uVar6 = FUN_0ca41974(0x2cc4ccd8);
    func_0x0c595c20(uVar5,uVar6);
    func_0x0c596ac8(uVar5,uVar4,0xe,0,0x18);
    uVar4 = func_0x0c597170(uVar3);
    func_0x0c596248(uVar4,0x144,0x200007d1);
    uVar6 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar4,uVar6,0);
    func_0x0c595b38(uVar4,2,0);
    uVar6 = FUN_0ca41974(0x2cc4ccec);
    func_0x0c595c20(uVar4,uVar6);
    func_0x0c596ac8(uVar4,uVar5,0xe,0,0);
    uVar3 = FUN_0c8753e0(uVar3);
    func_0x0c596248(uVar3,0x148,0x58);
    func_0x0c597238(uVar3,100,0);
    func_0x0c5964d0(uVar3,0x4788ff,0);
    uVar5 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar5,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596ac8(uVar3,uVar4,0xe,0,0x36);
    uVar4 = FUN_0ca41974(0x2cc4ccfc);
    FUN_0c8755f8(uVar3,uVar4);
    func_0x0c595e50(uVar3,0xc6202ad,7,0);
    (**(code **)(piVar1[1] + 0x18))(piVar1[1],1);
    *(int **)(param_1 + 0x44) = piVar1;
  }
  return;
}


