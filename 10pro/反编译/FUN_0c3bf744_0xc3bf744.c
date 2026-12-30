// FUN_0c3bf744 @ 0xc3bf744  (thumb)

void FUN_0c3bf744(void)

{
  int unaff_r6;
  int *unaff_r8;
  int *piVar1;
  
  if (unaff_r8 != (int *)0x0) {
    if (*unaff_r8 != 0) {
      FUN_0c3bf618();
    }
    if (unaff_r8[1] != 0) {
      FUN_0c3bf618();
    }
    FUN_0c688864();
  }
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c3bf618();
    }
    if (piVar1[1] != 0) {
      FUN_0c3bf618();
    }
    FUN_0c688864(piVar1,0x18);
  }
  FUN_0c688864();
  FUN_0c688864();
  FUN_0c688864();
  return;
}


