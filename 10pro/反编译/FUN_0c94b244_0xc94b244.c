// FUN_0c94b244 @ 0xc94b244  (thumb)

void FUN_0c94b244(void)

{
  int unaff_r5;
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_0c688864();
  FUN_0c688864();
  puVar1 = *(undefined4 **)(unaff_r5 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c94b12c();
      }
      if (piVar2[1] != 0) {
        FUN_0c94b12c();
      }
      FUN_0c688864(piVar2,0x14);
    }
    piVar2 = (int *)puVar1[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c94b12c();
      }
      if (piVar2[1] != 0) {
        FUN_0c94b12c();
      }
      FUN_0c688864(piVar2,0x14);
    }
    FUN_0c688864(puVar1,0x14);
  }
  FUN_0c688864();
  FUN_0c688864();
  return;
}


