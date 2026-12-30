// FUN_0c895066 @ 0xc895066  (thumb)

void FUN_0c895066(void)

{
  int unaff_r6;
  int *piVar1;
  
  FUN_0c688864();
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c894f20();
    }
    if (piVar1[1] != 0) {
      FUN_0c894f20();
    }
    FUN_0c688864(piVar1,0x14);
  }
  FUN_0c688864();
  FUN_0c688864();
  FUN_0c688864();
  return;
}


