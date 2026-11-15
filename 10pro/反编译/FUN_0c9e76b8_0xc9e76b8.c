// FUN_0c9e76b8 @ 0xc9e76b8  (FUN_0c3a2658)

undefined4 FUN_0c9e76b8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0c6093a8(param_1,1);
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    piVar3 = (int *)func_0x0c60c160(param_1,1,0x2ccb96f8);
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      func_0x0c60b864(param_1,0x2ccb9704);
      iVar1 = *piVar3;
    }
  }
  iVar1 = func_0x0ca002f8(iVar1);
  if (iVar1 != 0) {
    func_0x0c609f5c(param_1,iVar1);
    func_0x0c60a2a8(param_1,0xfff0b9d8);
    iVar2 = func_0x0c6093a8(param_1,0xffffffff);
    if (0 < iVar2) {
      return 1;
    }
    func_0x0c6090bc(param_1,0xfffffffe);
    piVar3 = (int *)func_0x0c60b0b0(param_1,4,1);
    *piVar3 = iVar1;
    func_0x0c60a0e8(param_1,0xfff0b9d8,0x2ccb96f8);
    func_0x0c60aa1c(param_1,0xfffffffe);
    func_0x0c609f5c(param_1,iVar1);
    func_0x0c609338(param_1,0xfffffffe);
    func_0x0c60a8d8(param_1,0xfff0b9d8);
    return 1;
  }
  func_0x0c609d88(param_1);
  return 1;
}


