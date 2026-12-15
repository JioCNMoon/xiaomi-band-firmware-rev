// FUN_0c7ac8c4 @ 0xc7ac8c4  (thumb)

void FUN_0c7ac8c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  if ((((param_2 != 0) && (iVar1 = func_0x0c596168(param_1,0x2cde448c), iVar1 != 0)) &&
      (iVar1 = func_0x0c597210(param_1,0), iVar1 != 0)) &&
     ((iVar1 = func_0x0c597210(iVar1,2), iVar1 != 0 &&
      ((iVar2 = func_0x0c5971a8(), iVar2 == 0 ||
       (iVar2 = func_0x0c597140(iVar2,param_2), iVar2 != 0)))))) {
    (*(code *)0x1c075625)(iVar1,param_2);
    return;
  }
  return;
}


