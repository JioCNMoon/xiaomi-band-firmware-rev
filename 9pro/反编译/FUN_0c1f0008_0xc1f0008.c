// FUN_0c1f0008 @ 0xc1f0008  (thumb)

void FUN_0c1f0008(int param_1)

{
  int *piVar1;
  
  if ((((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
      (piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x10), piVar1 != (int *)0x0)) &&
     (*piVar1 == 0x2c68da38)) {
    FUN_0c3c86a4();
  }
  return;
}


