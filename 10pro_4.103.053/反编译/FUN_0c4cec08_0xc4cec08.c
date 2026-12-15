// FUN_0c4cec08 @ 0xc4cec08  (thumb)

void FUN_0c4cec08(int param_1)

{
  int *piVar1;
  int iStack_28;
  int iStack_24;
  int *piStack_18;
  
  piVar1 = *(int **)(param_1 + 0x70);
  if (piVar1 != (int *)0x0) {
    iStack_28 = 0x2cdb40cc;
    iStack_24 = param_1;
    piStack_18 = &iStack_28;
    (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_28);
    if (piStack_18 == &iStack_28) {
      (**(code **)(iStack_28 + 0x10))();
    }
    else if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      if (*(int *)(param_1 + 0x98) != 0 || *(int *)(param_1 + 0x9c) != 0) {
        (**(code **)(**(int **)(param_1 + 0x30) + 0x94))();
      }
    }
  }
  return;
}


