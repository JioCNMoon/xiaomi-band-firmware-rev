// FUN_0c3e7294 @ 0xc3e7294  (thumb)

undefined4 * FUN_0c3e7294(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)param_1[5];
  *param_1 = 0x2cd12e64;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c3e7058();
    }
    piVar2 = (int *)piVar1[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3e7058();
      }
      piVar3 = (int *)piVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3e7058();
        }
        piVar4 = (int *)piVar3[1];
        if (piVar4 != (int *)0x0) {
          if (*piVar4 != 0) {
            FUN_0c3e7058();
          }
          if (piVar4[1] != 0) {
            FUN_0c3e7058();
          }
          FUN_0c688864(piVar4,0x18);
        }
        FUN_0c688864(piVar3,0x18);
      }
      FUN_0c688864(piVar2,0x18);
    }
    FUN_0c688864(piVar1,0x18);
  }
  return param_1;
}


