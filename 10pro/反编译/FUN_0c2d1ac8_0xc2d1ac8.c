// FUN_0c2d1ac8 @ 0xc2d1ac8  (thumb)

void FUN_0c2d1ac8(int param_1,undefined4 param_2)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x20))();
    *(undefined4 *)(param_1 + 0x1a8) = param_2;
  }
  return;
}


