// FUN_0c3b212c @ 0xc3b212c  (thumb)

void FUN_0c3b212c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int *piVar3;
  
  if (*unaff_r8 != 0) {
    FUN_0c3b1dd0();
  }
  if (unaff_r8[1] != 0) {
    FUN_0c3b1dd0();
  }
  FUN_0c688864();
  piVar3 = *(int **)(unaff_r6 + 4);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != 0) {
      FUN_0c3b1dd0();
    }
    if (piVar3[1] != 0) {
      FUN_0c3b1dd0();
    }
    FUN_0c688864(piVar3,0x14);
  }
  FUN_0c688864();
  FUN_0c688864();
  if (unaff_r5[10] != 0) {
    piVar3 = (int *)unaff_r5[9];
    piVar1 = *(int **)(unaff_r5[8] + 4);
    *(int **)(*piVar3 + 4) = piVar1;
    *piVar1 = *piVar3;
    unaff_r5[10] = 0;
    while (piVar3 != unaff_r5 + 8) {
      piVar1 = (int *)piVar3[1];
      FUN_0c688864(piVar3,0xc);
      piVar3 = piVar1;
    }
  }
  puVar2 = (undefined4 *)unaff_r5[5];
  *unaff_r5 = 0x2cd12e64;
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar2;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c3b1f60();
      }
      if (piVar3[1] != 0) {
        FUN_0c3b1f60();
      }
      FUN_0c688864(piVar3,0x18);
    }
    piVar3 = (int *)puVar2[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c3b1f60();
      }
      piVar1 = (int *)piVar3[1];
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_0c3b1f60();
        }
        if (piVar1[1] != 0) {
          FUN_0c3b1f60();
        }
        FUN_0c688864(piVar1,0x18);
      }
      FUN_0c688864(piVar3,0x18);
    }
    FUN_0c688864(puVar2,0x18);
  }
  return;
}


