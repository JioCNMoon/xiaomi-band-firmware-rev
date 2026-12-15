// FUN_0c5eb384 @ 0xc5eb384  (thumb)

undefined4 * FUN_0c5eb384(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
  
  *param_1 = 0x2cdc34f0;
  if (-1 < (int)param_1[0x58]) {
    FUN_0c2874e0();
  }
  if (param_1[0x57] != 0) {
    piVar5 = (int *)param_1[0x56];
    piVar2 = *(int **)(param_1[0x55] + 4);
    *(int **)(*piVar5 + 4) = piVar2;
    *piVar2 = *piVar5;
    param_1[0x57] = 0;
    while (piVar5 != param_1 + 0x55) {
      puVar7 = (uint *)piVar5[8];
      piVar2 = (int *)piVar5[1];
      if (puVar7 != (uint *)0x0) {
        puVar3 = (uint *)piVar5[9];
        if (puVar7 != puVar3) {
          do {
            while (puVar1 = puVar3 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
              puVar3 = puVar1;
              if (puVar7 == puVar1) goto LAB_0c5eb3de;
            }
            FUN_0c9c1eac(puVar3[-1],*puVar1 & 0xfffffffe);
            puVar3 = puVar1;
          } while (puVar7 != puVar1);
LAB_0c5eb3de:
          puVar3 = (uint *)piVar5[8];
        }
        piVar5[9] = (int)puVar7;
        FUN_0c9c1eac(puVar3,piVar5[10] - (int)puVar3);
      }
      if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar5[7],piVar5[5] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar5 + 2) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar5[4],piVar5[2] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar5,0x2c);
      piVar5 = piVar2;
    }
  }
  if (param_1[0x51] != 0) {
    piVar5 = (int *)param_1[0x50];
    piVar2 = *(int **)(param_1[0x4f] + 4);
    *(int **)(*piVar5 + 4) = piVar2;
    *piVar2 = *piVar5;
    param_1[0x51] = 0;
    while (piVar5 != param_1 + 0x4f) {
      piVar2 = (int *)piVar5[1];
      FUN_0c9c1eac(piVar5,0xc);
      piVar5 = piVar2;
    }
  }
  puVar4 = (undefined4 *)param_1[6];
  if (puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar4;
    if (puVar6 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar6;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c5eb068();
        }
        if (piVar5[1] != 0) {
          FUN_0c5eb068();
        }
        FUN_0c9c1eac(piVar5,0x20);
      }
      piVar5 = (int *)puVar6[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c5eb068();
        }
        if (piVar5[1] != 0) {
          FUN_0c5eb068();
        }
        FUN_0c9c1eac(piVar5,0x20);
      }
      FUN_0c9c1eac(puVar6,0x20);
    }
    puVar6 = (undefined4 *)puVar4[1];
    if (puVar6 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar6;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c5eb068();
        }
        if (piVar5[1] != 0) {
          FUN_0c5eb068();
        }
        FUN_0c9c1eac(piVar5,0x20);
      }
      piVar5 = (int *)puVar6[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c5eb068();
        }
        if (piVar5[1] != 0) {
          FUN_0c5eb068();
        }
        FUN_0c9c1eac(piVar5,0x20);
      }
      FUN_0c9c1eac(puVar6,0x20);
    }
    FUN_0c9c1eac(puVar4,0x20);
  }
  FUN_0c9c1eac(param_1,0x170);
  return param_1;
}


