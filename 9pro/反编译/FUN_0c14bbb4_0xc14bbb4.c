// FUN_0c14bbb4 @ 0xc14bbb4  (thumb)

int * FUN_0c14bbb4(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 200);
  if (0xfffffff4 < *(uint *)(param_1 + 0xcc)) {
    *piVar1 = *piVar1 + 1;
  }
  return piVar1;
}


