// FUN_0cb3274c @ 0xcb3274c  (thumb)

void FUN_0cb3274c(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (param_1 == piVar1) {
    if (param_2 != (int *)*param_2) {
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      *(int **)(*param_2 + 4) = param_1;
      *(int **)param_2[1] = param_1;
      *param_2 = (int)param_2;
      param_2[1] = (int)param_2;
      return;
    }
  }
  else {
    if (param_2 == (int *)*param_2) {
      *param_2 = (int)piVar1;
      param_2[1] = param_1[1];
      *(int **)(*param_1 + 4) = param_2;
      *(int **)param_1[1] = param_2;
      *param_1 = (int)param_1;
      param_1[1] = (int)param_1;
      return;
    }
    *param_1 = *param_2;
    *param_2 = (int)piVar1;
    iVar2 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = iVar2;
    *(int **)(*param_1 + 4) = param_1;
    *(int **)param_1[1] = param_1;
    *(int **)(*param_2 + 4) = param_2;
    *(int **)param_2[1] = param_2;
  }
  return;
}


