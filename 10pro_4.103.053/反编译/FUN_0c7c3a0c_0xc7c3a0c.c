// FUN_0c7c3a0c @ 0xc7c3a0c  (thumb)

int FUN_0c7c3a0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c795e44(param_1,param_2,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c795e44(param_1,param_3,1);
    if (iVar1 != 0) {
      uVar2 = FUN_0c909348(0x20119f80);
      func_0x0c595d58(iVar1,uVar2,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xcccccc);
      func_0x0c5966a0(iVar1,uStack_1c,0);
    }
  }
  else {
    uVar2 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(iVar1,uVar2,0);
    iVar3 = FUN_0c795e44(param_1,param_3,1);
    if (iVar3 != 0) {
      uVar2 = FUN_0c909348(0x20119f80);
      func_0x0c595d58(iVar3,uVar2,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xcc0000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0xcccc);
      func_0x0c5966a0(iVar3,uStack_1c,0);
      if ((param_4 - 0x47U < 2) && (iVar4 = FUN_0c76e3d8(), iVar4 != 0)) {
        func_0x0c597290(iVar1,2,0,0x80);
        func_0x0c596ac8(iVar3,iVar1,0xe,0,8);
      }
      return iVar3;
    }
  }
  return 0;
}


