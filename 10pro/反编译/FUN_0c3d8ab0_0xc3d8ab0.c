// FUN_0c3d8ab0 @ 0xc3d8ab0  (thumb)

undefined4 * FUN_0c3d8ab0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = 0x2cd13b98;
  if (param_1[0x1d] != 0) {
    piVar2 = (int *)param_1[0x1c];
    piVar1 = *(int **)(param_1[0x1b] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[0x1d] = 0;
    while (piVar2 != param_1 + 0x1b) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0x20);
      piVar2 = piVar1;
    }
  }
  if (param_1[0x19] != 0) {
    piVar2 = (int *)param_1[0x18];
    piVar1 = *(int **)(param_1[0x17] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[0x19] = 0;
    while (piVar2 != param_1 + 0x17) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0x30);
      piVar2 = piVar1;
    }
  }
  if (param_1[0x15] != 0) {
    piVar2 = (int *)param_1[0x14];
    piVar1 = *(int **)(param_1[0x13] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[0x15] = 0;
    while (piVar2 != param_1 + 0x13) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0x30);
      piVar2 = piVar1;
    }
  }
  if (param_1[0x11] != 0) {
    piVar2 = (int *)param_1[0x10];
    piVar1 = *(int **)(param_1[0xf] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[0x11] = 0;
    while (piVar2 != param_1 + 0xf) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0x30);
      piVar2 = piVar1;
    }
  }
  puVar3 = (undefined4 *)param_1[5];
  *param_1 = 0x2cd12e64;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar3;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c3d85e8();
      }
      piVar1 = (int *)piVar2[1];
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_0c3d85e8();
        }
        if (piVar1[1] != 0) {
          FUN_0c3d85e8();
        }
        FUN_0c688864(piVar1,0x18);
      }
      FUN_0c688864(piVar2,0x18);
    }
    puVar4 = (undefined4 *)puVar3[1];
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar4;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3d85e8();
        }
        if (piVar2[1] != 0) {
          FUN_0c3d85e8();
        }
        FUN_0c688864(piVar2,0x18);
      }
      if (puVar4[1] != 0) {
        FUN_0c3d85e8();
      }
      FUN_0c688864(puVar4,0x18);
    }
    FUN_0c688864(puVar3,0x18);
  }
  FUN_0c688864(param_1,0x200);
  return param_1;
}


