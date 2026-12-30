// FUN_0c3d2354 @ 0xc3d2354  (thumb)

undefined4 * FUN_0c3d2354(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = 0x2cd13ad8;
  if (param_1[0x37] != 0) {
    piVar2 = (int *)param_1[0x36];
    piVar1 = *(int **)(param_1[0x35] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[0x37] = 0;
    while (piVar2 != param_1 + 0x35) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0x20);
      piVar2 = piVar1;
    }
  }
  if (param_1[0x33] != 0) {
    piVar2 = (int *)param_1[0x32];
    piVar1 = *(int **)(param_1[0x31] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[0x33] = 0;
    while (piVar2 != param_1 + 0x31) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0x30);
      piVar2 = piVar1;
    }
  }
  puVar3 = (undefined4 *)param_1[5];
  *param_1 = 0x2cd12e64;
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar4;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3d2088();
        }
        if (piVar2[1] != 0) {
          FUN_0c3d2088();
        }
        FUN_0c688864(piVar2,0x18);
      }
      piVar2 = (int *)puVar4[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3d2088();
        }
        if (piVar2[1] != 0) {
          FUN_0c3d2088();
        }
        FUN_0c688864(piVar2,0x18);
      }
      FUN_0c688864(puVar4,0x18);
    }
    puVar4 = (undefined4 *)puVar3[1];
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar4;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3d2088();
        }
        if (piVar2[1] != 0) {
          FUN_0c3d2088();
        }
        FUN_0c688864(piVar2,0x18);
      }
      piVar2 = (int *)puVar4[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3d2088();
        }
        if (piVar2[1] != 0) {
          FUN_0c3d2088();
        }
        FUN_0c688864(piVar2,0x18);
      }
      FUN_0c688864(puVar4,0x18);
    }
    FUN_0c688864(puVar3,0x18);
  }
  FUN_0c688864(param_1,0x148);
  return param_1;
}


