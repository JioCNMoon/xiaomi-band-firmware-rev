// FUN_0c46cee4 @ 0xc46cee4  (thumb)

undefined4 FUN_0c46cee4(int param_1)

{
  FUN_0c436554();
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xcc) + 4))();
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  if (*(int **)(param_1 + 0xd0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xd0) + 4))();
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  return 0;
}


