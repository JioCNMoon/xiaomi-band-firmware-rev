// FUN_0c3ec0d8 @ 0xc3ec0d8  (thumb)

undefined4 * FUN_0c3ec0d8(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
  
  *param_1 = 0x2cd1800c;
  if (param_1[0x58] != 0) {
    piVar5 = (int *)param_1[0x57];
    piVar2 = *(int **)(param_1[0x56] + 4);
    *(int **)(*piVar5 + 4) = piVar2;
    *piVar2 = *piVar5;
    param_1[0x58] = 0;
    while (piVar5 != param_1 + 0x56) {
      puVar7 = (uint *)piVar5[8];
      piVar2 = (int *)piVar5[1];
      if (puVar7 != (uint *)0x0) {
        puVar3 = (uint *)piVar5[9];
        if (puVar7 != puVar3) {
          do {
            while (puVar1 = puVar3 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
              puVar3 = puVar1;
              if (puVar7 == puVar1) goto LAB_0c3ec124;
            }
            FUN_0c688864(puVar3[-1],*puVar1 & 0xfffffffe);
            puVar3 = puVar1;
          } while (puVar7 != puVar1);
LAB_0c3ec124:
          puVar3 = (uint *)piVar5[8];
        }
        piVar5[9] = (int)puVar7;
        FUN_0c688864(puVar3,piVar5[10] - (int)puVar3);
      }
      if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) {
        FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar5 + 2) << 0x1f) < 0) {
        FUN_0c688864(piVar5[4],piVar5[2] & 0xfffffffe);
      }
      FUN_0c688864(piVar5,0x2c);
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
      FUN_0c688864(piVar5,0xc);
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
          FUN_0c3ebdd0();
        }
        if (piVar5[1] != 0) {
          FUN_0c3ebdd0();
        }
        FUN_0c688864(piVar5,0x20);
      }
      piVar5 = (int *)puVar6[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c3ebdd0();
        }
        if (piVar5[1] != 0) {
          FUN_0c3ebdd0();
        }
        FUN_0c688864(piVar5,0x20);
      }
      FUN_0c688864(puVar6,0x20);
    }
    puVar6 = (undefined4 *)puVar4[1];
    if (puVar6 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar6;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c3ebdd0();
        }
        if (piVar5[1] != 0) {
          FUN_0c3ebdd0();
        }
        FUN_0c688864(piVar5,0x20);
      }
      piVar5 = (int *)puVar6[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c3ebdd0();
        }
        if (piVar5[1] != 0) {
          FUN_0c3ebdd0();
        }
        FUN_0c688864(piVar5,0x20);
      }
      FUN_0c688864(puVar6,0x20);
    }
    FUN_0c688864(puVar4,0x20);
  }
  FUN_0c688864(param_1,0x170);
  return param_1;
}


