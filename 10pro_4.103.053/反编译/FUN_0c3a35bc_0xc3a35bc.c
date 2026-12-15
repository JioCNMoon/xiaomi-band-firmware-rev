// FUN_0c3a35bc @ 0xc3a35bc  (thumb)

undefined4 * FUN_0c3a35bc(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = (int *)param_1[8];
  piVar3 = (int *)param_1[9];
  *param_1 = 0x2cda46a4;
  while (piVar3 != piVar5) {
    piVar3 = piVar3 + -1;
    piVar1 = (int *)*piVar3;
    *piVar3 = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1] + -1, piVar1[1] = iVar2, iVar2 == 0)) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  puVar4 = (undefined4 *)param_1[6];
  param_1[9] = piVar5;
  if (puVar4 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar4;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c3a325c();
      }
      if (piVar3[1] != 0) {
        FUN_0c3a325c();
      }
      piVar5 = (int *)piVar3[5];
      piVar3[5] = 0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      FUN_0c9c1eac(piVar3,0x18);
    }
    piVar3 = (int *)puVar4[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c3a325c();
      }
      if (piVar3[1] != 0) {
        FUN_0c3a325c();
      }
      piVar5 = (int *)piVar3[5];
      piVar3[5] = 0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      FUN_0c9c1eac(piVar3,0x18);
    }
    piVar3 = (int *)puVar4[5];
    puVar4[5] = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    FUN_0c9c1eac(puVar4,0x18);
  }
  puVar4 = (undefined4 *)param_1[0xc];
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = param_1 + 6;
  if (puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar4;
    if (puVar6 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar6;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3a2f50();
        }
        if (piVar3[1] != 0) {
          FUN_0c3a2f50();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar3,0x20);
      }
      piVar3 = (int *)puVar6[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3a2f50();
        }
        if (piVar3[1] != 0) {
          FUN_0c3a2f50();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar3,0x20);
      }
      if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar6[6],puVar6[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar6,0x20);
    }
    puVar6 = (undefined4 *)puVar4[1];
    if (puVar6 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar6;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3a2f50();
        }
        if (piVar3[1] != 0) {
          FUN_0c3a2f50();
        }
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar3,0x20);
      }
      if (puVar6[1] != 0) {
        FUN_0c3a2f50();
      }
      if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar6[6],puVar6[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar6,0x20);
    }
    if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(puVar4[6],puVar4[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar4,0x20);
  }
  piVar3 = (int *)param_1[8];
  if (piVar3 != (int *)0x0) {
    piVar5 = (int *)param_1[9];
    if (piVar3 != piVar5) {
      do {
        piVar5 = piVar5 + -1;
        piVar1 = (int *)*piVar5;
        *piVar5 = 0;
        if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1] + -1, piVar1[1] = iVar2, iVar2 == 0)) {
          (**(code **)(*piVar1 + 4))();
        }
      } while (piVar3 != piVar5);
      piVar5 = (int *)param_1[8];
    }
    param_1[9] = piVar3;
    FUN_0c9c1eac(piVar5,param_1[10] - (int)piVar5);
  }
  puVar4 = (undefined4 *)param_1[6];
  if (puVar4 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar4;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c3a325c();
      }
      if (piVar3[1] != 0) {
        FUN_0c3a325c();
      }
      piVar5 = (int *)piVar3[5];
      piVar3[5] = 0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      FUN_0c9c1eac(piVar3,0x18);
    }
    piVar3 = (int *)puVar4[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c3a325c();
      }
      if (piVar3[1] != 0) {
        FUN_0c3a325c();
      }
      piVar5 = (int *)piVar3[5];
      piVar3[5] = 0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      FUN_0c9c1eac(piVar3,0x18);
    }
    piVar3 = (int *)puVar4[5];
    puVar4[5] = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    FUN_0c9c1eac(puVar4,0x18);
  }
  return param_1;
}


