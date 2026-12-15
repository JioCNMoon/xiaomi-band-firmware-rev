// FUN_0c6c942c @ 0xc6c942c  (thumb)

void FUN_0c6c942c(int param_1,int param_2,undefined2 param_3)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_2c [4];
  ushort uStack_28;
  ushort uStack_26;
  
  FUN_0ca4ef40(6,0,0x2cc6ce90,0x2cc6cf4c,0x2cdd1e70);
  if ((param_1 != 0) && (param_2 != 0)) {
    piVar2 = (int *)func_0x0c596910(8);
    if (piVar2 != (int *)0x0) {
      *(int **)(param_1 + 0x44) = piVar2;
      iVar3 = FUN_0c6c933c();
      *piVar2 = iVar3;
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc6cf4c,0x2cdd1e70);
        func_0x0c596b38(piVar2);
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      else {
        *(undefined2 *)(piVar2 + 1) = param_3;
        iVar3 = (**(code **)(iRam200eb21c + 4))();
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc6cee8,0x2cc6cf4c,0x2cdd1e70,(short)piVar2[1]);
          FUN_0c6c9394(*piVar2);
          func_0x0c596b38(piVar2);
          *(undefined4 *)(param_1 + 0x44) = 0;
        }
        else {
          uVar4 = (**(code **)(iVar3 + 0x24))();
          uVar5 = func_0x0c5965a8(param_2);
          func_0x0c5963e8(uVar5,*(undefined4 *)(iVar3 + 0x10));
          iVar3 = func_0x0c596000(*(undefined4 *)(iVar3 + 0x10),auStack_2c);
          if ((iVar3 == 1) && (uStack_26 != 0)) {
            func_0x0c597708(uVar5,0x5000 / uStack_28);
          }
          FUN_0ca4ef40(6,0,0x2cc6cf10,0x2cc6cf4c,0x2cdd1e70,uStack_26,uStack_28);
          func_0x0c597290(uVar5,2,0,0x19 - (int)(uStack_26 - 0x50) / 2);
          uVar5 = func_0x0c597170(param_2);
          uVar6 = FUN_0c909348(0x2011a0e8);
          func_0x0c595d58(uVar5,uVar6,0);
          func_0x0c595b38(uVar5,2,0);
          uVar6 = FUN_0ca41974(0x2cc6cf38);
          func_0x0c5973b8(uVar5,uVar6,uVar4);
          func_0x0c5964c0(uVar5,0x144);
          func_0x0c597290(uVar5,2,0,0x80);
          uVar6 = func_0x0c597170(param_2);
          uVar7 = FUN_0c909348(0x20119e6c);
          func_0x0c595d58(uVar6,uVar7,0);
          func_0x0c595b38(uVar6,2,0);
          uVar1 = *(ushort *)(piVar2 + 1);
          if (uVar1 == 0xc) {
            uVar4 = FUN_0ca41974(0x2cc6cf58);
            func_0x0c595c20(uVar6,uVar4);
          }
          else if (uVar1 == 5) {
            uVar4 = FUN_0ca41974(0x2cc6cf7c);
            func_0x0c595c20(uVar6,uVar4);
          }
          else if (uVar1 == 0x13) {
            uVar4 = FUN_0ca41974(0x2cc6cfa4);
            func_0x0c595c20(uVar6,uVar4);
          }
          else if (uVar1 == 0x2b) {
            uVar4 = FUN_0ca41974(0x2cc6cfc8);
            func_0x0c5973b8(uVar6,uVar4);
          }
          else if (uVar1 < 0x100) {
            uVar7 = FUN_0ca41974(0x2cc6cfe0);
            func_0x0c5973b8(uVar6,uVar7,uVar4);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cc6d000,0x2cc6cf4c,0x2cdd1e70);
            iVar3 = func_0x0c596490(uVar6,1);
            if (iVar3 == 0) {
              func_0x0c596cf0(uVar6,1);
            }
          }
          func_0x0c5964c0(uVar6,0x144);
          func_0x0c596ca0(uVar6,0);
          func_0x0c596ac8(uVar6,uVar5,0xe,0,8);
          uVar4 = FUN_0c8753e0(param_2);
          func_0x0c596248(uVar4,0x144,0x50);
          iVar3 = func_0x0c596490(uVar6,1);
          if (iVar3 == 0) {
            func_0x0c596ac8(uVar4,uVar6,0xe,0,0x18);
          }
          else {
            func_0x0c596ac8(uVar4,uVar5,0xe,0,0x18);
          }
          func_0x0c597238(uVar4,0x28,0);
          func_0x0c5964d0(uVar4,0x222222,0);
          uVar5 = FUN_0c909348(0x20119f74);
          func_0x0c595d58(uVar4,uVar5,0);
          uVar5 = FUN_0ca41974(0x2cc6d01c);
          FUN_0c8755f8(uVar4,0x2cbe8de4,uVar5);
          FUN_0c875540(uVar4,0xffffff);
          func_0x0c595e50(uVar4,0xc6c9805,4,piVar2);
          uVar5 = FUN_0c8753e0(param_2);
          func_0x0c596248(uVar5,0x144,0x50);
          func_0x0c596ac8(uVar5,uVar4,0xe,0,8);
          func_0x0c597238(uVar5,0x28,0);
          func_0x0c5964d0(uVar5,0x222222,0);
          uVar4 = FUN_0c909348(0x20119f74);
          func_0x0c595d58(uVar5,uVar4,0);
          uVar4 = FUN_0ca41974(0x2cc6d030);
          FUN_0c8755f8(uVar5,0x2cbe8de4,uVar4);
          FUN_0c875540(uVar5,0xffffff);
          func_0x0c595e50(uVar5,0xc6c93ad,4,piVar2);
          *(undefined1 *)((int)piVar2 + 6) = 1;
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6ceb4,0x2cc6cf4c,0x2cdd1e70);
  return;
}


