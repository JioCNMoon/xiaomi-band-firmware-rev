// FUN_0c6c14f8 @ 0xc6c14f8  (thumb)

void FUN_0c6c14f8(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (param_2 != 0x12) {
    return;
  }
  uVar5 = (**(code **)(iRam200eade4 + 0x20))();
  piVar1 = piRam20108e10;
  piVar7 = *(int **)(param_1 + 0x44);
  if (piRam20108e10 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd13fc);
  }
  else if (piVar7 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc6b7f0,0x2cbd1080,0x2cdd13fc);
  }
  else {
    iVar6 = piVar7[1];
    iVar8 = piVar7[2];
    iVar9 = piVar7[3];
    piRam20108e10[2] = *piVar7;
    piVar1[3] = iVar6;
    piVar1[4] = iVar8;
    piVar1[5] = iVar9;
    iVar6 = piVar7[5];
    iVar8 = piVar7[6];
    iVar9 = piVar7[7];
    piVar1[6] = piVar7[4];
    piVar1[7] = iVar6;
    piVar1[8] = iVar8;
    piVar1[9] = iVar9;
    iVar6 = piVar7[9];
    iVar8 = piVar7[10];
    iVar9 = piVar7[0xb];
    piVar1[10] = piVar7[8];
    piVar1[0xb] = iVar6;
    piVar1[0xc] = iVar8;
    piVar1[0xd] = iVar9;
    piVar1[0xe] = piVar7[0xc];
    (**(code **)(*piVar1 + 0x5c))(*piVar1,0);
    iVar6 = piRam20108e10[1];
    uVar2 = func_0x0c597210(uVar5,0);
    iVar8 = FUN_0c6c5284(uVar5,uVar2);
    if (iVar8 != 0) {
      func_0x0c5972e8();
    }
    func_0x0c595b38(iVar8,2,0);
    uVar5 = FUN_0ca41974(uRam2cdc3dc8);
    FUN_0c89e6e4(iVar8,uVar5,1,0,0);
    uVar5 = func_0x0c595bb0(iVar8);
    uStack_44 = uStack_44 & 0xff000000;
    func_0x0c5964d0(uVar5,uStack_44,0);
    func_0x0c597288(uVar5,0,0);
    func_0x0c5964b8(uVar5,0x10);
    func_0x0c596248(uVar5,0x130);
    func_0x0c597290(uVar5,2,0,0x40);
    uVar5 = func_0x0c595bb0(uVar5);
    func_0x0c596f60(uVar5,0,0);
    func_0x0c597288(uVar5,0,0);
    func_0x0c5975c0(uVar5,0,0);
    func_0x0c595bc8(uVar5,0,0);
    func_0x0c596568(uVar5,0,0);
    func_0x0c595d88(uVar5,0,0);
    func_0x0c5964b8(uVar5,0x10);
    func_0x0c596248(uVar5,0x130,0x200007d1);
    uVar2 = func_0x0c597170(uVar5);
    uVar3 = FUN_0c909348(0x20119fa4);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c596868(uVar2,0xff,0);
    func_0x0c5966a0(uVar2,0xffffff,0);
    func_0x0c595b38(uVar2,2,0);
    func_0x0c5964c0(uVar2,0x130);
    func_0x0c596ca0(uVar2,0);
    func_0x0c595c20(uVar2,piVar7 + 2);
    func_0x0c596670(uVar2,0x200007d1);
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0c874a64(uVar2,&uStack_30);
    if (0x6a < iStack_2c) {
      func_0x0c596ca0(uVar2,1);
      func_0x0c596670(uVar2,0x6a);
    }
    func_0x0c597290(uVar2,2,0);
    uVar3 = func_0x0c597170(uVar5);
    uVar4 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c596868(uVar3,0xff,0);
    func_0x0c5966a0(uVar3,0x21bd3a,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c5964c0(uVar3,0x130);
    func_0x0c596ca0(uVar3,0);
    uVar4 = FUN_0ca41974(uRam2cdc3da8);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,2);
    func_0x0c597290(uVar5,9,0);
    uVar5 = FUN_0c8753e0(iVar8);
    func_0x0c596248(uVar5,0x148,0x58);
    FUN_0c87552c(uVar5,0x1f1f1f);
    uVar2 = FUN_0c909348(0x20119f74);
    FUN_0c87559c(uVar5,uVar2);
    func_0x0c597238(uVar5,100,0);
    uVar2 = FUN_0ca41974(uRam2cdc3da4);
    FUN_0c8755f8(uVar5,0x2cbe8de4,uVar2);
    func_0x0c595e50(uVar5,0xc6c0f51,7,0);
    func_0x0c597290(uVar5,5,0,0xfffffffc);
    if (((char)iVar6 != '\0') &&
       ((*(char *)((int)piVar7 + 1) == '\x10' || (*(char *)((int)piVar7 + 1) == '\x15')))) {
      iVar6 = FUN_0c8753e0(iVar8);
      func_0x0c596248(iVar6,0x148,0x58);
      uStack_34 = CONCAT13(uStack_34._3_1_,0x1f0000);
      uStack_34 = CONCAT22(uStack_34._2_2_,0x1f1f);
      FUN_0c87552c(iVar6,uStack_34);
      uVar2 = FUN_0c909348(0x20119f74);
      FUN_0c87559c(iVar6,uVar2);
      func_0x0c597238(iVar6,100,0);
      (**(code **)(*piRam20108e10 + 0x5c))(*piRam20108e10,4);
      uVar10 = *(byte *)((int)piRam20108e10 + 5) & 2;
      if ((*(byte *)((int)piRam20108e10 + 5) & 2) == 0) {
        uVar2 = FUN_0ca41974(0x2cc6b7d8);
        FUN_0c8755f8(iVar6,0x2cbe8de4,uVar2);
      }
      else {
        uVar2 = FUN_0ca41974(0x2cc6b7c0);
        FUN_0c8755f8(iVar6,0x2cbe8de4,uVar2);
        uVar10 = 1;
      }
      *(uint *)(iVar6 + 0x18) = uVar10;
      func_0x0c595e50(iVar6,0xc6c0ec1,7,0);
      func_0x0c596ac8(iVar6,uVar5,0xb,0,0xfffffff8);
      return;
    }
  }
  return;
}


