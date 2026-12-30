// FUN_0c8a8e6c @ 0xc8a8e6c  (thumb)

void FUN_0c8a8e6c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)(param_1 + 0x10)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    FUN_0c688864(param_1,0x28);
    return;
  }
  (**(code **)(*piVar1 + 0x10))();
  FUN_0c688864(param_1,0x28);
  return;
}


