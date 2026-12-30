// FUN_0c94b254 @ 0xc94b254  (thumb)

void FUN_0c94b254(void)

{
  undefined4 *unaff_r6;
  int *piVar1;
  
  piVar1 = (int *)*unaff_r6;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c94b12c();
    }
    if (piVar1[1] != 0) {
      FUN_0c94b12c();
    }
    FUN_0c688864(piVar1,0x14);
  }
  piVar1 = (int *)unaff_r6[1];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c94b12c();
    }
    if (piVar1[1] != 0) {
      FUN_0c94b12c();
    }
    FUN_0c688864(piVar1,0x14);
  }
  FUN_0c688864();
  FUN_0c688864();
  FUN_0c688864();
  return;
}


