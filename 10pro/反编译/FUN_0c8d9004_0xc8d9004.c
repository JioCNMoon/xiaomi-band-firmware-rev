// FUN_0c8d9004 @ 0xc8d9004  (thumb)

void FUN_0c8d9004(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int unaff_r7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  iVar5 = *param_1;
  *(undefined4 *)(unaff_r7 + 0x1c) = param_2;
  iVar1 = param_1[3];
  param_1[4] = param_3;
  *param_1 = param_4;
  uVar2 = param_1[1];
  piVar7 = (int *)param_1[2];
  param_1[3] = param_4;
  *(int *)(unaff_r7 + 0xc) = iVar5;
  *(uint *)(unaff_r7 + 0x10) = uVar2;
  param_1[1] = param_4;
  *(int **)(unaff_r7 + 0x14) = piVar7;
  param_1[2] = param_4;
  *(int *)(unaff_r7 + 0x18) = iVar1;
  if (iVar1 != 0) {
    uVar3 = *(uint *)((int)piVar7 + 4);
    if ((uVar2 & uVar2 - 1) == 0) {
      uVar3 = uVar3 & uVar2 - 1;
    }
    else if (uVar2 <= uVar3) {
      uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
    }
    *(int *)(iVar5 + uVar3 * 4) = unaff_r7 + 0x14;
    if (param_1[3] != 0) {
      uVar2 = param_1[1];
      uVar3 = *(uint *)(param_1[2] + 4);
      if ((uVar2 & uVar2 - 1) == 0) {
        uVar3 = uVar3 & uVar2 - 1;
      }
      else if (uVar2 <= uVar3) {
        uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
      }
      *(int **)(*param_1 + uVar3 * 4) = param_1 + 2;
    }
    piVar7 = (int *)*(int *)(unaff_r7 + 0x14);
  }
  while (piVar7 != (int *)0x0) {
    piVar8 = (int *)*piVar7;
    puVar6 = (undefined4 *)piVar7[6];
    if (puVar6 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)*puVar6;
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
            piVar4 = (int *)piVar10[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                *(int **)(unaff_r7 + 4) = piVar4;
                FUN_0c8c926c();
                piVar4 = *(int **)(unaff_r7 + 4);
              }
              if (piVar4[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar4;
                FUN_0c8c926c();
                piVar4 = *(int **)(unaff_r7 + 4);
              }
              FUN_0c688864(piVar4,0x14);
            }
            FUN_0c688864(piVar10,0x14);
          }
          FUN_0c688864(puVar11,0x14);
        }
        FUN_0c688864(puVar9,0x14);
      }
      puVar9 = (undefined4 *)puVar6[1];
      if (puVar9 != (undefined4 *)0x0) {
        puVar11 = (undefined4 *)*puVar9;
        if (puVar11 != (undefined4 *)0x0) {
          piVar10 = (int *)*puVar11;
          if (piVar10 != (int *)0x0) {
            if (*piVar10 != 0) {
              FUN_0c8c926c();
            }
            piVar4 = (int *)piVar10[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                *(int **)(unaff_r7 + 4) = piVar4;
                FUN_0c8c926c();
                piVar4 = *(int **)(unaff_r7 + 4);
              }
              if (piVar4[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar4;
                FUN_0c8c926c();
                piVar4 = *(int **)(unaff_r7 + 4);
              }
              FUN_0c688864(piVar4,0x14);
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
            piVar4 = (int *)piVar10[1];
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
                *(int **)(unaff_r7 + 4) = piVar4;
                FUN_0c8c926c();
                piVar4 = *(int **)(unaff_r7 + 4);
              }
              if (piVar4[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar4;
                FUN_0c8c926c();
                piVar4 = *(int **)(unaff_r7 + 4);
              }
              FUN_0c688864(piVar4,0x14);
            }
            FUN_0c688864(piVar10,0x14);
          }
          puVar12 = (undefined4 *)puVar11[1];
          if (puVar12 != (undefined4 *)0x0) {
            piVar10 = (int *)*puVar12;
            if (piVar10 != (int *)0x0) {
              if (*piVar10 != 0) {
                *(int **)(unaff_r7 + 4) = piVar10;
                FUN_0c8c926c();
                piVar10 = *(int **)(unaff_r7 + 4);
              }
              if (piVar10[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar10;
                FUN_0c8c926c();
                piVar10 = *(int **)(unaff_r7 + 4);
              }
              FUN_0c688864(piVar10,0x14);
            }
            piVar10 = (int *)puVar12[1];
            if (piVar10 != (int *)0x0) {
              if (*piVar10 != 0) {
                *(int **)(unaff_r7 + 4) = piVar10;
                FUN_0c8c926c();
                piVar10 = *(int **)(unaff_r7 + 4);
              }
              if (piVar10[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar10;
                FUN_0c8c926c();
                piVar10 = *(int **)(unaff_r7 + 4);
              }
              FUN_0c688864(piVar10,0x14);
            }
            FUN_0c688864(puVar12,0x14);
          }
          FUN_0c688864(puVar11,0x14);
        }
        FUN_0c688864(puVar9,0x14);
      }
      FUN_0c688864(puVar6,0x14);
    }
    if ((int)((uint)(byte)piVar7[2] << 0x1f) < 0) {
      FUN_0c688864(piVar7[4],piVar7[2] & 0xfffffffe);
      FUN_0c688864(piVar7,0x20);
      piVar7 = piVar8;
    }
    else {
      FUN_0c688864(piVar7,0x20);
      piVar7 = piVar8;
    }
  }
  iVar1 = *(int *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r7 + 0x10) << 2);
  }
  return;
}


