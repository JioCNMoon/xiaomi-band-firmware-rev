// FUN_0c34a49a @ 0xc34a49a  (thumb)

void FUN_0c34a49a(int param_1,undefined4 param_2)

{
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))();
  }
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}


