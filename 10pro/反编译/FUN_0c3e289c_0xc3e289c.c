// FUN_0c3e289c @ 0xc3e289c  (thumb)

undefined4 * FUN_0c3e289c(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)param_1[5];
  *param_1 = 0x2cd12e64;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c3e270c();
    }
    puVar2 = (undefined4 *)piVar1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3e270c();
        }
        piVar4 = (int *)piVar3[1];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c3e270c();
          }
          if (piVar4[1] != 0) {
            FUN_0c3e270c();
          }
          FUN_0c688864(piVar4,0x18);
        }
        FUN_0c688864(piVar3,0x18);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3e270c();
        }
        if (piVar3[1] != 0) {
          FUN_0c3e270c();
        }
        FUN_0c688864(piVar3,0x18);
      }
      FUN_0c688864(puVar2,0x18);
    }
    FUN_0c688864(piVar1,0x18);
  }
  FUN_0c688864(param_1,0x148);
  return param_1;
}


