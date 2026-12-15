// FUN_0c21111c @ 0xc21111c  (thumb)

void FUN_0c21111c(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x38) + param_2 * 4);
  *piVar1 = *piVar1 + 1;
  return;
}


