// FUN_0c477f96 @ 0xc477f96  (thumb)

void FUN_0c477f96(undefined1 *param_1,int *param_2)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = *param_2;
  *(int **)(param_1 + 4) = param_2;
  if (*(int *)((int)param_2 + *(int *)(iVar1 + -0xc) + 0x10) == 0) {
    if (*(int *)((int)param_2 + *(int *)(iVar1 + -0xc) + 0x48) != 0) {
      FUN_0c477f44();
    }
    *param_1 = 1;
  }
  return;
}


