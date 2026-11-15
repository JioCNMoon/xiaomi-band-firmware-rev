// freeWeakRef @ 0xc9eccd0  (FUN_0c3a2658)

void freeWeakRef(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c60c160(param_1,1,0x2ccb96c4,param_4,param_4);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    func_0x0c609d88(param_1);
    while (iVar2 = func_0x0c60af14(param_1,2), iVar2 != 0) {
      iVar2 = func_0x0c609598(param_1,0xfffffffe);
      if (iVar2 != 0) {
        func_0x0c9ecb8c(param_1,iVar3,0x2cdc0c24);
      }
      func_0x0c6090bc(param_1,0xfffffffe);
    }
    return;
  }
  func_0x0c60b8d8(param_1,1,0x2ccb96d0);
  return;
}


