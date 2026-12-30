// FUN_0c96a734 @ 0xc96a734  (thumb)

undefined4 FUN_0c96a734(int param_1)

{
  FUN_0c8c903c();
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x25c) = 0;
  }
  if (*(int **)(param_1 + 0x268) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x268) + 4))();
    *(undefined4 *)(param_1 + 0x268) = 0;
  }
  return 0;
}


