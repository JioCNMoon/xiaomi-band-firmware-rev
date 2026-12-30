// FUN_0c8a8e16 @ 0xc8a8e16  (thumb)

void FUN_0c8a8e16(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  *param_2 = 0x2cdb2b68;
  param_2[2] = *(undefined4 *)(param_1 + 8);
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == (int *)(param_1 + 0x10)) {
      param_2[8] = param_2 + 4;
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 8))();
  }
  param_2[8] = piVar1;
  return;
}


