// FUN_0c9e7474 @ 0xc9e7474  (FUN_0c3a2658)

undefined4 FUN_0c9e7474(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = func_0x0c6093a8(param_1,1);
  if (iVar1 < 1) {
    iVar1 = func_0x0ca01298(0);
  }
  else {
    puVar3 = (undefined4 *)func_0x0c60c160(param_1,1,0x2ccb95b8);
    iVar1 = func_0x0ca01298(*puVar3);
  }
  if (iVar1 != 0) {
    func_0x0c609f5c(param_1,iVar1);
    func_0x0c60a2a8(param_1,0xfff0b9d8);
    iVar2 = func_0x0c6093a8(param_1,0xffffffff);
    if (iVar2 < 1) {
      func_0x0c6090bc(param_1,0xfffffffe);
      piVar4 = (int *)func_0x0c60b0b0(param_1,4,1);
      *piVar4 = iVar1;
      func_0x0c60a0e8(param_1,0xfff0b9d8,0x2ccb95b8);
      func_0x0c60aa1c(param_1,0xfffffffe);
      func_0x0c609f5c(param_1,iVar1);
      func_0x0c609338(param_1,0xfffffffe);
      func_0x0c60a8d8(param_1,0xfff0b9d8);
      return 1;
    }
    return 1;
  }
  func_0x0c609d88(param_1);
  return 1;
}


