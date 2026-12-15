// FUN_0cb5fc68 @ 0xcb5fc68  (thumb)

void FUN_0cb5fc68(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + -4);
    if (iVar1 == 0) {
      *param_1 = param_3;
    }
    else {
      *(int *)(iVar1 + -8) = param_3;
    }
    *(int *)(param_3 + -8) = param_2;
    *(int *)(param_3 + -4) = iVar1;
    *(int *)(param_2 + -4) = param_3;
    return;
  }
  if (param_1[1] == 0) {
    *param_1 = param_3;
  }
  else {
    *(int *)(param_1[1] + -8) = param_3;
    iVar1 = param_1[1];
    *(undefined4 *)(param_3 + -8) = 0;
    *(int *)(param_3 + -4) = iVar1;
  }
  param_1[1] = param_3;
  return;
}


