// FUN_0c39e72a @ 0xc39e72a  (thumb)

undefined4 FUN_0c39e72a(int param_1)

{
  FUN_0c382d5a();
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c1c2784();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int **)(param_1 + 0x2a0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2a0) + 4))();
    *(undefined4 *)(param_1 + 0x2a0) = 0;
  }
  if (*(int **)(param_1 + 0x28c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28c) + 4))();
    *(undefined4 *)(param_1 + 0x28c) = 0;
  }
  return 0;
}


