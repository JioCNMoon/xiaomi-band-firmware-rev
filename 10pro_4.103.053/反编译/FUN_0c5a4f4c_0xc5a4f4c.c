// FUN_0c5a4f4c @ 0xc5a4f4c  (thumb)

int FUN_0c5a4f4c(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 8);
  do {
    piVar1 = piVar1 + 1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
  } while (piVar1 != (int *)(param_1 + 0x78));
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x7c) + 4))();
  }
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x80) + 4))();
  }
  return param_1;
}


