// FUN_0c78b4f0 @ 0xc78b4f0  (thumb)

undefined4 FUN_0c78b4f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return 0xd2f2;
  }
  iVar1 = FUN_0c78b6bc();
  if (iVar1 == 0) {
    iVar1 = func_0x0c4c85b0(param_1);
    iVar1 = FUN_0c7897f0(5,1,iVar1 + 9);
    if (iVar1 != 0) {
      *(undefined2 *)(iVar1 + 0xc) = 0x101;
      iVar2 = func_0x0c4c85b0(param_1);
      *(int *)(iVar1 + 0x10) = iVar2 + 1;
      FUN_0c12a8bc(iVar1 + 0x14,iVar2 + 1,0x2cb417c4,param_1);
      uVar3 = FUN_0c78a240(iVar1);
      FUN_0c78982c(iVar1);
      return uVar3;
    }
    FUN_0c78b80c(param_1);
    return 0x2715;
  }
  return 0xd309;
}


