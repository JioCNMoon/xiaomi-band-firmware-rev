// FUN_0c7c60a0 @ 0xc7c60a0  (thumb)

void FUN_0c7c60a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9e108,0x2cca1904,0x2cde6078);
    return;
  }
  iVar1 = func_0x0c597210(param_1,0);
  iVar2 = func_0x0c597210(param_1,1);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    func_0x0c596288(iVar2,param_2,0);
    func_0x0c595b38(iVar2,2,0);
    func_0x0c596ca0(iVar2,3);
    func_0x0c596ac8(iVar2,iVar1,0x15,param_3,param_4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9e120,0x2cca1904,0x2cde6078);
  return;
}


