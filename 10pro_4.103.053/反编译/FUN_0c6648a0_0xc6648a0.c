// FUN_0c6648a0 @ 0xc6648a0  (thumb)

void FUN_0c6648a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc59ccc,0x2cc59350,0x2cdcbcb4);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59a30,0x2cc59350,0x2cdcbcb4);
    return;
  }
  iVar1 = func_0x0c596660(0x10);
  if (iVar1 != 0) {
    func_0x0c595e00(iVar1,0,0x10);
    *(int *)(iVar1 + 4) = param_1;
    *(int *)(param_1 + 0x48) = iVar1;
    if (param_2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc59d08,0x2cc59350,0x2cdcbc98);
    }
    else {
      func_0x0c596f60(param_2,0xff,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x5a0000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x91c8);
      func_0x0c5964d0(param_2,uStack_1c,0);
      iVar2 = func_0x0c5965a8(param_2);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc59d20,0x2cc59350,0x2cdcbc98);
      }
      else {
        func_0x0c5963e8(iVar2,0x2cc59d44);
        func_0x0c597290(iVar2,2,0,8);
        iVar2 = func_0x0c597170(param_2);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc59d78,0x2cc59350,0x2cdcbc98);
        }
        else {
          func_0x0c596288(iVar2,0x148,0);
          func_0x0c596ca0(iVar2,3);
          func_0x0c595b38(iVar2,2,0);
          func_0x0c5966a0(iVar2,0xffffff,0);
          uVar3 = FUN_0c909348(0x20119f5c);
          func_0x0c595d58(iVar2,uVar3,0);
          uVar3 = FUN_0ca41974(0x2cc58ccc);
          func_0x0c595c20(iVar2,uVar3);
          func_0x0c597290(iVar2,2,0,0x4c);
          iVar2 = func_0x0c597170(param_2);
          if (iVar2 == 0) {
            FUN_0ca4ef40(3,0,0x2cc59d9c,0x2cc59350,0x2cdcbc98);
          }
          else {
            func_0x0c596288(iVar2,0x148,0);
            func_0x0c596ca0(iVar2,3);
            func_0x0c595b38(iVar2,2,0);
            func_0x0c5966a0(iVar2,0xffffff,0);
            uVar3 = FUN_0c909348(0x2011a124);
            func_0x0c595d58(iVar2,uVar3,0);
            uVar3 = FUN_0ca41974(0x2cc59370);
            func_0x0c595c20(iVar2,uVar3);
            func_0x0c597290(iVar2,2,0,0xa5);
            iVar2 = func_0x0c597170(param_2);
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cc59dc0,0x2cc59350,0x2cdcbc98);
            }
            else {
              func_0x0c596288(iVar2,0x148,0);
              func_0x0c596ca0(iVar2,3);
              func_0x0c595b38(iVar2,2,0);
              func_0x0c5966a0(iVar2,0xffffff,0);
              uVar3 = FUN_0c909348(0x20119f74);
              func_0x0c595d58(iVar2,uVar3,0);
              uVar3 = FUN_0ca41974(0x2cc59bdc);
              func_0x0c595c20(iVar2,uVar3);
              func_0x0c597290(iVar2,2,0,0xe9);
              iVar2 = func_0x0c597170(param_2);
              if (iVar2 == 0) {
                FUN_0ca4ef40(3,0,0x2cc59de4,0x2cc59350,0x2cdcbc98);
              }
              else {
                func_0x0c596288(iVar2,0x148,0);
                func_0x0c596ca0(iVar2,3);
                func_0x0c595b38(iVar2,2,0);
                func_0x0c5966a0(iVar2,0xffffff,0);
                uVar3 = FUN_0c909348(0x20119f74);
                func_0x0c595d58(iVar2,uVar3,0);
                func_0x0c595c20(iVar2,0x2cc760fc);
                func_0x0c597290(iVar2,2,0,0x113);
                iVar2 = FUN_0c8753e0(param_2);
                if (iVar2 != 0) {
                  uVar3 = FUN_0ca41974(0x2cc59424);
                  FUN_0c8755f8(iVar2,uVar3);
                  func_0x0c596248(iVar2,0x148,0x58);
                  FUN_0c87552c(iVar2,0xffffff);
                  func_0x0c596f60(iVar2,0x66,0);
                  uVar3 = FUN_0c909348(0x20119f74);
                  FUN_0c87559c(iVar2,uVar3);
                  FUN_0c875540(iVar2,0x1c3d63);
                  func_0x0c597290(iVar2,2,0,0x170);
                  (*(code *)0x2c6c0d)(iVar2,0xc664771,7,iVar1);
                  return;
                }
                FUN_0ca4ef40(3,0,0x2cc59e08,0x2cc59350,0x2cdcbc98);
              }
            }
          }
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59ce8,0x2cc59350,0x2cdcbcb4);
  return;
}


