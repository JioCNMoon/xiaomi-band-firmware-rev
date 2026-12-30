// FUN_0c3b21d4 @ 0xc3b21d4  (thumb)

void FUN_0c3b21d4(int param_1)

{
  int unaff_r6;
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_0c3b1f60();
  }
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c3b1f60();
    }
    if (piVar1[1] != 0) {
      FUN_0c3b1f60();
    }
    FUN_0c688864(piVar1,0x18);
  }
  FUN_0c688864();
  FUN_0c688864();
  return;
}


