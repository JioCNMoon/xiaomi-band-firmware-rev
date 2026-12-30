// FUN_0c3b2220 @ 0xc3b2220  (thumb)

undefined4 * FUN_0c3b2220(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)param_1[0xc];
  *param_1 = 0x2cd136c8;
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar2;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c3b1dd0();
      }
      if (piVar3[1] != 0) {
        FUN_0c3b1dd0();
      }
      FUN_0c688864(piVar3,0x14);
    }
    puVar4 = (undefined4 *)puVar2[1];
    if (puVar4 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar4;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3b1dd0();
        }
        if (piVar3[1] != 0) {
          FUN_0c3b1dd0();
        }
        FUN_0c688864(piVar3,0x14);
      }
      piVar3 = (int *)puVar4[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3b1dd0();
        }
        if (piVar3[1] != 0) {
          FUN_0c3b1dd0();
        }
        FUN_0c688864(piVar3,0x14);
      }
      FUN_0c688864(puVar4,0x14);
    }
    FUN_0c688864(puVar2,0x14);
  }
  if (param_1[10] != 0) {
    piVar3 = (int *)param_1[9];
    piVar1 = *(int **)(param_1[8] + 4);
    *(int **)(*piVar3 + 4) = piVar1;
    *piVar1 = *piVar3;
    param_1[10] = 0;
    while (piVar3 != param_1 + 8) {
      piVar1 = (int *)piVar3[1];
      FUN_0c688864(piVar3,0xc);
      piVar3 = piVar1;
    }
  }
  puVar2 = (undefined4 *)param_1[5];
  *param_1 = 0x2cd12e64;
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
  FUN_0c688864(param_1,0x38);
  return param_1;
}


