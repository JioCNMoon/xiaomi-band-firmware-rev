// FUN_0c4d6d08 @ 0xc4d6d08  (thumb)

uint FUN_0c4d6d08(int param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  byte **ppbVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  int iVar13;
  undefined4 unaff_r5;
  byte **ppbVar14;
  undefined4 *puVar15;
  undefined4 *******pppppppuVar16;
  undefined4 *******pppppppuVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined1 **unaff_r9;
  uint uVar20;
  int unaff_r10;
  uint uVar21;
  int iVar22;
  undefined4 uVar23;
  bool bVar24;
  byte bStack_7d;
  byte *pbStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 ******ppppppuStack_70;
  undefined1 *puStack_6c;
  uint uStack_68;
  undefined1 **ppuStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 **ppuStack_58;
  undefined4 ******ppppppuStack_54;
  int iStack_50;
  undefined4 ******ppppppuStack_4c;
  undefined1 auStack_48 [4];
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  undefined1 uStack_31;
  undefined4 ******ppppppuStack_30;
  undefined1 *apuStack_2c [2];
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x7c) & 0x10) == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (*(uint *)(param_1 + 0x34) < 9) {
      puVar11 = (undefined1 *)0x0;
      puStack_3c = (undefined1 *)0x0;
    }
    else if (*(char *)(param_1 + 0x82) == '\0') {
      puVar11 = *(undefined1 **)(param_1 + 0x38);
      puStack_3c = puVar11 + *(int *)(param_1 + 0x3c) + -1;
    }
    else {
      puVar11 = *(undefined1 **)(param_1 + 0x20);
      puStack_3c = puVar11 + (*(uint *)(param_1 + 0x34) - 1);
    }
    *(undefined1 **)(param_1 + 0x14) = puVar11;
    *(undefined1 **)(param_1 + 0x18) = puVar11;
    *(undefined1 **)(param_1 + 0x1c) = puStack_3c;
    *(undefined4 *)(param_1 + 0x7c) = 0x10;
    puStack_40 = puVar11;
    if (param_2 == 0xffffffff) {
      return 0;
    }
LAB_0c4d6e36:
    if (puVar11 == (undefined1 *)0x0) {
      puVar11 = &uStack_31;
      *(undefined1 **)(param_1 + 0x14) = puVar11;
      *(undefined1 **)(param_1 + 0x18) = puVar11;
      *(undefined4 ********)(param_1 + 0x1c) = &ppppppuStack_30;
    }
    *puVar11 = (char)param_2;
    puVar8 = *(undefined1 **)(param_1 + 0x14);
    puVar11 = (undefined1 *)(*(int *)(param_1 + 0x18) + 1);
    *(undefined1 **)(param_1 + 0x18) = puVar11;
    if (puVar11 == puVar8) {
      return param_2;
    }
    cVar1 = *(char *)(param_1 + 0x82);
    puStack_44 = puStack_40;
  }
  else {
    puVar8 = *(undefined1 **)(param_1 + 0x14);
    puStack_3c = *(undefined1 **)(param_1 + 0x1c);
    puVar11 = *(undefined1 **)(param_1 + 0x18);
    puStack_40 = puVar8;
    if (param_2 != 0xffffffff) goto LAB_0c4d6e36;
    if (puVar8 == puVar11) {
      return 0;
    }
    cVar1 = *(char *)(param_1 + 0x82);
    puStack_44 = puVar8;
  }
  puStack_40 = puStack_44;
  if (cVar1 != '\0') {
    iVar4 = (int)puVar11 - (int)puVar8;
LAB_0c4d6e1c:
    iVar22 = FUN_0ca47704(puVar8,1,iVar4,*(undefined4 *)(param_1 + 0x40));
    if (iVar22 != iVar4) {
      return 0xffffffff;
    }
LAB_0c4d6da6:
    *(undefined1 **)(param_1 + 0x14) = puStack_40;
    *(undefined1 **)(param_1 + 0x18) = puStack_44;
    *(undefined1 **)(param_1 + 0x1c) = puStack_3c;
    if (param_2 != 0xffffffff) {
      return param_2;
    }
    return 0;
  }
  pppppppuVar16 = *(undefined4 ********)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x44);
  pppppppuVar17 = pppppppuVar16;
  ppppppuStack_30 = pppppppuVar16;
  if (piVar2 != (int *)0x0) {
    pppppppuVar17 = &ppppppuStack_30;
    unaff_r10 = param_1 + 0x48;
    unaff_r9 = apuStack_2c;
    while( true ) {
      iStack_50 = *(int *)(param_1 + 0x34) + (int)pppppppuVar16;
      ppuStack_58 = unaff_r9;
      ppppppuStack_54 = pppppppuVar16;
      ppppppuStack_4c = pppppppuVar17;
      uVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,unaff_r10);
      puVar8 = *(undefined1 **)(param_1 + 0x14);
      if (apuStack_2c[0] == puVar8) {
        return 0xffffffff;
      }
      if (uVar3 == 3) break;
      if (1 < uVar3) {
        return 0xffffffff;
      }
      iVar22 = (int)ppppppuStack_30 - *(int *)(param_1 + 0x20);
      iVar4 = FUN_0ca47704(*(int *)(param_1 + 0x20),1,iVar22,*(undefined4 *)(param_1 + 0x40));
      if (iVar4 != iVar22) {
        return 0xffffffff;
      }
      if (uVar3 != 1) goto LAB_0c4d6da6;
      piVar2 = *(int **)(param_1 + 0x44);
      *(undefined1 **)(param_1 + 0x14) = apuStack_2c[0];
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
      unaff_r5 = 1;
      if (piVar2 == (int *)0x0) goto LAB_0c4d6e7e;
      pppppppuVar16 = *(undefined4 ********)(param_1 + 0x20);
    }
    iVar4 = *(int *)(param_1 + 0x18) - (int)puVar8;
    goto LAB_0c4d6e1c;
  }
LAB_0c4d6e7e:
  uVar23 = 0xc4d6e83;
  iVar4 = FUN_0ca47fd4();
  if (*(int *)(iVar4 + 0x40) == 0) {
    return 0xffffffff;
  }
  if ((*(uint *)(iVar4 + 0x7c) & 8) == 0) {
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    if (*(char *)(iVar4 + 0x82) == '\0') {
      pbVar12 = *(byte **)(iVar4 + 0x38);
      ppbVar6 = (byte **)(pbVar12 + *(int *)(iVar4 + 0x3c));
    }
    else {
      pbVar12 = *(byte **)(iVar4 + 0x20);
      ppbVar6 = (byte **)(pbVar12 + *(int *)(iVar4 + 0x34));
    }
    *(byte **)(iVar4 + 8) = pbVar12;
    *(byte ***)(iVar4 + 0xc) = ppbVar6;
    *(byte ***)(iVar4 + 0x10) = ppbVar6;
    *(undefined4 *)(iVar4 + 0x7c) = 8;
    uVar3 = 0;
    if (ppbVar6 != (byte **)0x0) goto LAB_0c4d6f0c;
    ppbVar6 = &pbStack_7c;
    pbVar12 = &bStack_7d;
    *(byte **)(iVar4 + 8) = pbVar12;
    *(byte ***)(iVar4 + 0xc) = ppbVar6;
    *(byte ***)(iVar4 + 0x10) = ppbVar6;
  }
  else {
    ppbVar14 = *(byte ***)(iVar4 + 0xc);
    if (ppbVar14 == (byte **)0x0) {
      ppbVar6 = &pbStack_7c;
      pbVar12 = &bStack_7d;
      *(byte **)(iVar4 + 8) = pbVar12;
      *(byte ***)(iVar4 + 0xc) = ppbVar6;
      *(byte ***)(iVar4 + 0x10) = ppbVar6;
      uVar3 = 0;
    }
    else {
      ppbVar6 = *(byte ***)(iVar4 + 0x10);
      pbVar12 = *(byte **)(iVar4 + 8);
      if (ppbVar14 != ppbVar6) {
        uVar3 = (uint)*(byte *)ppbVar14;
        goto LAB_0c4d6eae;
      }
      uVar3 = ((int)ppbVar6 - (int)pbVar12) / 2;
      if (3 < uVar3) {
        uVar3 = 4;
      }
    }
LAB_0c4d6f0c:
    ppbVar6 = (byte **)((int)ppbVar6 - uVar3);
  }
  iStack_78 = param_1;
  uStack_74 = unaff_r5;
  ppppppuStack_70 = pppppppuVar17;
  puStack_6c = auStack_48;
  uStack_68 = param_2;
  ppuStack_64 = unaff_r9;
  iStack_60 = unaff_r10;
  uStack_5c = uVar23;
  func_0x0c595c58(pbVar12,ppbVar6,uVar3);
  if (*(char *)(iVar4 + 0x82) == '\0') {
    iVar7 = *(int *)(iVar4 + 0x24);
    iVar22 = iVar7;
    if (*(int *)(iVar4 + 0x28) != iVar7) {
      func_0x0c595c58(*(undefined4 *)(iVar4 + 0x20),iVar7,*(int *)(iVar4 + 0x28) - iVar7);
      iVar7 = *(int *)(iVar4 + 0x28);
      iVar22 = *(int *)(iVar4 + 0x24);
    }
    iVar13 = *(int *)(iVar4 + 0x20);
    iVar9 = iVar4 + 0x2c;
    bVar24 = iVar13 == iVar9;
    if (bVar24) {
      iVar10 = 8;
      iVar9 = iVar10;
    }
    else {
      iVar10 = *(int *)(iVar4 + 0x34);
    }
    if (!bVar24) {
      iVar9 = iVar10;
    }
    iVar19 = iVar13 + (iVar7 - iVar22);
    *(int *)(iVar4 + 0x28) = iVar13 + iVar10;
    *(int *)(iVar4 + 0x24) = iVar19;
    uVar20 = iVar9 - (iVar7 - iVar22);
    uVar21 = *(int *)(iVar4 + 0x3c) - uVar3;
    *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar4 + 0x48);
    *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(iVar4 + 0x50);
    *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(iVar4 + 0x70) = *(undefined4 *)(iVar4 + 0x58);
    *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(iVar4 + 0x5c);
    if (uVar20 <= uVar21) {
      uVar21 = uVar20;
    }
    iVar22 = FUN_0ca47178(iVar19,1,uVar21,*(undefined4 *)(iVar4 + 0x40));
    if (iVar22 != 0) {
      piVar2 = *(int **)(iVar4 + 0x44);
      if (piVar2 == (int *)0x0) {
        puVar5 = (undefined4 *)FUN_0ca47fd4();
        puVar15 = (undefined4 *)*puVar5;
        if (puVar15 != (undefined4 *)0x0) {
          puVar18 = (undefined4 *)*puVar15;
          if (puVar18 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar18;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                FUN_0c4d703c();
              }
              if (piVar2[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar2,0x18);
            }
            piVar2 = (int *)puVar18[1];
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                FUN_0c4d703c();
              }
              if (piVar2[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar2,0x18);
            }
            FUN_0c9c1eac(puVar18,0x18);
          }
          puVar18 = (undefined4 *)puVar15[1];
          if (puVar18 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar18;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                FUN_0c4d703c();
              }
              if (piVar2[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar2,0x18);
            }
            piVar2 = (int *)puVar18[1];
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                FUN_0c4d703c();
              }
              if (piVar2[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar2,0x18);
            }
            FUN_0c9c1eac(puVar18,0x18);
          }
          FUN_0c9c1eac(puVar15,0x18);
        }
        puVar15 = (undefined4 *)puVar5[1];
        if (puVar15 != (undefined4 *)0x0) {
          puVar18 = (undefined4 *)*puVar15;
          if (puVar18 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar18;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                FUN_0c4d703c();
              }
              if (piVar2[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar2,0x18);
            }
            piVar2 = (int *)puVar18[1];
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                FUN_0c4d703c();
              }
              if (piVar2[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar2,0x18);
            }
            FUN_0c9c1eac(puVar18,0x18);
          }
          puVar18 = (undefined4 *)puVar15[1];
          if (puVar18 != (undefined4 *)0x0) {
            piVar2 = (int *)*puVar18;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                FUN_0c4d703c();
              }
              if (piVar2[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar2,0x18);
            }
            piVar2 = (int *)puVar18[1];
            if (piVar2 != (int *)0x0) {
              if (*piVar2 != 0) {
                FUN_0c4d703c();
              }
              if (piVar2[1] != 0) {
                FUN_0c4d703c();
              }
              FUN_0c9c1eac(piVar2,0x18);
            }
            FUN_0c9c1eac(puVar18,0x18);
          }
          FUN_0c9c1eac(puVar15,0x18);
        }
        uVar3 = FUN_0c9c1e9c(puVar5,0x18);
        return uVar3;
      }
      iVar22 = *(int *)(iVar4 + 0x24) + iVar22;
      *(int *)(iVar4 + 0x28) = iVar22;
      iVar22 = (**(code **)(*piVar2 + 0x10))
                         (piVar2,(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x20),iVar22,
                          iVar4 + 0x24,*(int *)(iVar4 + 8) + uVar3,
                          *(int *)(iVar4 + 0x3c) + *(int *)(iVar4 + 8),&pbStack_7c);
      if (iVar22 == 3) {
        pbVar12 = *(byte **)(iVar4 + 0x20);
        *(byte **)(iVar4 + 8) = pbVar12;
        *(byte **)(iVar4 + 0xc) = pbVar12;
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 0x28);
        uVar3 = (uint)*pbVar12;
      }
      else {
        pbVar12 = *(byte **)(iVar4 + 8);
        if (pbVar12 + uVar3 == pbStack_7c) {
          uVar3 = 0xffffffff;
        }
        else {
          *(byte **)(iVar4 + 0xc) = pbVar12 + uVar3;
          *(byte **)(iVar4 + 0x10) = pbStack_7c;
          uVar3 = (uint)pbVar12[uVar3];
        }
      }
      goto LAB_0c4d6eae;
    }
  }
  else {
    iVar22 = FUN_0ca47178(*(int *)(iVar4 + 8) + uVar3,1,
                          (*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 8)) - uVar3,
                          *(undefined4 *)(iVar4 + 0x40));
    if (iVar22 != 0) {
      pbVar12 = *(byte **)(iVar4 + 8);
      *(byte **)(iVar4 + 0xc) = pbVar12 + uVar3;
      *(byte **)(iVar4 + 0x10) = pbVar12 + iVar22 + uVar3;
      uVar3 = (uint)pbVar12[uVar3];
      goto LAB_0c4d6eae;
    }
  }
  uVar3 = 0xffffffff;
  pbVar12 = *(byte **)(iVar4 + 8);
LAB_0c4d6eae:
  if (pbVar12 != &bStack_7d) {
    return uVar3;
  }
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  return uVar3;
}


