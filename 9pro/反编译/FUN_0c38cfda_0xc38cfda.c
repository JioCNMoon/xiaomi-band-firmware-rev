// FUN_0c38cfda @ 0xc38cfda  (thumb)

undefined4 FUN_0c38cfda(int param_1)

{
  FUN_0c382d5a();
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c1c2784();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int **)(param_1 + 0x248) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x248) + 4))();
    *(undefined4 *)(param_1 + 0x248) = 0;
  }
  return 0;
}


