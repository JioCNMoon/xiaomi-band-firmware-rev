// bes_nand_bread @ 0xc7109f1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_nand_bread(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = 0;
  if (param_1 != 0) {
    func_0x0c5974f0();
    uVar1 = func_0x0c5f6ed4(param_1);
    func_0x0c597290(uVar1,9,0);
    func_0x0c5964c0(uVar1,0x144);
    func_0x0c596cf0(uVar1,0x2002);
    func_0x0c5f6f20(uVar1,0,param_2 * 100 + *(int *)(param_3 + 0xa8),0,0,0,9);
    iVar2 = func_0x0c5f77ac(uVar1);
    if (iVar2 != 0) {
      func_0x0c5964c0(iVar2,0x130);
      uVar3 = func_0x0c909348(_DAT_0c710ac8);
      func_0x0c595d58(iVar2,uVar3,0);
      func_0x0c595b38(iVar2,1,0);
      iVar4 = func_0x0c90820c();
      if (iVar4 != 0) {
        func_0x0c595b38(iVar2,3,0);
      }
    }
    func_0x0c5f7ad4(uVar1,3);
    func_0x0c5f7524(uVar1);
    func_0x0c595e50(uVar1,_DAT_0c710acc,4,param_3);
    func_0x0c5964b8(uVar1,0x10);
    func_0x0c5964d0(uVar1,0x222222,0);
  }
  return uVar1;
}


