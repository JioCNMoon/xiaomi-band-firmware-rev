// FUN_0c35d67c @ 0xc35d67c  (thumb)

void FUN_0c35d67c(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = param_1[1];
    *(int **)(iVar1 + 4) = param_2;
    *param_2 = iVar1;
    param_2[1] = (int)(param_1 + 1);
    param_1[1] = (int)param_2;
    *param_1 = *param_1 + 1;
  }
  return;
}


