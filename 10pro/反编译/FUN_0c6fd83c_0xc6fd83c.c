// FUN_0c6fd83c @ 0xc6fd83c  (thumb)

void FUN_0c6fd83c(int *param_1,int param_2)

{
  int *piVar1;
  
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


