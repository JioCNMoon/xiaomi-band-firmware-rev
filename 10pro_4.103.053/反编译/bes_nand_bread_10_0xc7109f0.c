// bes_nand_bread_10 @ 0xc7109f0  (thumb)

int bes_nand_bread_10(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    func_0x0c5974f0();
    param_1 = FUN_0c5f6ed4(param_1);
    func_0x0c597290(param_1,9,0);
    func_0x0c5964c0(param_1,0x144);
    func_0x0c596cf0(param_1,0x2002);
    FUN_0c5f6f20(param_1,0,param_2 * 100 + *(int *)(param_3 + 0xa8),0,0,0,9);
    iVar1 = FUN_0c5f77ac(param_1);
    if (iVar1 != 0) {
      func_0x0c5964c0(iVar1,0x130);
      uVar2 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(iVar1,uVar2,0);
      func_0x0c595b38(iVar1,1,0);
      iVar3 = FUN_0c90820c();
      if (iVar3 != 0) {
        func_0x0c595b38(iVar1,3,0);
      }
    }
    FUN_0c5f7ad4(param_1,3);
    FUN_0c5f7524(param_1);
    func_0x0c595e50(param_1,&UNK_0c710f8d,4,param_3);
    func_0x0c5964b8(param_1,0x10);
    func_0x0c5964d0(param_1,0x222222,0);
  }
  return param_1;
}


