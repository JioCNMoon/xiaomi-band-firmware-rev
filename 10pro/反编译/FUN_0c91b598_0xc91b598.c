// FUN_0c91b598 @ 0xc91b598  (thumb)

undefined4 FUN_0c91b598(int param_1)

{
  FUN_0c8c903c();
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int **)(param_1 + 0x280) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x280) + 4))();
    *(undefined4 *)(param_1 + 0x280) = 0;
  }
  if (*(int **)(param_1 + 0x284) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x284) + 4))();
    *(undefined4 *)(param_1 + 0x284) = 0;
  }
  return 0;
}


