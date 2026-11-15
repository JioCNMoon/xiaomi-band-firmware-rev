// FUN_0c9eb94c @ 0xc9eb94c  (FUN_0c3a2658)

undefined4 FUN_0c9eb94c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c60c160(param_1,1,0x2ccb96f8);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    func_0x0c60b864(param_1,0x2ccb9704);
    iVar2 = *piVar1;
  }
  iVar2 = func_0x0ca00c60(iVar2);
  if (iVar2 != 0) {
    func_0x0c609f5c(param_1,iVar2);
    func_0x0c60a2a8(param_1,0xfff0b9d8);
    iVar3 = func_0x0c6093a8(param_1,0xffffffff);
    if (0 < iVar3) {
      return 1;
    }
    iVar2 = FUN_0c9eb820(param_1,iVar2);
    *(undefined1 *)(iVar2 + 4) = 0;
    return 1;
  }
  func_0x0c609d88(param_1);
  return 1;
}


