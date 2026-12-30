// FUN_0c7cecb0 @ 0xc7cecb0  (thumb)

void FUN_0c7cecb0(void)

{
  undefined4 *unaff_r5;
  undefined4 *puVar1;
  int *piVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    puVar1 = (undefined4 *)*unaff_r5;
    if (puVar1 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar1;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c7cef04();
        }
        if (piVar2[1] != 0) {
          FUN_0c7cef04();
        }
        FUN_0c688864(piVar2,0x18);
      }
      piVar2 = (int *)puVar1[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c7cef04();
        }
        if (piVar2[1] != 0) {
          FUN_0c7cef04();
        }
        FUN_0c688864(piVar2,0x18);
      }
      FUN_0c688864(puVar1,0x18);
    }
    puVar1 = (undefined4 *)unaff_r5[1];
    if (puVar1 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar1;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c7cef04();
        }
        if (piVar2[1] != 0) {
          FUN_0c7cef04();
        }
        FUN_0c688864(piVar2,0x18);
      }
      piVar2 = (int *)puVar1[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c7cef04();
        }
        if (piVar2[1] != 0) {
          FUN_0c7cef04();
        }
        FUN_0c688864(piVar2,0x18);
      }
      FUN_0c688864(puVar1,0x18);
    }
    FUN_0c688864();
  }
  return;
}


