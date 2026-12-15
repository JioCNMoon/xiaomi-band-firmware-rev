// FUN_0cb5fd30 @ 0xcb5fd30  (thumb)

void FUN_0cb5fd30(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -8);
    FUN_0cbb5f4c(iVar1 + -8);
    iVar1 = iVar2;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


