// FUN_0c0775bc @ 0xc0775bc  (thumb)

void FUN_0c0775bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c077354();
  if ((param_4 & 2) == 0) {
    if (iVar1 == 2) {
      FUN_0c07736c(param_1,param_2,param_3);
    }
    if (((param_4 & 1) != 0) && (iVar1 = FUN_0c07c538(param_1), iVar1 != 0)) {
      FUN_0c0775bc(iVar1,param_2,param_3,param_4);
    }
  }
  else {
    if (((param_4 & 1) != 0) && (iVar2 = FUN_0c07c538(param_1), iVar2 != 0)) {
      FUN_0c0775bc(iVar2,param_2,param_3,param_4);
    }
    if (iVar1 == 2) {
      FUN_0c07736c(param_1,param_2,param_3,1);
      return;
    }
  }
  return;
}


