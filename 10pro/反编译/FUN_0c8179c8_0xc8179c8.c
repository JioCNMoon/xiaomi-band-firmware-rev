// FUN_0c8179c8 @ 0xc8179c8  (thumb)

void FUN_0c8179c8(int param_1)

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


