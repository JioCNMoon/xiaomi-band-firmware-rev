// FUN_0cb5fea0 @ 0xcb5fea0  (thumb)

void FUN_0cb5fea0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 != 0) {
    if (param_1[1] == 0) {
      *param_1 = iVar1;
    }
    else {
      *(int *)(param_1[1] + -4) = iVar1;
    }
    param_1[1] = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
  }
  return;
}


