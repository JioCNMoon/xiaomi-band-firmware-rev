// FUN_0c3e2e04 @ 0xc3e2e04  (thumb)

undefined4 FUN_0c3e2e04(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int *piVar18;
  undefined8 uVar19;
  uint uStack_34;
  
  if ((param_2 != (int *)0xb) && (param_2 != (int *)0x25)) {
    return 1;
  }
  iVar1 = FUN_0c4ac3a0(param_3);
  piVar6 = *(int **)(param_1 + 0x1e0);
  if (piVar6 == (int *)0x0) {
    iVar11 = 0;
  }
  else {
    uVar2 = (int)piVar6 - 1;
    if (((uint)piVar6 & uVar2) == 0) {
      piVar3 = (int *)((uint)param_2 & uVar2);
    }
    else {
      piVar3 = param_2;
      if (piVar6 <= param_2) {
        piVar3 = (int *)((int)param_2 - (int)piVar6 * ((uint)param_2 / (uint)piVar6));
      }
    }
    iVar11 = (int)piVar3 << 2;
    piVar7 = *(int **)(*(int *)(param_1 + 0x1dc) + (int)piVar3 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      if (((uint)piVar6 & uVar2) == 0) {
        do {
          if (param_2 == (int *)piVar7[1]) {
            if ((int *)piVar7[2] == param_2) goto LAB_0c41c91e;
          }
          else if (piVar3 != (int *)((uint)piVar7[1] & uVar2)) break;
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
      else {
        do {
          piVar8 = (int *)piVar7[1];
          if (param_2 == piVar8) {
            if (param_2 == (int *)piVar7[2]) {
LAB_0c41c91e:
              piVar7[3] = iVar1;
              return 0;
            }
          }
          else {
            if (piVar6 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)piVar6 * ((uint)piVar8 / (uint)piVar6));
            }
            if (piVar3 != piVar8) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
  }
  piVar3 = (int *)FUN_0c9c1e5c(0x10);
  if (piVar3 != (int *)0xfffffff8) {
    piVar3[2] = (int)param_2;
    piVar3[3] = 0;
  }
  fVar15 = *(float *)(param_1 + 0x1ec);
  fVar17 = (float)(*(int *)(param_1 + 0x1e8) + 1);
  fVar16 = (float)piVar6 * fVar15;
  piVar3[1] = (int)param_2;
  *piVar3 = 0;
  if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
    if (piVar6 != (int *)0x0) {
      iVar4 = *(int *)(param_1 + 0x1dc);
      goto LAB_0c41c9a2;
    }
    piVar7 = (int *)0x1;
  }
  else {
    piVar7 = (int *)((int)piVar6 * 2);
    if (piVar6 < (int *)0x3) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
    else if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
  }
  fVar15 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
  piVar8 = (int *)((uint)(0.0 < fVar15) * (int)fVar15);
  if (piVar8 < piVar7) {
    piVar8 = piVar7;
  }
  if (piVar8 == (int *)0x1) {
    piVar6 = *(int **)(param_1 + 0x1e0);
    if ((int *)0x1 < piVar6) {
      piVar8 = (int *)0x2;
      goto LAB_0c41cb20;
    }
    puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar11 = *(int *)(param_1 + 0x1dc);
    *(undefined4 **)(param_1 + 0x1dc) = puVar5;
    if (iVar11 != 0) {
      piVar8 = (int *)0x2;
LAB_0c41ca26:
      FUN_0c9c1eac(iVar11,*(int *)(param_1 + 0x1e0) << 2);
      puVar5 = *(undefined4 **)(param_1 + 0x1dc);
      goto LAB_0c41ca34;
    }
    piVar8 = (int *)0x2;
    *puVar5 = 0;
    *(undefined4 *)(param_1 + 0x1e0) = 2;
LAB_0c41ca48:
    iVar11 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar5 + iVar11) = 0;
      iVar11 = iVar11 + 4;
      if ((int)piVar8 * 4 == iVar11) break;
      puVar5 = *(undefined4 **)(param_1 + 0x1dc);
    }
    piVar6 = *(int **)(param_1 + 0x1e4);
    if (piVar6 != (int *)0x0) {
      uStack_34 = (int)piVar8 - 1;
      piVar7 = (int *)piVar6[1];
      if ((uStack_34 & (uint)piVar8) == 0) goto LAB_0c41cce4;
      if (piVar8 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piVar8 * ((uint)piVar7 / (uint)piVar8));
      }
      *(int *)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4) = param_1 + 0x1e4;
LAB_0c41ca90:
      piVar12 = piVar7;
      piVar18 = piVar6;
      piVar6 = (int *)*piVar18;
      if (piVar6 != (int *)0x0) {
        while( true ) {
          piVar7 = (int *)piVar6[1];
          if (piVar8 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar8 * ((uint)piVar7 / (uint)piVar8));
          }
          if (piVar12 == piVar7) goto LAB_0c41ca90;
          if (*(int *)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4) == 0) break;
          *piVar18 = *piVar6;
          *piVar6 = **(int **)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4);
          **(undefined4 **)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4) = piVar6;
          piVar6 = (int *)*piVar18;
          if (piVar6 == (int *)0x0) goto LAB_0c41cae8;
        }
        *(int **)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4) = piVar18;
        goto LAB_0c41ca90;
      }
    }
LAB_0c41cae8:
    piVar6 = *(int **)(param_1 + 0x1e0);
LAB_0c41caec:
    iVar4 = *(int *)(param_1 + 0x1dc);
    if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
      if (param_2 < piVar6) {
        iVar11 = (int)param_2 << 2;
      }
      else {
        iVar11 = ((int)param_2 - (int)piVar6 * ((uint)param_2 / (uint)piVar6)) * 4;
      }
      goto LAB_0c41c9a2;
    }
    param_2 = (int *)((uint)param_2 & (int)piVar6 - 1U);
  }
  else {
    if (((int)piVar8 - 1U & (uint)piVar8) != 0) {
      piVar8 = (int *)FUN_0c9b1a94(piVar8);
    }
    piVar6 = *(int **)(param_1 + 0x1e0);
    if (piVar6 < piVar8) {
      if ((int *)0x3fffffff < piVar8) goto LAB_0c41ce2a;
      puVar5 = (undefined4 *)FUN_0c9c1e5c((int)piVar8 << 2);
      iVar11 = *(int *)(param_1 + 0x1dc);
      *(undefined4 **)(param_1 + 0x1dc) = puVar5;
      if (iVar11 != 0) goto LAB_0c41ca26;
LAB_0c41ca34:
      *(int **)(param_1 + 0x1e0) = piVar8;
      *puVar5 = 0;
      if (piVar8 != (int *)0x1) {
        puVar5 = *(undefined4 **)(param_1 + 0x1dc);
        goto LAB_0c41ca48;
      }
      piVar6 = *(int **)(param_1 + 0x1e4);
      if (piVar6 != (int *)0x0) {
        piVar7 = (int *)piVar6[1];
        uStack_34 = 0;
LAB_0c41cce4:
        *(int *)(*(int *)(param_1 + 0x1dc) + (uStack_34 & (uint)piVar7) * 4) = param_1 + 0x1e4;
        uVar2 = uStack_34 & (uint)piVar7;
        piVar7 = (int *)*piVar6;
        while (piVar8 = piVar7, piVar8 != (int *)0x0) {
          uVar10 = piVar8[1] & uStack_34;
          if (uVar10 != uVar2) {
            if (*(int *)(*(int *)(param_1 + 0x1dc) + uVar10 * 4) == 0) {
              *(int **)(*(int *)(param_1 + 0x1dc) + uVar10 * 4) = piVar6;
            }
            else {
              *piVar6 = *piVar8;
              *piVar8 = **(undefined4 **)(*(int *)(param_1 + 0x1dc) + uVar10 * 4);
              **(int **)(*(int *)(param_1 + 0x1dc) + uVar10 * 4) = (int)piVar8;
              piVar8 = piVar6;
              uVar10 = uVar2;
            }
          }
          uVar2 = uVar10;
          piVar6 = piVar8;
          piVar7 = (int *)*piVar8;
        }
      }
      goto LAB_0c41cae8;
    }
LAB_0c41cb20:
    if (piVar6 <= piVar8) goto LAB_0c41caec;
    fVar15 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x1e8) / *(float *)(param_1 + 0x1ec),0x20,
                               1,0);
    piVar18 = (int *)((uint)(0.0 < fVar15) * (int)fVar15);
    piVar7 = piVar6;
    if (((int *)0x2 < piVar6) && (((int)piVar6 - 1U & (uint)piVar6) == 0)) {
      if ((int *)0x1 < piVar18) {
        piVar18 = (int *)(1 << (0x20U - LZCOUNT((int)piVar18 + -1) & 0xff));
        if (piVar8 < piVar18) goto LAB_0c41cb56;
        goto LAB_0c41cb5a;
      }
      if (piVar18 <= piVar8) goto LAB_0c41cd60;
      piVar8 = (int *)0x1;
LAB_0c41cb62:
      puVar5 = (undefined4 *)FUN_0c9c1e5c((int)piVar8 * 4);
      iVar11 = *(int *)(param_1 + 0x1dc);
      *(undefined4 **)(param_1 + 0x1dc) = puVar5;
      if (iVar11 == 0) {
        *(int **)(param_1 + 0x1e0) = piVar8;
      }
      else {
        FUN_0c9c1eac(iVar11,*(int *)(param_1 + 0x1e0) << 2);
        puVar5 = *(undefined4 **)(param_1 + 0x1dc);
        *(int **)(param_1 + 0x1e0) = piVar8;
      }
      uVar2 = 0;
      *puVar5 = 0;
      if (piVar8 == (int *)0x1) {
        piVar6 = *(int **)(param_1 + 0x1e4);
        if (piVar6 != (int *)0x0) {
          piVar7 = (int *)piVar6[1];
LAB_0c41cdc4:
          *(int *)(*(int *)(param_1 + 0x1dc) + ((uint)piVar7 & uVar2) * 4) = param_1 + 0x1e4;
          uVar10 = (uint)piVar7 & uVar2;
          piVar7 = (int *)*piVar6;
          while (piVar8 = piVar7, piVar8 != (int *)0x0) {
            uVar13 = piVar8[1] & uVar2;
            if (uVar13 != uVar10) {
              if (*(int *)(*(int *)(param_1 + 0x1dc) + uVar13 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x1dc) + uVar13 * 4) = piVar6;
              }
              else {
                *piVar6 = *piVar8;
                *piVar8 = **(undefined4 **)(*(int *)(param_1 + 0x1dc) + uVar13 * 4);
                **(int **)(*(int *)(param_1 + 0x1dc) + uVar13 * 4) = (int)piVar8;
                piVar8 = piVar6;
                uVar13 = uVar10;
              }
            }
            uVar10 = uVar13;
            piVar6 = piVar8;
            piVar7 = (int *)*piVar8;
          }
        }
      }
      else {
        iVar11 = 4;
        do {
          *(undefined4 *)(*(int *)(param_1 + 0x1dc) + iVar11) = 0;
          iVar11 = iVar11 + 4;
        } while ((int)piVar8 * 4 != iVar11);
        piVar6 = *(int **)(param_1 + 0x1e4);
        if (piVar6 != (int *)0x0) {
          uVar2 = (int)piVar8 - 1;
          piVar7 = (int *)piVar6[1];
          if ((uVar2 & (uint)piVar8) == 0) goto LAB_0c41cdc4;
          if (piVar8 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar8 * ((uint)piVar7 / (uint)piVar8));
          }
          *(int *)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4) = param_1 + 0x1e4;
LAB_0c41cbdc:
          piVar12 = piVar7;
          piVar18 = piVar6;
          piVar6 = (int *)*piVar18;
          if (piVar6 != (int *)0x0) {
            while( true ) {
              piVar7 = (int *)piVar6[1];
              if (piVar8 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar8 * ((uint)piVar7 / (uint)piVar8));
              }
              if (piVar7 == piVar12) goto LAB_0c41cbdc;
              if (*(int *)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4) == 0) break;
              *piVar18 = *piVar6;
              *piVar6 = **(int **)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4);
              **(undefined4 **)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4) = piVar6;
              piVar6 = (int *)*piVar18;
              if (piVar6 == (int *)0x0) goto LAB_0c41cae8;
            }
            *(int **)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4) = piVar18;
            goto LAB_0c41cbdc;
          }
        }
      }
      goto LAB_0c41cae8;
    }
    piVar18 = (int *)FUN_0c9b1a94();
    if (piVar8 < piVar18) {
LAB_0c41cb56:
      piVar8 = piVar18;
      if (piVar6 <= piVar18) goto LAB_0c41cae8;
LAB_0c41cb5a:
      if ((int *)0x3fffffff < piVar8) {
LAB_0c41ce2a:
        uVar19 = FUN_0ca47fd4();
        uVar2 = (uint)((ulonglong)uVar19 >> 0x20);
        uVar10 = *(uint *)((int)uVar19 + 0x1e0);
        if (uVar10 != 0) {
          uVar13 = uVar10 - 1;
          if ((uVar10 & uVar13) == 0) {
            uVar14 = uVar2 & uVar13;
          }
          else {
            uVar14 = uVar2;
            if (uVar10 <= uVar2) {
              uVar14 = uVar2 - uVar10 * (uVar2 / uVar10);
            }
          }
          piVar3 = *(int **)(*(int *)((int)uVar19 + 0x1dc) + uVar14 * 4);
          if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
            if ((uVar10 & uVar13) == 0) {
              do {
                if (uVar2 == piVar3[1]) {
                  if (piVar3[2] == uVar2) {
LAB_0c41ce8c:
                    *piVar6 = piVar3[3];
                    return 0;
                  }
                }
                else if (uVar14 != (uVar13 & piVar3[1])) {
                  return 4;
                }
                piVar3 = (int *)*piVar3;
              } while (piVar3 != (int *)0x0);
            }
            else {
              uVar13 = piVar3[1];
              if (uVar2 == uVar13) goto LAB_0c41ce82;
              while( true ) {
                if (uVar10 <= uVar13) {
                  uVar13 = uVar13 - uVar10 * (uVar13 / uVar10);
                }
                if (uVar14 != uVar13) break;
                while( true ) {
                  piVar3 = (int *)*piVar3;
                  if (piVar3 == (int *)0x0) {
                    return 4;
                  }
                  uVar13 = piVar3[1];
                  if (uVar2 != uVar13) break;
LAB_0c41ce82:
                  if (uVar2 == piVar3[2]) goto LAB_0c41ce8c;
                }
              }
            }
          }
        }
        return 4;
      }
      goto LAB_0c41cb62;
    }
LAB_0c41cd60:
    piVar6 = piVar7;
    if (piVar8 != (int *)0x0) goto LAB_0c41cb5a;
    iVar11 = *(int *)(param_1 + 0x1dc);
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    if (iVar11 == 0) {
      *(undefined4 *)(param_1 + 0x1e0) = 0;
      iVar4 = 0;
    }
    else {
      FUN_0c9c1eac(iVar11,*(int *)(param_1 + 0x1e0) << 2);
      iVar4 = *(int *)(param_1 + 0x1dc);
      *(undefined4 *)(param_1 + 0x1e0) = 0;
    }
    piVar6 = (int *)0x0;
  }
  iVar11 = (int)param_2 << 2;
LAB_0c41c9a2:
  piVar7 = *(int **)(iVar4 + iVar11);
  if (piVar7 == (int *)0x0) {
    iVar9 = *(int *)(param_1 + 0x1e4);
    *(int **)(param_1 + 0x1e4) = piVar3;
    *piVar3 = iVar9;
    *(int *)(iVar4 + iVar11) = param_1 + 0x1e4;
    if (*piVar3 != 0) {
      piVar7 = *(int **)(*piVar3 + 4);
      if (((uint)piVar6 & (int)piVar6 - 1U) == 0) {
        piVar7 = (int *)((uint)piVar7 & (int)piVar6 - 1U);
      }
      else if (piVar6 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piVar6 * ((uint)piVar7 / (uint)piVar6));
      }
      *(int **)(*(int *)(param_1 + 0x1dc) + (int)piVar7 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar7;
    *piVar7 = (int)piVar3;
  }
  *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + 1;
  piVar3[3] = iVar1;
  return 0;
}


