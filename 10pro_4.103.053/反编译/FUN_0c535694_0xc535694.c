// FUN_0c535694 @ 0xc535694  (thumb)

undefined4 * FUN_0c535694(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  *param_1 = 0x2cdbaf4c;
  if (param_1[0xe] != 0) {
    FUN_0c53420c();
    param_1[0xe] = 0;
  }
  if (param_1[5] != 0) {
    FUN_0c39f924();
    param_1[5] = 0;
  }
  puVar3 = (undefined4 *)param_1[0xc];
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar4;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c534b74();
        }
        if (piVar5[1] != 0) {
          FUN_0c534b74();
        }
        FUN_0c9c1eac(piVar5,0x18);
      }
      piVar5 = (int *)puVar4[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c534b74();
        }
        if (piVar5[1] != 0) {
          FUN_0c534b74();
        }
        FUN_0c9c1eac(piVar5,0x18);
      }
      FUN_0c9c1eac(puVar4,0x18);
    }
    puVar4 = (undefined4 *)puVar3[1];
    if (puVar4 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar4;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c534b74();
        }
        if (piVar5[1] != 0) {
          FUN_0c534b74();
        }
        FUN_0c9c1eac(piVar5,0x18);
      }
      if (puVar4[1] != 0) {
        FUN_0c534b74();
      }
      FUN_0c9c1eac(puVar4,0x18);
    }
    FUN_0c9c1eac(puVar3,0x18);
  }
  puVar3 = (undefined4 *)param_1[9];
  if (puVar3 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar3;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c535014();
      }
      if (piVar5[1] != 0) {
        FUN_0c535014();
      }
      piVar1 = (int *)piVar5[8];
      if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar1 + 8))();
        FUN_0c9c1c5c(piVar1);
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar5[6],piVar5[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar5,0x24);
    }
    piVar5 = (int *)puVar3[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c535014();
      }
      if (piVar5[1] != 0) {
        FUN_0c535014();
      }
      piVar1 = (int *)piVar5[8];
      if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar1 + 8))();
        FUN_0c9c1c5c(piVar1);
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar5[6],piVar5[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar5,0x24);
    }
    piVar5 = (int *)puVar3[8];
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
    }
    if ((int)((uint)*(byte *)(puVar3 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(puVar3[6],puVar3[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar3,0x24);
  }
  piVar5 = (int *)param_1[7];
  param_1[7] = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  piVar5 = (int *)param_1[6];
  param_1[6] = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  piVar5 = (int *)param_1[4];
  param_1[4] = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  return param_1;
}


