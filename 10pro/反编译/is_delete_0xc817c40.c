// is_delete @ 0xc817c40  (FUN_0c3a2658)

void is_delete(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)(param_1 + 0x10)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    func_0x0c688864(param_1,0x28);
    return;
  }
  (**(code **)(*piVar1 + 0x10))();
  func_0x0c688864(param_1,0x28);
  return;
}


