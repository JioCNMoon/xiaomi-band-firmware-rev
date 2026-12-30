// FUN_0c94d108 @ 0xc94d108  (thumb)

void FUN_0c94d108(void)

{
  int unaff_r6;
  int unaff_r8;
  int *piVar1;
  
  FUN_0c94cfd0();
  if (*(int *)(unaff_r8 + 4) != 0) {
    FUN_0c94cfd0();
  }
  FUN_0c688864();
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c94cfd0();
    }
    if (piVar1[1] != 0) {
      FUN_0c94cfd0();
    }
    FUN_0c688864(piVar1,0x14);
  }
  FUN_0c688864();
  FUN_0c688864();
  FUN_0c688864();
  return;
}


