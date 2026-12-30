// FUN_0c3676cc @ 0xc3676cc  (thumb)

void FUN_0c3676cc(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  FUN_0c688864();
  piVar3 = *(int **)(unaff_r6 + 4);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != 0) {
      FUN_0c367698();
    }
    if (piVar3[1] != 0) {
      FUN_0c367698();
    }
    FUN_0c688864(piVar3,0x14);
  }
  FUN_0c688864();
  puVar1 = *(undefined4 **)(unaff_r5 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar1;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c367698();
      }
      if (piVar3[1] != 0) {
        FUN_0c367698();
      }
      FUN_0c688864(piVar3,0x14);
    }
    piVar3 = (int *)puVar1[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c367698();
      }
      if (piVar3[1] != 0) {
        FUN_0c367698();
      }
      FUN_0c688864(piVar3,0x14);
    }
    FUN_0c688864(puVar1,0x14);
  }
  FUN_0c688864();
  puVar1 = *(undefined4 **)(unaff_r4 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c367698();
        }
        if (piVar3[1] != 0) {
          FUN_0c367698();
        }
        FUN_0c688864(piVar3,0x14);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c367698();
        }
        if (piVar3[1] != 0) {
          FUN_0c367698();
        }
        FUN_0c688864(piVar3,0x14);
      }
      FUN_0c688864(puVar2,0x14);
    }
    puVar2 = (undefined4 *)puVar1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c367698();
        }
        if (piVar3[1] != 0) {
          FUN_0c367698();
        }
        FUN_0c688864(piVar3,0x14);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c367698();
        }
        if (piVar3[1] != 0) {
          FUN_0c367698();
        }
        FUN_0c688864(piVar3,0x14);
      }
      FUN_0c688864(puVar2,0x14);
    }
    FUN_0c688864(puVar1,0x14);
  }
  FUN_0c688864();
  return;
}


