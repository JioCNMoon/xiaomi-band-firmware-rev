// FUN_0c1b4a74 @ 0xc1b4a74  (thumb)

void FUN_0c1b4a74(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x38) + param_2 * 4);
  *piVar1 = *piVar1 + 1;
  return;
}


