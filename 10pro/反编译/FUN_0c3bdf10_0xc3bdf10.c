// FUN_0c3bdf10 @ 0xc3bdf10  (thumb)

void FUN_0c3bdf10(void)

{
  int unaff_r6;
  int unaff_r8;
  int *piVar1;
  
  FUN_0c3bddd8();
  if (*(int *)(unaff_r8 + 4) != 0) {
    FUN_0c3bddd8();
  }
  FUN_0c688864();
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c3bddd8();
    }
    if (piVar1[1] != 0) {
      FUN_0c3bddd8();
    }
    FUN_0c688864(piVar1,0x18);
  }
  FUN_0c688864();
  FUN_0c688864();
  FUN_0c688864();
  return;
}


