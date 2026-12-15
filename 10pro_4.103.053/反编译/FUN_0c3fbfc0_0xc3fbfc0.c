// FUN_0c3fbfc0 @ 0xc3fbfc0  (thumb)

undefined4 FUN_0c3fbfc0(int param_1)

{
  FUN_0c436554();
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  return 0;
}


