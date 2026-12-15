// FUN_0c7c3ae8 @ 0xc7c3ae8  (thumb)

int FUN_0c7c3ae8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c595bb0();
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  func_0x0c596248(uVar1,0x150,0x200007d1);
  func_0x0c596f60(uVar1,0);
  func_0x0c597208(uVar1,0);
  func_0x0c597288(uVar1,0);
  if (param_2 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    iVar2 = FUN_0c795e44(uVar1,param_3,1);
    if (iVar2 != 0) {
      uVar1 = FUN_0c909348(0x20119f80);
      func_0x0c595d58(iVar2,uVar1,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xcc0000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0xcccc);
      func_0x0c5966a0(iVar2,uStack_1c,0);
      func_0x0c597290(iVar2,2,0,0);
      return iVar2;
    }
  }
  else {
    iVar2 = FUN_0c795e44(uVar1,param_2,0);
    if (iVar2 != 0) {
      uVar3 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(iVar2,uVar3,0);
    }
    func_0x0c597290(iVar2,2,0);
    if (param_3 == 0) {
      return iVar2;
    }
    iVar4 = FUN_0c795e44(uVar1,param_3,1);
    if (iVar4 != 0) {
      uVar1 = FUN_0c909348(0x20119f80);
      func_0x0c595d58(iVar4,uVar1,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xcc0000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0xcccc);
      func_0x0c5966a0(iVar4,uStack_1c,0);
      func_0x0c597290(iVar4,2,0);
      if (iVar2 == 0) {
        return iVar4;
      }
      func_0x0c596ac8(iVar4,iVar2,0xe,0,4);
      return iVar4;
    }
  }
  func_0x0c597290(0,2,0);
  return iVar2;
}


