// to_css_key @ 0xc8a8e6c  (FUN_0c3a2658)

void to_css_key(int param_1)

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


