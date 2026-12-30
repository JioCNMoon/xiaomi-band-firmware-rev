// FUN_0c28a722 @ 0xc28a722  (thumb)

void FUN_0c28a722(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    bVar2 = iVar1 == param_2;
    while (!bVar2) {
      param_1 = FUN_0c28a704(param_1,iVar1);
      iVar1 = *(int *)(iVar1 + 4);
      bVar2 = param_2 == iVar1;
    }
  }
  return;
}


