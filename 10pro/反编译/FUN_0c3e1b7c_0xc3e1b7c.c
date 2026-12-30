// FUN_0c3e1b7c @ 0xc3e1b7c  (thumb)

undefined4 * FUN_0c3e1b7c(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = (int *)param_1[5];
  *param_1 = 0x2cd12e64;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c3e19ec();
    }
    puVar2 = (undefined4 *)piVar1[1];
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar3 != (undefined4 *)0x0) {
        piVar4 = (int *)*puVar3;
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c3e19ec();
          }
          if (piVar4[1] != 0) {
            FUN_0c3e19ec();
          }
          FUN_0c688864(piVar4,0x18);
        }
        if (puVar3[1] != 0) {
          FUN_0c3e19ec();
        }
        FUN_0c688864(puVar3,0x18);
      }
      piVar4 = (int *)puVar2[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c3e19ec();
        }
        if (piVar4[1] != 0) {
          FUN_0c3e19ec();
        }
        FUN_0c688864(piVar4,0x18);
      }
      FUN_0c688864(puVar2,0x18);
    }
    FUN_0c688864(piVar1,0x18);
  }
  FUN_0c688864(param_1,0x58);
  return param_1;
}


