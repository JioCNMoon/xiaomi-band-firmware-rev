// FUN_0c502488 @ 0xc502488  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c502488(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = func_0x0c4c86e0(param_1,0);
  uVar1 = FUN_0c4caffc(param_1,uVar1);
  uVar2 = func_0x0c4c86e0(uVar1,0);
  uVar2 = Coded(uVar1,uVar2,param_2);
  iVar4 = *param_2;
  if (iVar4 == 0x1e) {
    uVar1 = FUN_0c125c38(0x2cbbf298);
    FUN_0c4ff7a4(param_1,uVar1);
    return;
  }
  if (iVar4 != 0xd) {
    if (iVar4 != 0x24) {
      if (iVar4 == 0x2d) {
        uVar1 = FUN_0c125c38(0x2cbbf6dc);
      }
      else {
        uVar1 = FUN_0c4f7af4(0,iVar4,9);
      }
      FUN_0c4ff7a4(uVar2,uVar1);
      return;
    }
    func_0x0c4c84c8(uVar1,0);
    uVar3 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c9188(uVar3,5,0);
    func_0x0c4c7fa0(uVar3,_InvokeConnect);
    uVar3 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar3,0x2cbbf6f4);
    func_0x0c4c9188(uVar3,5,0);
    uVar1 = FUN_0c988474(uVar1);
    func_0x0c4c8628(uVar1,0xa0,0x60);
    FUN_0c988510(uVar1,0x222222);
    FUN_0c9884ec(uVar1,0x2cb8baf0);
    func_0x0c4c9188(uVar1,5,0,0xfffffff0);
    iVar4 = *param_2;
    if (iVar4 == 0x24) {
      func_0x0c4c83f0(uVar1,&UNK_0c5c1985,7,param_2);
      iVar4 = *param_2;
    }
    FUN_0c4ff658(uVar2,iVar4);
    return;
  }
  uVar1 = FUN_0c125c38(0x2cbbf284);
  FUN_0c4ff7a4(param_1,uVar1);
  return;
}


