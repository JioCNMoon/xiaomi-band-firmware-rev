// FUN_0c32f534 @ 0xc32f534  (thumb)

void FUN_0c32f534(int param_1,undefined4 param_2)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x20))();
    *(undefined4 *)(param_1 + 0x1a8) = param_2;
  }
  return;
}


