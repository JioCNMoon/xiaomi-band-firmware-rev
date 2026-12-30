// FUN_0c3bf6b0 @ 0xc3bf6b0  (thumb)

void FUN_0c3bf6b0(void)

{
  int unaff_r4;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *unaff_r8;
  int *piVar3;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*unaff_r8 != 0) {
      FUN_0c3bf618();
    }
    if (unaff_r8[1] != 0) {
      FUN_0c3bf618();
    }
    FUN_0c688864();
  }
  FUN_0c688864();
  FUN_0c688864();
  puVar1 = *(undefined4 **)(unaff_r4 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3bf618();
        }
        if (piVar3[1] != 0) {
          FUN_0c3bf618();
        }
        FUN_0c688864(piVar3,0x18);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3bf618();
        }
        if (piVar3[1] != 0) {
          FUN_0c3bf618();
        }
        FUN_0c688864(piVar3,0x18);
      }
      FUN_0c688864(puVar2,0x18);
    }
    puVar2 = (undefined4 *)puVar1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3bf618();
        }
        if (piVar3[1] != 0) {
          FUN_0c3bf618();
        }
        FUN_0c688864(piVar3,0x18);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3bf618();
        }
        if (piVar3[1] != 0) {
          FUN_0c3bf618();
        }
        FUN_0c688864(piVar3,0x18);
      }
      FUN_0c688864(puVar2,0x18);
    }
    FUN_0c688864(puVar1,0x18);
  }
  FUN_0c688864();
  return;
}


