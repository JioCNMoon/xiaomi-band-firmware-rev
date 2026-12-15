// FUN_0c8159e6 @ 0xc8159e6  (thumb)

undefined4 FUN_0c8159e6(int *param_1)

{
  if (*(code **)(*param_1 + 0x3c) == (code *)0xc81516d) {
    if ((int *)param_1[2] != (int *)0x0) {
      (**(code **)(*(int *)param_1[2] + 0x10))();
    }
    return 0;
  }
  (**(code **)(*param_1 + 0x3c))();
  return 0;
}


