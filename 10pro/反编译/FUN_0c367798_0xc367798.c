// FUN_0c367798 @ 0xc367798  (thumb)

void FUN_0c367798(void)

{
  int unaff_r5;
  undefined4 *puVar1;
  int *unaff_r8;
  int *piVar2;
  
  if (*unaff_r8 != 0) {
    FUN_0c367698();
  }
  if (unaff_r8[1] != 0) {
    FUN_0c367698();
  }
  FUN_0c688864();
  FUN_0c688864();
  puVar1 = *(undefined4 **)(unaff_r5 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c367698();
      }
      if (piVar2[1] != 0) {
        FUN_0c367698();
      }
      FUN_0c688864(piVar2,0x14);
    }
    piVar2 = (int *)puVar1[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c367698();
      }
      if (piVar2[1] != 0) {
        FUN_0c367698();
      }
      FUN_0c688864(piVar2,0x14);
    }
    FUN_0c688864(puVar1,0x14);
  }
  FUN_0c688864();
  FUN_0c688864();
  return;
}


