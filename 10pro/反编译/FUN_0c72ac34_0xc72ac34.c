// FUN_0c72ac34 @ 0xc72ac34  (thumb)

void FUN_0c72ac34(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[1] != 0) {
    *(int *)(param_1[1] + -8) = param_2;
    iVar1 = param_1[1];
    *(undefined4 *)(param_2 + -8) = 0;
    *(int *)(param_2 + -4) = iVar1;
    param_1[1] = param_2;
    return;
  }
  *param_1 = param_2;
  param_1[1] = param_2;
  return;
}


