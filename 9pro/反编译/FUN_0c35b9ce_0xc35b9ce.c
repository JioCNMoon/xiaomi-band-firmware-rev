// FUN_0c35b9ce @ 0xc35b9ce  (thumb)

void FUN_0c35b9ce(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != param_1 + 4) {
    if ((char)(*(int **)(iVar1 + 8))[1] == '\0') {
      iVar1 = *(int *)(iVar1 + 4);
    }
    else {
      (**(code **)(**(int **)(iVar1 + 8) + 4))();
      iVar1 = FUN_0c35b9ac(param_1 + 4,iVar1);
    }
  }
  return;
}


