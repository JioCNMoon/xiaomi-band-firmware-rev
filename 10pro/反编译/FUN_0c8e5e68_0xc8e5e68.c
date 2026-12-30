// FUN_0c8e5e68 @ 0xc8e5e68  (thumb)

undefined4 FUN_0c8e5e68(int param_1)

{
  FUN_0c8c903c();
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int **)(param_1 + 0x2c8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c8) + 4))();
    *(undefined4 *)(param_1 + 0x2c8) = 0;
  }
  if (*(int **)(param_1 + 0x2a8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2a8) + 4))();
    *(undefined4 *)(param_1 + 0x2a8) = 0;
  }
  if (*(int **)(param_1 + 0x2cc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2cc) + 4))();
    *(undefined4 *)(param_1 + 0x2cc) = 0;
  }
  return 0;
}


