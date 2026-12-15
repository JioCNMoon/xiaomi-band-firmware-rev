// FUN_0c5b4484 @ 0xc5b4484  (thumb)

undefined4 * FUN_0c5b4484(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)param_1[0xe];
  *param_1 = 0x2cdbec44;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c5b41dc();
        }
        if (piVar4[1] != 0) {
          FUN_0c5b41dc();
        }
        FUN_0c9c1eac(piVar4,0x14);
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c5b41dc();
        }
        if (piVar4[1] != 0) {
          FUN_0c5b41dc();
        }
        FUN_0c9c1eac(piVar4,0x14);
      }
      FUN_0c9c1eac(puVar3,0x14);
    }
    puVar3 = (undefined4 *)puVar2[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c5b41dc();
        }
        if (piVar4[1] != 0) {
          FUN_0c5b41dc();
        }
        FUN_0c9c1eac(piVar4,0x14);
      }
      piVar4 = (int *)puVar3[1];
      if (piVar4 != (int *)0x0) {
        if (*piVar4 != 0) {
          FUN_0c5b41dc();
        }
        if (piVar4[1] != 0) {
          FUN_0c5b41dc();
        }
        FUN_0c9c1eac(piVar4,0x14);
      }
      FUN_0c9c1eac(puVar3,0x14);
    }
    FUN_0c9c1eac(puVar2,0x14);
  }
  if (param_1[0xc] != 0) {
    piVar4 = (int *)param_1[0xb];
    piVar1 = *(int **)(param_1[10] + 4);
    *(int **)(*piVar4 + 4) = piVar1;
    *piVar1 = *piVar4;
    param_1[0xc] = 0;
    while (piVar4 != param_1 + 10) {
      piVar1 = (int *)piVar4[1];
      FUN_0c9c1eac(piVar4,0xc);
      piVar4 = piVar1;
    }
  }
  *param_1 = 0x2cdbe0c8;
  if (param_1[4] != 0) {
    FUN_0c9c1eac(param_1[4],0x1a8);
  }
  FUN_0c9c1eac(param_1,0x40);
  return param_1;
}


