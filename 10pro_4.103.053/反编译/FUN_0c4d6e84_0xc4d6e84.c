// FUN_0c4d6e84 @ 0xc4d6e84  (thumb)

uint FUN_0c4d6e84(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte **ppbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  byte **ppbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  byte bStack_25;
  byte *pbStack_24;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x7c) & 8) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (*(char *)(param_1 + 0x82) == '\0') {
      pbVar9 = *(byte **)(param_1 + 0x38);
      ppbVar5 = (byte **)(pbVar9 + *(int *)(param_1 + 0x3c));
    }
    else {
      pbVar9 = *(byte **)(param_1 + 0x20);
      ppbVar5 = (byte **)(pbVar9 + *(int *)(param_1 + 0x34));
    }
    *(byte **)(param_1 + 8) = pbVar9;
    *(byte ***)(param_1 + 0xc) = ppbVar5;
    *(byte ***)(param_1 + 0x10) = ppbVar5;
    *(undefined4 *)(param_1 + 0x7c) = 8;
    uVar1 = 0;
    if (ppbVar5 != (byte **)0x0) goto LAB_0c4d6f0c;
    ppbVar5 = &pbStack_24;
    pbVar9 = &bStack_25;
    *(byte **)(param_1 + 8) = pbVar9;
    *(byte ***)(param_1 + 0xc) = ppbVar5;
    *(byte ***)(param_1 + 0x10) = ppbVar5;
  }
  else {
    ppbVar11 = *(byte ***)(param_1 + 0xc);
    if (ppbVar11 == (byte **)0x0) {
      ppbVar5 = &pbStack_24;
      pbVar9 = &bStack_25;
      *(byte **)(param_1 + 8) = pbVar9;
      *(byte ***)(param_1 + 0xc) = ppbVar5;
      *(byte ***)(param_1 + 0x10) = ppbVar5;
      uVar1 = 0;
    }
    else {
      ppbVar5 = *(byte ***)(param_1 + 0x10);
      pbVar9 = *(byte **)(param_1 + 8);
      if (ppbVar11 != ppbVar5) {
        uVar1 = (uint)*(byte *)ppbVar11;
        goto LAB_0c4d6eae;
      }
      uVar1 = ((int)ppbVar5 - (int)pbVar9) / 2;
      if (3 < uVar1) {
        uVar1 = 4;
      }
    }
LAB_0c4d6f0c:
    ppbVar5 = (byte **)((int)ppbVar5 - uVar1);
  }
  func_0x0c595c58(pbVar9,ppbVar5,uVar1);
  if (*(char *)(param_1 + 0x82) == '\0') {
    iVar6 = *(int *)(param_1 + 0x24);
    iVar2 = iVar6;
    if (*(int *)(param_1 + 0x28) != iVar6) {
      func_0x0c595c58(*(undefined4 *)(param_1 + 0x20),iVar6,*(int *)(param_1 + 0x28) - iVar6);
      iVar6 = *(int *)(param_1 + 0x28);
      iVar2 = *(int *)(param_1 + 0x24);
    }
    iVar10 = *(int *)(param_1 + 0x20);
    iVar7 = param_1 + 0x2c;
    bVar17 = iVar10 == iVar7;
    if (bVar17) {
      iVar8 = 8;
      iVar7 = iVar8;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x34);
    }
    if (!bVar17) {
      iVar7 = iVar8;
    }
    iVar14 = iVar10 + (iVar6 - iVar2);
    *(int *)(param_1 + 0x28) = iVar10 + iVar8;
    *(int *)(param_1 + 0x24) = iVar14;
    uVar15 = iVar7 - (iVar6 - iVar2);
    uVar16 = *(int *)(param_1 + 0x3c) - uVar1;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x5c);
    if (uVar15 <= uVar16) {
      uVar16 = uVar15;
    }
    iVar2 = FUN_0ca47178(iVar14,1,uVar16,*(undefined4 *)(param_1 + 0x40));
    if (iVar2 != 0) {
      piVar3 = *(int **)(param_1 + 0x44);
      if (piVar3 == (int *)0x0) {
        puVar4 = (undefined4 *)FUN_0ca47fd4();
        puVar12 = (undefined4 *)*puVar4;
        if (puVar12 != (undefined4 *)0x0) {
          puVar13 = (undefined4 *)*puVar12;
          if (puVar13 != (undefined4 *)0x0) {
            piVar3 = (int *)*puVar13;
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c4d703c();
              }
              if (piVar3[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            piVar3 = (int *)puVar13[1];
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c4d703c();
              }
              if (piVar3[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            FUN_0c9c1eac(puVar13,0x18);
          }
          puVar13 = (undefined4 *)puVar12[1];
          if (puVar13 != (undefined4 *)0x0) {
            piVar3 = (int *)*puVar13;
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c4d703c();
              }
              if (piVar3[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            piVar3 = (int *)puVar13[1];
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c4d703c();
              }
              if (piVar3[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            FUN_0c9c1eac(puVar13,0x18);
          }
          FUN_0c9c1eac(puVar12,0x18);
        }
        puVar12 = (undefined4 *)puVar4[1];
        if (puVar12 != (undefined4 *)0x0) {
          puVar13 = (undefined4 *)*puVar12;
          if (puVar13 != (undefined4 *)0x0) {
            piVar3 = (int *)*puVar13;
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c4d703c();
              }
              if (piVar3[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            piVar3 = (int *)puVar13[1];
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c4d703c();
              }
              if (piVar3[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            FUN_0c9c1eac(puVar13,0x18);
          }
          puVar13 = (undefined4 *)puVar12[1];
          if (puVar13 != (undefined4 *)0x0) {
            piVar3 = (int *)*puVar13;
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c4d703c();
              }
              if (piVar3[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            piVar3 = (int *)puVar13[1];
            if (piVar3 != (int *)0x0) {
              if (*piVar3 != 0) {
                FUN_0c4d703c();
              }
              if (piVar3[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar3,0x18);
            }
            FUN_0c9c1eac(puVar13,0x18);
          }
          FUN_0c9c1eac(puVar12,0x18);
        }
        uVar1 = FUN_0c9c1e9c(puVar4,0x18);
        return uVar1;
      }
      iVar2 = *(int *)(param_1 + 0x24) + iVar2;
      *(int *)(param_1 + 0x28) = iVar2;
      iVar2 = (**(code **)(*piVar3 + 0x10))
                        (piVar3,(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x20),iVar2
                         ,param_1 + 0x24,*(int *)(param_1 + 8) + uVar1,
                         *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 8),&pbStack_24);
      if (iVar2 == 3) {
        pbVar9 = *(byte **)(param_1 + 0x20);
        *(byte **)(param_1 + 8) = pbVar9;
        *(byte **)(param_1 + 0xc) = pbVar9;
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x28);
        uVar1 = (uint)*pbVar9;
      }
      else {
        pbVar9 = *(byte **)(param_1 + 8);
        if (pbVar9 + uVar1 == pbStack_24) {
          uVar1 = 0xffffffff;
        }
        else {
          *(byte **)(param_1 + 0xc) = pbVar9 + uVar1;
          *(byte **)(param_1 + 0x10) = pbStack_24;
          uVar1 = (uint)pbVar9[uVar1];
        }
      }
      goto LAB_0c4d6eae;
    }
  }
  else {
    iVar2 = FUN_0ca47178(*(int *)(param_1 + 8) + uVar1,1,
                         (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) - uVar1,
                         *(undefined4 *)(param_1 + 0x40));
    if (iVar2 != 0) {
      pbVar9 = *(byte **)(param_1 + 8);
      *(byte **)(param_1 + 0xc) = pbVar9 + uVar1;
      *(byte **)(param_1 + 0x10) = pbVar9 + iVar2 + uVar1;
      uVar1 = (uint)pbVar9[uVar1];
      goto LAB_0c4d6eae;
    }
  }
  uVar1 = 0xffffffff;
  pbVar9 = *(byte **)(param_1 + 8);
LAB_0c4d6eae:
  if (pbVar9 != &bStack_25) {
    return uVar1;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return uVar1;
}


