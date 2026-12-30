// FUN_0c90f020 @ 0xc90f020  (thumb)

undefined4 FUN_0c90f020(int param_1)

{
  FUN_0c8c903c();
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int **)(param_1 + 0x2e4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2e4) + 4))();
    *(undefined4 *)(param_1 + 0x2e4) = 0;
  }
  return 0;
}


