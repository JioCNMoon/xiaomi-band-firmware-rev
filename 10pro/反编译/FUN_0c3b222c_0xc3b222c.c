// FUN_0c3b222c @ 0xc3b222c  (thumb)

void FUN_0c3b222c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (unaff_r4 != (undefined4 *)0x0) {
    piVar2 = (int *)*unaff_r4;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3b1dd0();
      }
      if (piVar2[1] != 0) {
        FUN_0c3b1dd0();
      }
      FUN_0c688864(piVar2,0x14);
    }
    puVar3 = (undefined4 *)unaff_r4[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar3;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3b1dd0();
        }
        if (piVar2[1] != 0) {
          FUN_0c3b1dd0();
        }
        FUN_0c688864(piVar2,0x14);
      }
      piVar2 = (int *)puVar3[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3b1dd0();
        }
        if (piVar2[1] != 0) {
          FUN_0c3b1dd0();
        }
        FUN_0c688864(piVar2,0x14);
      }
      FUN_0c688864(puVar3,0x14);
    }
    FUN_0c688864();
  }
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


