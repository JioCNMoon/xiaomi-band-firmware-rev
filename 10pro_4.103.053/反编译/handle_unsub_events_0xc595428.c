// handle_unsub_events @ 0xc595428  (thumb)

undefined4 * handle_unsub_events(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  
  *param_1 = 0x2cdbdf58;
  FUN_0c562e34(param_1 + 0x8c);
  puVar3 = (undefined4 *)param_1[0x8a];
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar3;
    if (puVar5 != (undefined4 *)0x0) {
      piVar7 = (int *)*puVar5;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c5951f8();
        }
        if (piVar7[1] != 0) {
          FUN_0c5951f8();
        }
        if (piVar7[6] != 0) {
          FUN_0c595064();
        }
        FUN_0c9c1eac(piVar7,0x20);
      }
      piVar7 = (int *)puVar5[1];
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c5951f8();
        }
        if (piVar7[1] != 0) {
          FUN_0c5951f8();
        }
        if (piVar7[6] != 0) {
          FUN_0c595064();
        }
        FUN_0c9c1eac(piVar7,0x20);
      }
      if (puVar5[6] != 0) {
        FUN_0c595064();
      }
      FUN_0c9c1eac(puVar5,0x20);
    }
    puVar5 = (undefined4 *)puVar3[1];
    if (puVar5 != (undefined4 *)0x0) {
      piVar7 = (int *)*puVar5;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c5951f8();
        }
        if (piVar7[1] != 0) {
          FUN_0c5951f8();
        }
        if (piVar7[6] != 0) {
          FUN_0c595064();
        }
        FUN_0c9c1eac(piVar7,0x20);
      }
      piVar7 = (int *)puVar5[1];
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c5951f8();
        }
        if (piVar7[1] != 0) {
          FUN_0c5951f8();
        }
        if (piVar7[6] != 0) {
          FUN_0c595064();
        }
        FUN_0c9c1eac(piVar7,0x20);
      }
      if (puVar5[6] != 0) {
        FUN_0c595064();
      }
      FUN_0c9c1eac(puVar5,0x20);
    }
    piVar7 = (int *)puVar3[6];
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c595064();
      }
      if (piVar7[1] != 0) {
        FUN_0c595064();
      }
      FUN_0c9c1eac(piVar7,0x14);
    }
    FUN_0c9c1eac(puVar3,0x20);
  }
  puVar6 = (uint *)param_1[0x19];
  if (puVar6 != (uint *)0x0) {
    puVar4 = (uint *)param_1[0x1a];
    if (puVar6 != puVar4) {
      do {
        while (puVar1 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar4 = puVar1;
          if (puVar6 == puVar1) goto LAB_0c595568;
        }
        FUN_0c9c1eac(puVar4[-1],*puVar1 & 0xfffffffe);
        puVar4 = puVar1;
      } while (puVar6 != puVar1);
LAB_0c595568:
      puVar4 = (uint *)param_1[0x19];
    }
    param_1[0x1a] = puVar6;
    FUN_0c9c1eac(puVar4,param_1[0x1b] - (int)puVar4);
  }
  puVar6 = (uint *)param_1[0x15];
  if (puVar6 != (uint *)0x0) {
    puVar4 = (uint *)param_1[0x16];
    if (puVar6 != puVar4) {
      do {
        while (puVar1 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar4 = puVar1;
          if (puVar6 == puVar1) goto LAB_0c59558c;
        }
        FUN_0c9c1eac(puVar4[-1],*puVar1 & 0xfffffffe);
        puVar4 = puVar1;
      } while (puVar6 != puVar1);
LAB_0c59558c:
      puVar4 = (uint *)param_1[0x15];
    }
    param_1[0x16] = puVar6;
    FUN_0c9c1eac(puVar4,param_1[0x17] - (int)puVar4);
  }
  iVar2 = param_1[0x10];
  if (iVar2 != 0) {
    param_1[0x11] = iVar2;
    FUN_0c9c1eac(iVar2,param_1[0x12] - iVar2);
  }
  iVar2 = param_1[0xd];
  if (iVar2 != 0) {
    param_1[0xe] = iVar2;
    FUN_0c9c1eac(iVar2,param_1[0xf] - iVar2);
  }
  iVar2 = param_1[8];
  if (iVar2 != 0) {
    param_1[9] = iVar2;
    FUN_0c9c1eac(iVar2,param_1[10] - iVar2);
  }
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    param_1[6] = iVar2;
    FUN_0c9c1eac(iVar2,param_1[7] - iVar2);
  }
  return param_1;
}


