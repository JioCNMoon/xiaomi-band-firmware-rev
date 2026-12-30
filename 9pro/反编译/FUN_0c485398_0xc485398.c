// FUN_0c485398 @ 0xc485398  (thumb)

int FUN_0c485398(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c484b22(param_3,0,param_3,param_4,param_4);
  if (iVar1 < 0) {
    return -10;
  }
  iVar2 = FUN_0c484ffc(0,param_1,param_2,param_3);
  iVar1 = iVar2;
  while( true ) {
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_0c484b22(param_1,0);
    if (-1 < iVar1) break;
    iVar1 = FUN_0c484cf4(param_1,param_1,param_3);
  }
  do {
    iVar1 = FUN_0c484a9e(param_1,param_3);
    if (iVar1 < 0) {
      return iVar2;
    }
    iVar1 = FUN_0c484d00(param_1,param_1,param_3);
  } while (iVar1 == 0);
  return iVar1;
}


