// FUN_0c88c798 @ 0xc88c798  (thumb)

int FUN_0c88c798(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (0 < *(int *)(param_1 + 0xbc)) {
    iVar1 = FUN_0c88a134();
    iVar2 = func_0x0c596fa0(param_1);
    iVar3 = *(int *)(param_1 + 0xbc);
    if ((iVar3 != 0) && (iVar3 = *(int *)(param_1 + 0x540), iVar3 == 0)) {
      iVar3 = FUN_0c887524(param_1);
    }
    return (iVar3 - iVar2) - iVar1;
  }
  return 0;
}


