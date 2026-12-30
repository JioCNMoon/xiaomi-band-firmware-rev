// FUN_0c3cea2c @ 0xc3cea2c  (thumb)

void FUN_0c3cea2c(int *param_1)

{
  int iVar1;
  
  FUN_0c3ce9a4();
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if (param_1[8] != 0) {
    FUN_0c3ccae8();
  }
  FUN_0c070790(param_1);
  return;
}


