// FUN_0c4691d0 @ 0xc4691d0  (thumb)

void FUN_0c4691d0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2[2];
  *param_1 = *param_2;
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    *param_1 = (int)(param_1 + 1);
  }
  else {
    *(int **)(iVar1 + 8) = param_1 + 1;
    *param_2 = (int)(param_2 + 1);
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return;
}


