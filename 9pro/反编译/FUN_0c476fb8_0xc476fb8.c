// FUN_0c476fb8 @ 0xc476fb8  (thumb)

void FUN_0c476fb8(int param_1)

{
  int *piVar1;
  
  if ((param_1 != 0) && (piVar1 = *(int **)(param_1 + 0xe0), piVar1 != (int *)0x0)) {
    if (*piVar1 != 0) {
      FUN_0c070790();
    }
    *piVar1 = 0;
    if (piVar1[0x12] == 8) {
      FUN_0c09b22c(piVar1 + 1);
    }
    piVar1[0x12] = 0;
    FUN_0c070790(piVar1);
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  return;
}


