// FUN_0c7cf1d4 @ 0xc7cf1d4  (thumb)

void FUN_0c7cf1d4(int param_1)

{
  int unaff_r6;
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_0c7cf094();
  }
  FUN_0c688864();
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c7cf094();
    }
    if (piVar1[1] != 0) {
      FUN_0c7cf094();
    }
    FUN_0c688864(piVar1,0x18);
  }
  FUN_0c688864();
  FUN_0c688864();
  FUN_0c688864();
  return;
}


