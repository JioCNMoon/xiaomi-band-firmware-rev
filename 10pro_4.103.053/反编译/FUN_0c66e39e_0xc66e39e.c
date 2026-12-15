// FUN_0c66e39e @ 0xc66e39e  (thumb)

void FUN_0c66e39e(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 2) = 0;
    piVar1[3] = 0;
    if (*piVar1 != 0) {
      FUN_0c666f00();
      *piVar1 = 0;
    }
  }
  return;
}


