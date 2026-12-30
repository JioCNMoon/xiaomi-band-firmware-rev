// FUN_0c8d9304 @ 0xc8d9304  (thumb)

void FUN_0c8d9304(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_2c = param_1[4];
  iVar6 = *param_1;
  iStack_30 = param_1[3];
  param_1[4] = 0x3f800000;
  *param_1 = 0;
  uVar2 = param_1[1];
  piStack_34 = (int *)param_1[2];
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = piStack_34;
  if (iStack_30 != 0) {
    uVar3 = piStack_34[1];
    if ((uVar2 & uVar2 - 1) == 0) {
      uVar3 = uVar3 & uVar2 - 1;
    }
    else if (uVar2 <= uVar3) {
      uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
    }
    *(int ***)(iVar6 + uVar3 * 4) = &piStack_34;
    if (param_1[3] != 0) {
      uVar3 = param_1[1];
      uVar4 = *(uint *)(param_1[2] + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar4 = uVar4 & uVar3 - 1;
      }
      else if (uVar3 <= uVar4) {
        uVar4 = uVar4 - uVar3 * (uVar4 / uVar3);
      }
      *(int **)(*param_1 + uVar4 * 4) = param_1 + 2;
    }
  }
  while (piVar1 != (int *)0x0) {
    piVar8 = (int *)*piVar1;
    puVar7 = (undefined4 *)piVar1[6];
    if (puVar7 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)*puVar7;
      if (puVar9 != (undefined4 *)0x0) {
        puVar10 = (undefined4 *)*puVar9;
        if (puVar10 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*puVar10;
          if (puVar5 != (undefined4 *)0x0) {
            piVar11 = (int *)*puVar5;
            if (piVar11 != (int *)0x0) {
              if (*piVar11 != 0) {
                FUN_0c8ca5f4();
              }
              if (piVar11[1] != 0) {
                FUN_0c8ca5f4();
              }
              if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar11[6],piVar11[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar11,0x1c);
            }
            piVar11 = (int *)puVar5[1];
            if (piVar11 != (int *)0x0) {
              if (*piVar11 != 0) {
                FUN_0c8ca5f4();
              }
              if (piVar11[1] != 0) {
                FUN_0c8ca5f4();
              }
              if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar11[6],piVar11[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar11,0x1c);
            }
            if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
              FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
            }
            FUN_0c688864(puVar5,0x1c);
          }
          piVar11 = (int *)puVar10[1];
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c8ca5f4();
            }
            piVar12 = (int *)piVar11[1];
            if (piVar12 != (int *)0x0) {
              if (*piVar12 != 0) {
                FUN_0c8ca5f4();
              }
              if (piVar12[1] != 0) {
                FUN_0c8ca5f4();
              }
              if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar12[6],piVar12[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar12,0x1c);
            }
            if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar11[6],piVar11[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar11,0x1c);
          }
          if ((int)((uint)*(byte *)(puVar10 + 4) << 0x1f) < 0) {
            FUN_0c688864(puVar10[6],puVar10[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar10,0x1c);
        }
        puVar10 = (undefined4 *)puVar9[1];
        if (puVar10 != (undefined4 *)0x0) {
          piVar11 = (int *)*puVar10;
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c8ca5f4();
            }
            if (piVar11[1] != 0) {
              FUN_0c8ca5f4();
            }
            if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar11[6],piVar11[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar11,0x1c);
          }
          piVar11 = (int *)puVar10[1];
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c8ca5f4();
            }
            if (piVar11[1] != 0) {
              FUN_0c8ca5f4();
            }
            if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar11[6],piVar11[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar11,0x1c);
          }
          if ((int)((uint)*(byte *)(puVar10 + 4) << 0x1f) < 0) {
            FUN_0c688864(puVar10[6],puVar10[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar10,0x1c);
        }
        if ((int)((uint)*(byte *)(puVar9 + 4) << 0x1f) < 0) {
          FUN_0c688864(puVar9[6],puVar9[4] & 0xfffffffe);
        }
        FUN_0c688864(puVar9,0x1c);
      }
      puVar9 = (undefined4 *)puVar7[1];
      if (puVar9 != (undefined4 *)0x0) {
        puVar10 = (undefined4 *)*puVar9;
        if (puVar10 != (undefined4 *)0x0) {
          piVar11 = (int *)*puVar10;
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c8ca5f4();
            }
            piVar12 = (int *)piVar11[1];
            if (piVar12 != (int *)0x0) {
              if (*piVar12 != 0) {
                FUN_0c8ca5f4();
              }
              if (piVar12[1] != 0) {
                FUN_0c8ca5f4();
              }
              if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar12[6],piVar12[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar12,0x1c);
            }
            if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar11[6],piVar11[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar11,0x1c);
          }
          piVar11 = (int *)puVar10[1];
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c8ca5f4();
            }
            piVar12 = (int *)piVar11[1];
            if (piVar12 != (int *)0x0) {
              if (*piVar12 != 0) {
                FUN_0c8ca5f4();
              }
              if (piVar12[1] != 0) {
                FUN_0c8ca5f4();
              }
              if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar12[6],piVar12[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar12,0x1c);
            }
            if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar11[6],piVar11[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar11,0x1c);
          }
          if ((int)((uint)*(byte *)(puVar10 + 4) << 0x1f) < 0) {
            FUN_0c688864(puVar10[6],puVar10[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar10,0x1c);
        }
        puVar10 = (undefined4 *)puVar9[1];
        if (puVar10 != (undefined4 *)0x0) {
          piVar11 = (int *)*puVar10;
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c8ca5f4();
            }
            piVar12 = (int *)piVar11[1];
            if (piVar12 != (int *)0x0) {
              if (*piVar12 != 0) {
                FUN_0c8ca5f4();
              }
              if (piVar12[1] != 0) {
                FUN_0c8ca5f4();
              }
              if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
                FUN_0c688864(piVar12[6],piVar12[4] & 0xfffffffe);
              }
              FUN_0c688864(piVar12,0x1c);
            }
            if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar11[6],piVar11[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar11,0x1c);
          }
          piVar11 = (int *)puVar10[1];
          if (piVar11 != (int *)0x0) {
            if (*piVar11 != 0) {
              FUN_0c8ca5f4();
            }
            if (piVar11[1] != 0) {
              FUN_0c8ca5f4();
            }
            if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
              FUN_0c688864(piVar11[6],piVar11[4] & 0xfffffffe);
            }
            FUN_0c688864(piVar11,0x1c);
          }
          if ((int)((uint)*(byte *)(puVar10 + 4) << 0x1f) < 0) {
            FUN_0c688864(puVar10[6],puVar10[4] & 0xfffffffe);
          }
          FUN_0c688864(puVar10,0x1c);
        }
        if ((int)((uint)*(byte *)(puVar9 + 4) << 0x1f) < 0) {
          FUN_0c688864(puVar9[6],puVar9[4] & 0xfffffffe);
        }
        FUN_0c688864(puVar9,0x1c);
      }
      if ((int)((uint)*(byte *)(puVar7 + 4) << 0x1f) < 0) {
        FUN_0c688864(puVar7[6],puVar7[4] & 0xfffffffe);
      }
      FUN_0c688864(puVar7,0x1c);
    }
    if ((int)((uint)(byte)piVar1[2] << 0x1f) < 0) {
      FUN_0c688864(piVar1[4],piVar1[2] & 0xfffffffe);
      FUN_0c688864(piVar1,0x20);
      piVar1 = piVar8;
    }
    else {
      FUN_0c688864(piVar1,0x20);
      piVar1 = piVar8;
    }
  }
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,uVar2 << 2);
  }
  return;
}


