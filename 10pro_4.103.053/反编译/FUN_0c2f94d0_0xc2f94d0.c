// FUN_0c2f94d0 @ 0xc2f94d0  (thumb)

void FUN_0c2f94d0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1[5] != 0) {
    if (*piVar1 != 0) {
      (**(code **)(piVar1[7] + 8))();
    }
    *piVar1 = 0;
  }
  piVar1[8] = 0;
  piVar1[9] = 0;
  return;
}


