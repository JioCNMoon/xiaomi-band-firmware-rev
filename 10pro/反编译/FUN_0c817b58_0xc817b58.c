// FUN_0c817b58 @ 0xc817b58  (thumb)

void FUN_0c817b58(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)(param_1 + 8)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    FUN_0c688864(param_1,0x20);
    return;
  }
  (**(code **)(*piVar1 + 0x10))();
  FUN_0c688864(param_1,0x20);
  return;
}


