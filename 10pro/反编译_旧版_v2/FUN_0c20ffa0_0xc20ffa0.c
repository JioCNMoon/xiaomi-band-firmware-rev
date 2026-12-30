// FUN_0c20ffa0 @ 0xc20ffa0  (FUN_0c3a2658)

undefined4 FUN_0c20ffa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = func_0x0c1d7cd4(param_1,param_3,param_3,param_4,param_4);
  if (-1 < iVar3) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xe4) + 4);
  iVar3 = *(int *)(param_1 + 0xe4);
  while (iVar1 = iVar2, iVar3 != param_1 + 0xe0) {
    if (*(char *)(iVar3 + 0x4c) == '\0') {
      func_0x0c1ba660(param_1,iVar3 + -8);
      iVar2 = *(int *)(iVar1 + 4);
      iVar3 = iVar1;
    }
    else {
      iVar2 = *(int *)(iVar1 + 4);
      iVar3 = iVar1;
    }
  }
  return 0xffffffff;
}


