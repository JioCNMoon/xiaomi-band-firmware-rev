// FUN_0c894340 @ 0xc894340  (thumb)

void FUN_0c894340(int param_1)

{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 8))();
  piVar1 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


