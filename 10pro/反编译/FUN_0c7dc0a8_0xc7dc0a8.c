// FUN_0c7dc0a8 @ 0xc7dc0a8  (thumb)

void FUN_0c7dc0a8(void)

{
  int unaff_r6;
  int unaff_r8;
  int *piVar1;
  
  if (*(int *)(unaff_r8 + 4) != 0) {
    FUN_0c7dbf6c();
  }
  FUN_0c688864();
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c7dbf6c();
    }
    if (piVar1[1] != 0) {
      FUN_0c7dbf6c();
    }
    FUN_0c688864(piVar1,0x20);
  }
  FUN_0c688864();
  FUN_0c688864();
  FUN_0c688864();
  return;
}


