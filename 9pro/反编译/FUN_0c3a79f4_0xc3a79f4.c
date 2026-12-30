// FUN_0c3a79f4 @ 0xc3a79f4  (thumb)

undefined4 FUN_0c3a79f4(int param_1)

{
  FUN_0c382d5a();
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c1c2784();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int **)(param_1 + 700) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 700) + 4))();
    *(undefined4 *)(param_1 + 700) = 0;
  }
  return 0;
}


