// FUN_0c395158 @ 0xc395158  (thumb)

undefined4 * FUN_0c395158(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  
  puVar3 = (undefined4 *)param_1[0xb6];
  *param_1 = 0x2cd12d18;
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar3;
    if (puVar5 != (undefined4 *)0x0) {
      piVar7 = (int *)*puVar5;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c394f2c();
        }
        if (piVar7[1] != 0) {
          FUN_0c394f2c();
        }
        if (piVar7[6] != 0) {
          FUN_0c394d9c();
        }
        FUN_0c688864(piVar7,0x20);
      }
      piVar7 = (int *)puVar5[1];
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c394f2c();
        }
        if (piVar7[1] != 0) {
          FUN_0c394f2c();
        }
        if (piVar7[6] != 0) {
          FUN_0c394d9c();
        }
        FUN_0c688864(piVar7,0x20);
      }
      if (puVar5[6] != 0) {
        FUN_0c394d9c();
      }
      FUN_0c688864(puVar5,0x20);
    }
    puVar5 = (undefined4 *)puVar3[1];
    if (puVar5 != (undefined4 *)0x0) {
      piVar7 = (int *)*puVar5;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c394f2c();
        }
        if (piVar7[1] != 0) {
          FUN_0c394f2c();
        }
        if (piVar7[6] != 0) {
          FUN_0c394d9c();
        }
        FUN_0c688864(piVar7,0x20);
      }
      piVar7 = (int *)puVar5[1];
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c394f2c();
        }
        if (piVar7[1] != 0) {
          FUN_0c394f2c();
        }
        if (piVar7[6] != 0) {
          FUN_0c394d9c();
        }
        FUN_0c688864(piVar7,0x20);
      }
      if (puVar5[6] != 0) {
        FUN_0c394d9c();
      }
      FUN_0c688864(puVar5,0x20);
    }
    piVar7 = (int *)puVar3[6];
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c394d9c();
      }
      if (piVar7[1] != 0) {
        FUN_0c394d9c();
      }
      FUN_0c688864(piVar7,0x14);
    }
    FUN_0c688864(puVar3,0x20);
  }
  puVar6 = (uint *)param_1[0x1b];
  if (puVar6 != (uint *)0x0) {
    puVar4 = (uint *)param_1[0x1c];
    if (puVar6 != puVar4) {
      do {
        while (puVar1 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar4 = puVar1;
          if (puVar6 == puVar1) goto LAB_0c395290;
        }
        FUN_0c688864(puVar4[-1],*puVar1 & 0xfffffffe);
        puVar4 = puVar1;
      } while (puVar6 != puVar1);
LAB_0c395290:
      puVar4 = (uint *)param_1[0x1b];
    }
    param_1[0x1c] = puVar6;
    FUN_0c688864(puVar4,param_1[0x1d] - (int)puVar4);
  }
  puVar6 = (uint *)param_1[0x17];
  if (puVar6 != (uint *)0x0) {
    puVar4 = (uint *)param_1[0x18];
    if (puVar6 != puVar4) {
      do {
        while (puVar1 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar4 = puVar1;
          if (puVar6 == puVar1) goto LAB_0c3952b4;
        }
        FUN_0c688864(puVar4[-1],*puVar1 & 0xfffffffe);
        puVar4 = puVar1;
      } while (puVar6 != puVar1);
LAB_0c3952b4:
      puVar4 = (uint *)param_1[0x17];
    }
    param_1[0x18] = puVar6;
    FUN_0c688864(puVar4,param_1[0x19] - (int)puVar4);
  }
  iVar2 = param_1[0x12];
  if (iVar2 != 0) {
    param_1[0x13] = iVar2;
    FUN_0c688864(iVar2,param_1[0x14] - iVar2);
  }
  iVar2 = param_1[0xf];
  if (iVar2 != 0) {
    param_1[0x10] = iVar2;
    FUN_0c688864(iVar2,param_1[0x11] - iVar2);
  }
  iVar2 = param_1[10];
  if (iVar2 != 0) {
    param_1[0xb] = iVar2;
    FUN_0c688864(iVar2,param_1[0xc] - iVar2);
  }
  iVar2 = param_1[7];
  if (iVar2 != 0) {
    param_1[8] = iVar2;
    FUN_0c688864(iVar2,param_1[9] - iVar2);
  }
  return param_1;
}


