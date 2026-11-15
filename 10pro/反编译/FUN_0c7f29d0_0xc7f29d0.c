// FUN_0c7f29d0 @ 0xc7f29d0  (FUN_0c3a2658)

void FUN_0c7f29d0(int param_1)

{
  int *piVar1;
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  piVar1 = *(int **)(param_1 + 100);
  if (piVar1 != (int *)0x0) {
    iStack_28 = 0x2cda6eec;
    iStack_24 = param_1;
    piStack_18 = &iStack_28;
    (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_28);
    if (piStack_18 == &iStack_28) {
      (**(code **)(iStack_28 + 0x10))();
    }
    else if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      if (*(int *)(param_1 + 0x88) != 0 || *(int *)(param_1 + 0x8c) != 0) {
        (**(code **)(**(int **)(param_1 + 0x28) + 0x94))();
      }
    }
  }
  return;
}


