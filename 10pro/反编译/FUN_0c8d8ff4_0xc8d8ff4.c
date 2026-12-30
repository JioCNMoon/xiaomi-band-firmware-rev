// FUN_0c8d8ff4 @ 0xc8d8ff4  (thumb)

void FUN_0c8d8ff4(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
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
        puVar11 = (undefined4 *)*puVar9;
        if (puVar11 != (undefined4 *)0x0) {
          piVar10 = (int *)*puVar11;
          if (piVar10 != (int *)0x0) {
            if (*piVar10 != 0) {
              FUN_0c8c926c();
            }
            if (piVar10[1] != 0) {
              FUN_0c8c926c();
            }
            FUN_0c688864(piVar10,0x14);
          }
          piVar10 = (int *)puVar11[1];
          if (piVar10 != (int *)0x0) {
            if (*piVar10 != 0) {
              FUN_0c8c926c();
            }
            if (piVar10[1] != 0) {
              FUN_0c8c926c();
            }
            FUN_0c688864(piVar10,0x14);
          }
          FUN_0c688864(puVar11,0x14);
        }
        puVar11 = (undefined4 *)puVar9[1];
        if (puVar11 != (undefined4 *)0x0) {
          piVar10 = (int *)*puVar11;
          if (piVar10 != (int *)0x0) {
            if (*piVar10 != 0) {
              FUN_0c8c926c();
            }
            if (piVar10[1] != 0) {
              FUN_0c8c926c();
            }
            FUN_0c688864(piVar10,0x14);
          }
          piVar10 = (int *)puVar11[1];
          if (piVar10 != (int *)0x0) {
            if (*piVar10 != 0) {
              FUN_0c8c926c();
            }
            piVar5 = (int *)piVar10[1];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c8c926c();
              }
              if (piVar5[1] != 0) {
                FUN_0c8c926c();
              }
              FUN_0c688864(piVar5,0x14);
            }
            FUN_0c688864(piVar10,0x14);
          }
          FUN_0c688864(puVar11,0x14);
        }
        FUN_0c688864(puVar9,0x14);
      }
      puVar9 = (undefined4 *)puVar7[1];
      if (puVar9 != (undefined4 *)0x0) {
        puVar11 = (undefined4 *)*puVar9;
        if (puVar11 != (undefined4 *)0x0) {
          piVar10 = (int *)*puVar11;
          if (piVar10 != (int *)0x0) {
            if (*piVar10 != 0) {
              FUN_0c8c926c();
            }
            piVar5 = (int *)piVar10[1];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c8c926c();
              }
              if (piVar5[1] != 0) {
                FUN_0c8c926c();
              }
              FUN_0c688864(piVar5,0x14);
            }
            FUN_0c688864(piVar10,0x14);
          }
          piVar10 = (int *)puVar11[1];
          if (piVar10 != (int *)0x0) {
            if (*piVar10 != 0) {
              FUN_0c8c926c();
            }
            if (piVar10[1] != 0) {
              FUN_0c8c926c();
            }
            FUN_0c688864(piVar10,0x14);
          }
          FUN_0c688864(puVar11,0x14);
        }
        puVar11 = (undefined4 *)puVar9[1];
        if (puVar11 != (undefined4 *)0x0) {
          piVar10 = (int *)*puVar11;
          if (piVar10 != (int *)0x0) {
            if (*piVar10 != 0) {
              FUN_0c8c926c();
            }
            piVar5 = (int *)piVar10[1];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                FUN_0c8c926c();
              }
              if (piVar5[1] != 0) {
                FUN_0c8c926c();
              }
              FUN_0c688864(piVar5,0x14);
            }
            FUN_0c688864(piVar10,0x14);
          }
          puVar12 = (undefined4 *)puVar11[1];
          if (puVar12 != (undefined4 *)0x0) {
            piVar10 = (int *)*puVar12;
            if (piVar10 != (int *)0x0) {
              if (*piVar10 != 0) {
                FUN_0c8c926c();
              }
              if (piVar10[1] != 0) {
                FUN_0c8c926c();
              }
              FUN_0c688864(piVar10,0x14);
            }
            piVar10 = (int *)puVar12[1];
            if (piVar10 != (int *)0x0) {
              if (*piVar10 != 0) {
                FUN_0c8c926c();
              }
              if (piVar10[1] != 0) {
                FUN_0c8c926c();
              }
              FUN_0c688864(piVar10,0x14);
            }
            FUN_0c688864(puVar12,0x14);
          }
          FUN_0c688864(puVar11,0x14);
        }
        FUN_0c688864(puVar9,0x14);
      }
      FUN_0c688864(puVar7,0x14);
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


