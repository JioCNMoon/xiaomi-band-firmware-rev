// FUN_0c640998 @ 0xc640998  (thumb)

void FUN_0c640998(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x18);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x10))();
      FUN_0c640904(*piVar1);
    }
    FUN_0ca57f88(piVar1);
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


