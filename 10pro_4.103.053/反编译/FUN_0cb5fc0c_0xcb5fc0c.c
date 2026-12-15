// FUN_0cb5fc0c @ 0xcb5fc0c  (thumb)

void FUN_0cb5fc0c(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[1] != 0) {
    *(int *)(param_1[1] + -8) = param_2;
    iVar1 = param_1[1];
    *(undefined4 *)(param_2 + -8) = 0;
    *(int *)(param_2 + -4) = iVar1;
    param_1[1] = param_2;
    return;
  }
  *param_1 = param_2;
  param_1[1] = param_2;
  return;
}


