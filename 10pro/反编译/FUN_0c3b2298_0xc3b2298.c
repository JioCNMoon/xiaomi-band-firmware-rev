// FUN_0c3b2298 @ 0xc3b2298  (thumb)

void FUN_0c3b2298(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r5;
  
  FUN_0c688864();
  FUN_0c688864();
  FUN_0c688864();
  if (unaff_r5[10] != 0) {
    piVar2 = (int *)unaff_r5[9];
    piVar1 = *(int **)(unaff_r5[8] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    unaff_r5[10] = 0;
    while (piVar2 != unaff_r5 + 8) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  puVar3 = (undefined4 *)unaff_r5[5];
  *unaff_r5 = 0x2cd12e64;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar3;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3b1f60();
      }
      if (piVar2[1] != 0) {
        FUN_0c3b1f60();
      }
      FUN_0c688864(piVar2,0x18);
    }
    piVar2 = (int *)puVar3[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3b1f60();
      }
      piVar1 = (int *)piVar2[1];
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_0c3b1f60();
        }
        if (piVar1[1] != 0) {
          FUN_0c3b1f60();
        }
        FUN_0c688864(piVar1,0x18);
      }
      FUN_0c688864(piVar2,0x18);
    }
    FUN_0c688864(puVar3,0x18);
  }
  FUN_0c688864();
  return;
}


