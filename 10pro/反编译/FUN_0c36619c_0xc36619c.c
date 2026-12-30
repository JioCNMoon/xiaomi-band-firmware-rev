// FUN_0c36619c @ 0xc36619c  (thumb)

void FUN_0c36619c(void)

{
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar1;
  int unaff_r8;
  int *piVar2;
  
  if (*(int *)(unaff_r8 + 4) != 0) {
    FUN_0c365b84();
  }
  FUN_0c688864();
  piVar2 = *(int **)(unaff_r6 + 4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      FUN_0c365b84();
    }
    if (piVar2[1] != 0) {
      FUN_0c365b84();
    }
    FUN_0c688864(piVar2,0x1c);
  }
  FUN_0c688864();
  puVar1 = *(undefined4 **)(unaff_r5 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c365b84();
      }
      if (piVar2[1] != 0) {
        FUN_0c365b84();
      }
      FUN_0c688864(piVar2,0x1c);
    }
    piVar2 = (int *)puVar1[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c365b84();
      }
      if (piVar2[1] != 0) {
        FUN_0c365b84();
      }
      FUN_0c688864(piVar2,0x1c);
    }
    FUN_0c688864(puVar1,0x1c);
  }
  FUN_0c688864();
  FUN_0c688864();
  return;
}


