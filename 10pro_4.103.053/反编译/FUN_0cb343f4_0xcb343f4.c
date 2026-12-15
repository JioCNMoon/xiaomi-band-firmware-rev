// FUN_0cb343f4 @ 0xcb343f4  (thumb)

void FUN_0cb343f4(int param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
  while ((iVar1 != param_1 && (iVar1 = (*param_3)(param_2), iVar1 != 0))) {
    iVar1 = iVar2;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return;
}


