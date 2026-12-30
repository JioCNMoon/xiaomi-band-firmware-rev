// FUN_0c21aa6c @ 0xc21aa6c  (thumb)

void FUN_0c21aa6c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_2 + 8);
  if (iVar2 == iVar3) {
    *(int *)(param_3 + 8) = iVar2;
    FUN_0c21b6c8();
    return;
  }
  iVar1 = FUN_0c21ab3c();
  if (iVar1 != -1) {
    *(int *)(param_3 + 8) = iVar2;
    FUN_0c21b7a8(param_1,param_2,param_3);
    return;
  }
  *(int *)(param_3 + 8) = iVar3;
  FUN_0c21b7a8(param_2,param_1,param_3);
  return;
}


