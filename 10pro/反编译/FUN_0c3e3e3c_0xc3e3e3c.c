// FUN_0c3e3e3c @ 0xc3e3e3c  (thumb)

void FUN_0c3e3e3c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *unaff_r5;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *param_1 = param_4;
  if (unaff_r5 != (int *)0x0) {
    if (*unaff_r5 != 0) {
      FUN_0c3e3bf8();
    }
    puVar1 = (undefined4 *)unaff_r5[1];
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar1;
      if (puVar2 != (undefined4 *)0x0) {
        piVar3 = (int *)*puVar2;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 != 0) {
            FUN_0c3e3bf8();
          }
          if (piVar3[1] != 0) {
            FUN_0c3e3bf8();
          }
          FUN_0c688864(piVar3,0x18);
        }
        if (puVar2[1] != 0) {
          FUN_0c3e3bf8();
        }
        FUN_0c688864(puVar2,0x18);
      }
      if (puVar1[1] != 0) {
        FUN_0c3e3bf8();
      }
      FUN_0c688864(puVar1,0x18);
    }
    FUN_0c688864();
  }
  return;
}


