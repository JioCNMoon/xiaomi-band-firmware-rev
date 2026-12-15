// FUN_0c4f0a58 @ 0xc4f0a58  (thumb)

undefined4 * FUN_0c4f0a58(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  iVar2 = param_1[0x14];
  *param_1 = 0x2cdb9508;
  if (iVar2 != 0) {
    param_1[0x15] = iVar2;
    FUN_0c9c1eac(iVar2,param_1[0x16] - iVar2);
  }
  iVar2 = param_1[0xf];
  if (iVar2 != 0) {
    param_1[0x10] = iVar2;
    FUN_0c9c1eac(iVar2,param_1[0x11] - iVar2);
  }
  iVar2 = param_1[0xc];
  if (iVar2 != 0) {
    param_1[0xd] = iVar2;
    FUN_0c9c1eac(iVar2,param_1[0xe] - iVar2);
  }
  puVar4 = (undefined4 *)param_1[10];
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar4;
    if (puVar5 != (undefined4 *)0x0) {
      piVar6 = (int *)*puVar5;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c4f0280();
        }
        if (piVar6[1] != 0) {
          FUN_0c4f0280();
        }
        iVar2 = piVar6[7];
        if (iVar2 != 0) {
          piVar6[8] = iVar2;
          FUN_0c9c1eac(iVar2,piVar6[9] - iVar2);
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar6[6],piVar6[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar6,0x28);
      }
      piVar6 = (int *)puVar5[1];
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c4f0280();
        }
        if (piVar6[1] != 0) {
          FUN_0c4f0280();
        }
        iVar2 = piVar6[7];
        if (iVar2 != 0) {
          piVar6[8] = iVar2;
          FUN_0c9c1eac(iVar2,piVar6[9] - iVar2);
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar6[6],piVar6[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar6,0x28);
      }
      iVar2 = puVar5[7];
      if (iVar2 != 0) {
        puVar5[8] = iVar2;
        FUN_0c9c1eac(iVar2,puVar5[9] - iVar2);
      }
      if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar5,0x28);
    }
    puVar5 = (undefined4 *)puVar4[1];
    if (puVar5 != (undefined4 *)0x0) {
      piVar6 = (int *)*puVar5;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c4f0280();
        }
        if (piVar6[1] != 0) {
          FUN_0c4f0280();
        }
        iVar2 = piVar6[7];
        if (iVar2 != 0) {
          piVar6[8] = iVar2;
          FUN_0c9c1eac(iVar2,piVar6[9] - iVar2);
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar6[6],piVar6[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar6,0x28);
      }
      piVar6 = (int *)puVar5[1];
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c4f0280();
        }
        if (piVar6[1] != 0) {
          FUN_0c4f0280();
        }
        iVar2 = piVar6[7];
        if (iVar2 != 0) {
          piVar6[8] = iVar2;
          FUN_0c9c1eac(iVar2,piVar6[9] - iVar2);
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar6[6],piVar6[4] & 0xfffffffe);
        }
        FUN_0c9c1eac(piVar6,0x28);
      }
      iVar2 = puVar5[7];
      if (iVar2 != 0) {
        puVar5[8] = iVar2;
        FUN_0c9c1eac(iVar2,puVar5[9] - iVar2);
      }
      if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(puVar5,0x28);
    }
    iVar2 = puVar4[7];
    if (iVar2 != 0) {
      puVar4[8] = iVar2;
      FUN_0c9c1eac(iVar2,puVar4[9] - iVar2);
    }
    if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(puVar4[6],puVar4[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar4,0x28);
  }
  piVar6 = (int *)param_1[8];
  param_1[8] = 0;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  puVar4 = (undefined4 *)param_1[2];
  puVar5 = (undefined4 *)*puVar4;
  if (param_1 + 2 == puVar4) {
    param_1[1] = 0x2cdb4984;
  }
  else {
    do {
      puVar3 = (undefined4 *)puVar4[1];
      puVar5[1] = puVar3;
      *puVar3 = *puVar4;
      *puVar4 = 0;
      puVar4[1] = 0;
      if (*(code **)(puVar4[-1] + 0xc) == (code *)0xc4dbffd) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        (**(code **)(puVar4[-1] + 0xc))(puVar4 + -1,param_1 + 1);
        puVar3 = (undefined4 *)*puVar5;
      }
      bVar1 = param_1 + 2 != puVar5;
      puVar4 = puVar5;
      puVar5 = puVar3;
    } while (bVar1);
    puVar4 = (undefined4 *)param_1[2];
    param_1[1] = 0x2cdb4984;
    if (puVar4 == (undefined4 *)0x0) {
      return param_1;
    }
  }
  puVar5 = (undefined4 *)param_1[3];
  if (puVar5 != (undefined4 *)0x0) {
    puVar4[1] = puVar5;
    *puVar5 = param_1[2];
  }
  return param_1;
}


