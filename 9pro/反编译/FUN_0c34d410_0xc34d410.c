// FUN_0c34d410 @ 0xc34d410  (thumb)

int FUN_0c34d410(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1[1];
  for (; param_3 != iVar1; param_3 = param_3 + 1) {
    *(int *)(*param_1 + param_3 * 4) = param_2;
  }
  iVar1 = param_1[2];
  param_1[3] = param_2;
  param_1[2] = param_2;
  return iVar1;
}


