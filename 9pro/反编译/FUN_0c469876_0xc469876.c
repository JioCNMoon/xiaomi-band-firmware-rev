// FUN_0c469876 @ 0xc469876  (thumb)

void FUN_0c469876(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c469850(param_1[1]);
  *param_1 = *param_2;
  iVar2 = param_2[1];
  param_1[1] = iVar2;
  iVar1 = param_2[2];
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    *param_1 = (int)(param_1 + 1);
  }
  else {
    *(int **)(iVar2 + 8) = param_1 + 1;
    *param_2 = (int)(param_2 + 1);
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return;
}


