// FUN_0c2de5d0 @ 0xc2de5d0  (thumb)

void FUN_0c2de5d0(int *param_1,int *param_2)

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


