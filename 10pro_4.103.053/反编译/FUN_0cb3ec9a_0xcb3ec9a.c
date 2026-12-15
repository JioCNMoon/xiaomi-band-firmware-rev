// FUN_0cb3ec9a @ 0xcb3ec9a  (thumb)

void FUN_0cb3ec9a(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 < 0) {
    param_1[1] = -1;
    if (*param_1 < 1) {
      piVar1 = (int *)FUN_0cb3e180(param_1,1);
    }
    else {
      piVar1 = (int *)param_1[2];
    }
    *piVar1 = -param_2;
    return;
  }
  if (param_2 != 0) {
    param_1[1] = 1;
    if (*param_1 < 1) {
      piVar1 = (int *)FUN_0cb3e180();
    }
    else {
      piVar1 = (int *)param_1[2];
    }
    *piVar1 = param_2;
    return;
  }
  param_1[1] = 0;
  return;
}


