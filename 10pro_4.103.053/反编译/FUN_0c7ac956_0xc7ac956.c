// FUN_0c7ac956 @ 0xc7ac956  (thumb)

void FUN_0c7ac956(undefined4 param_1,undefined4 param_2)

{
  undefined3 uVar1;
  int iVar2;
  
  iVar2 = func_0x0c596168(param_1,0x2cde448c);
  if ((iVar2 != 0) && (iVar2 = func_0x0c597210(param_1,1), iVar2 != 0)) {
    FUN_0c7acbe4(iVar2,param_2);
    iVar2 = func_0x0c596168(param_1,0x2cde448c);
    if ((iVar2 != 0) &&
       ((iVar2 = func_0x0c597210(param_1,0), iVar2 != 0 &&
        (iVar2 = func_0x0c597210(iVar2,2), iVar2 != 0)))) {
      uVar1 = FUN_0c7acc38(param_2);
      (*(code *)0x2c5bb5)(iVar2,uVar1,0);
      return;
    }
  }
  return;
}


