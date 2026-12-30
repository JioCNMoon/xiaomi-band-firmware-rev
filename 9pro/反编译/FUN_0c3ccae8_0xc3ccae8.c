// FUN_0c3ccae8 @ 0xc3ccae8  (thumb)

void FUN_0c3ccae8(int *param_1)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c74fae0,0x2c6eee02,0x2c750e53,param_1[2],param_1);
  if (*(char *)((int)param_1 + 0x1d) != '\0') {
    FUN_0c3cca88(param_1);
  }
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c070790(param_1);
  return;
}


