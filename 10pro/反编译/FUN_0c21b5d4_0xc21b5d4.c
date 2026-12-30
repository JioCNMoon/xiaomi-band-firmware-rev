// FUN_0c21b5d4 @ 0xc21b5d4  (thumb)

void FUN_0c21b5d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != *(int *)(param_2 + 8)) {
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
  *(uint *)(param_3 + 8) = (uint)(iVar2 == 0);
  FUN_0c21b7a8(param_2,param_1,param_3);
  return;
}


