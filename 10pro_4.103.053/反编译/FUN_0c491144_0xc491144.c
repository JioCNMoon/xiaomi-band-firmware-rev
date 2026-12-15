// FUN_0c491144 @ 0xc491144  (thumb)

undefined4 FUN_0c491144(int param_1)

{
  FUN_0c436554();
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 4))();
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  return 0;
}


