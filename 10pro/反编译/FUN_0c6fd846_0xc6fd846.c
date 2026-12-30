// FUN_0c6fd846 @ 0xc6fd846  (thumb)

void FUN_0c6fd846(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 < 0) {
    param_1[1] = -1;
    if (*param_1 < 1) {
      piVar1 = (int *)FUN_0c6fcd2c(param_1,1);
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
      piVar1 = (int *)FUN_0c6fcd2c();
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


