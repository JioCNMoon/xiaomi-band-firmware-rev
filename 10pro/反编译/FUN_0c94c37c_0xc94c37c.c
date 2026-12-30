// FUN_0c94c37c @ 0xc94c37c  (thumb)

undefined4 FUN_0c94c37c(int param_1)

{
  FUN_0c8c903c();
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int **)(param_1 + 0x264) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x264) + 4))();
    *(undefined4 *)(param_1 + 0x264) = 0;
  }
  return 0;
}


