// FUN_0c28133c @ 0xc28133c  (thumb)

void FUN_0c28133c(int *param_1,int *param_2)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    iVar1 = param_1[1];
    *param_2 = iVar1;
    param_2[1] = 0;
    if (iVar1 == 0) {
      *param_1 = (int)param_2;
    }
    else {
      *(int **)(iVar1 + 4) = param_2;
    }
    param_1[1] = (int)param_2;
  }
  return;
}


