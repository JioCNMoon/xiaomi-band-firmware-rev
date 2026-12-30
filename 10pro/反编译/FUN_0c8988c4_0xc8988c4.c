// FUN_0c8988c4 @ 0xc8988c4  (thumb)

void FUN_0c8988c4(int param_1)

{
  if (*(int **)(param_1 + 0x260) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x260) + 4))();
    *(undefined4 *)(param_1 + 0x260) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x25c) != 0) {
    func_0x0c4c8340();
    *(undefined4 *)(param_1 + 0x25c) = 0;
  }
  FUN_0c8c903c(param_1);
  return;
}


