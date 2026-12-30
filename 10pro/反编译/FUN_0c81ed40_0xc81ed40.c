// FUN_0c81ed40 @ 0xc81ed40  (thumb)

undefined4 * FUN_0c81ed40(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  iVar2 = param_1[0x14];
  *param_1 = 0x2cda8ac0;
  if (iVar2 != 0) {
    param_1[0x15] = iVar2;
    FUN_0c688864(iVar2,param_1[0x16] - iVar2);
  }
  iVar2 = param_1[0xf];
  if (iVar2 != 0) {
    param_1[0x10] = iVar2;
    FUN_0c688864(iVar2,param_1[0x11] - iVar2);
  }
  iVar2 = param_1[0xc];
  if (iVar2 != 0) {
    param_1[0xd] = iVar2;
    FUN_0c688864(iVar2,param_1[0xe] - iVar2);
  }
  puVar4 = (undefined4 *)param_1[10];
  if (puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar4;
    if (puVar6 != (undefined4 *)0x0) {
      piVar7 = (int *)*puVar6;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c81e5f8();
        }
        if (piVar7[1] != 0) {
          FUN_0c81e5f8();
        }
        iVar2 = piVar7[7];
        if (iVar2 != 0) {
          piVar7[8] = iVar2;
          FUN_0c688864(iVar2,piVar7[9] - iVar2);
        }
        if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar7,0x28);
      }
      piVar7 = (int *)puVar6[1];
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c81e5f8();
        }
        if (piVar7[1] != 0) {
          FUN_0c81e5f8();
        }
        iVar2 = piVar7[7];
        if (iVar2 != 0) {
          piVar7[8] = iVar2;
          FUN_0c688864(iVar2,piVar7[9] - iVar2);
        }
        if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar7,0x28);
      }
      iVar2 = puVar6[7];
      if (iVar2 != 0) {
        puVar6[8] = iVar2;
        FUN_0c688864(iVar2,puVar6[9] - iVar2);
      }
      if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar6[6],puVar6[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar6,0x28);
    }
    puVar6 = (undefined4 *)puVar4[1];
    if (puVar6 != (undefined4 *)0x0) {
      piVar7 = (int *)*puVar6;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c81e5f8();
        }
        if (piVar7[1] != 0) {
          FUN_0c81e5f8();
        }
        iVar2 = piVar7[7];
        if (iVar2 != 0) {
          piVar7[8] = iVar2;
          FUN_0c688864(iVar2,piVar7[9] - iVar2);
        }
        if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar7,0x28);
      }
      piVar7 = (int *)puVar6[1];
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != 0) {
          FUN_0c81e5f8();
        }
        if (piVar7[1] != 0) {
          FUN_0c81e5f8();
        }
        iVar2 = piVar7[7];
        if (iVar2 != 0) {
          piVar7[8] = iVar2;
          FUN_0c688864(iVar2,piVar7[9] - iVar2);
        }
        if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
          FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
        }
        FUN_0c688864(piVar7,0x28);
      }
      iVar2 = puVar6[7];
      if (iVar2 != 0) {
        puVar6[8] = iVar2;
        FUN_0c688864(iVar2,puVar6[9] - iVar2);
      }
      if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar6[6],puVar6[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar6,0x28);
    }
    iVar2 = puVar4[7];
    if (iVar2 != 0) {
      puVar4[8] = iVar2;
      FUN_0c688864(iVar2,puVar4[9] - iVar2);
    }
    if ((int)((uint)*(byte *)(puVar4 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar4[6],puVar4[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar4,0x28);
  }
  piVar7 = (int *)param_1[8];
  param_1[8] = 0;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  piVar7 = (int *)param_1[3];
  piVar5 = (int *)piVar7[1];
  if (param_1 + 2 == piVar7) {
    param_1[1] = 0x2cda6a18;
  }
  else {
    do {
      iVar2 = *piVar7;
      *piVar5 = iVar2;
      *(int *)(iVar2 + 4) = piVar7[1];
      *piVar7 = 0;
      piVar7[1] = 0;
      if (*(code **)(piVar7[-1] + 0xc) == (code *)&UNK_0c89d0d9) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        (**(code **)(piVar7[-1] + 0xc))(piVar7 + -1,param_1 + 1);
        piVar3 = (int *)piVar5[1];
      }
      bVar1 = param_1 + 2 != piVar5;
      piVar7 = piVar5;
      piVar5 = piVar3;
    } while (bVar1);
    piVar7 = (int *)param_1[3];
    param_1[1] = 0x2cda6a18;
    if (piVar7 == (int *)0x0) {
      return param_1;
    }
  }
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    *piVar7 = iVar2;
    *(undefined4 *)(iVar2 + 4) = param_1[3];
  }
  return param_1;
}


