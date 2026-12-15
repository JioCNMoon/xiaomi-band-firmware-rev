// FUN_0c5d2a64 @ 0xc5d2a64  (thumb)

void FUN_0c5d2a64(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uStack_38 = CONCAT31((int3)(param_4 >> 8),(char)param_3);
  uStack_40 = param_4;
  uStack_3c = param_4;
  uStack_34 = param_4;
  uStack_30 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  FUN_0ca61a5c(param_3,&uStack_30);
  iVar12 = uStack_2c +
           ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
            (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar2 = (int)uStack_28 / 1000;
  uStack_40 = uStack_30 * 1000000 + uVar2;
  uStack_3c = uStack_2c +
              (((iVar12 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar12) -
              (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
              (uint)CARRY4(uStack_30 * 999999,uStack_30) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar2);
  FUN_0c287554(*(undefined4 *)(param_1 + 0x28),&uStack_40,uRam2cdbc280);
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar3 = (int *)0x20104224;
      piVar11 = piVar3;
    }
    else {
      uVar6 = piRam20104224[4];
      piVar11 = (int *)0x20104224;
      bVar13 = uVar6 <= uVar2;
      piVar3 = piRam20104224;
      if (bVar13) goto LAB_0c5d2b62;
      while (piVar7 = (int *)*piVar3, piVar11 = piVar3, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar13 = uVar6 <= uVar2;
          piVar3 = piVar7;
          if (!bVar13) break;
LAB_0c5d2b62:
          if (!bVar13 || uVar2 == uVar6) {
            if (*piVar11 == 0) goto LAB_0c5d2ca2;
            goto LAB_0c5d2af8;
          }
          piVar7 = (int *)piVar3[1];
          piVar11 = piVar3 + 1;
          if (piVar7 == (int *)0x0) {
            piVar11 = piVar3 + 1;
            goto LAB_0c5d2ca2;
          }
        }
      }
    }
LAB_0c5d2ca2:
    piVar7 = (int *)FUN_0c9c1e5c(0x14);
    piVar7[2] = (int)piVar3;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = uVar2;
    *piVar11 = (int)piVar7;
    piVar3 = piRam20104224;
    piVar8 = (int *)*piRam20104220;
    if (piVar8 != (int *)0x0) {
      piVar7 = (int *)*piVar11;
      piRam20104220 = piVar8;
    }
    bVar13 = piRam20104224 == piVar7;
    if (bVar13) {
      piVar8 = (int *)0x1;
    }
    uVar5 = SUB41(piVar8,0);
    if (!bVar13) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar5;
    if (!bVar13) {
      do {
        piVar11 = (int *)piVar7[2];
        if ((char)piVar11[3] != '\0') break;
        piVar10 = (int *)piVar11[2];
        piVar8 = (int *)*piVar10;
        if (piVar11 == piVar8) {
          piVar8 = (int *)piVar10[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar11 != piVar7) {
              piVar3 = (int *)piVar11[1];
              iVar12 = *piVar3;
              piVar11[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar3[2] = (int)piVar10;
              piVar7 = (int *)*piVar10;
              if (piVar11 == piVar7) {
                *piVar10 = (int)piVar3;
              }
              if (piVar11 != piVar7) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar11;
              piVar11[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar11 = piVar3;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar9 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar12 = *(int *)(iVar9 + 4);
            *piVar10 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar10;
            }
            piVar11 = (int *)piVar10[2];
            *(int **)(iVar9 + 8) = piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar3 == piVar10) {
              *piVar11 = iVar9;
            }
            if (piVar3 != piVar10) {
              piVar11[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar10;
            piVar10[2] = iVar9;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar11 == piVar7) {
            iVar12 = piVar7[1];
            *piVar11 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar11 == piVar3) {
              *piVar10 = (int)piVar7;
            }
            if (piVar11 != piVar3) {
              piVar10[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar10 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar3 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar12 = *piVar3;
          piVar10[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar4;
          piVar11 = (int *)*puVar4;
          if (piVar11 == piVar10) {
            *puVar4 = piVar3;
          }
          if (piVar11 != piVar10) {
            puVar4[1] = piVar3;
          }
          *piVar3 = (int)piVar10;
          piVar10[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar3 == piVar10;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar10;
      } while (piVar3 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d2af8:
  FUN_0c55ead4(uRam20104198,9,uStack_38 & 0xff);
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar3 = (int *)0x20104224;
      piVar11 = piVar3;
    }
    else {
      uVar6 = piRam20104224[4];
      piVar11 = (int *)0x20104224;
      bVar13 = uVar6 <= uVar2;
      piVar3 = piRam20104224;
      if (bVar13) goto LAB_0c5d2baa;
      while (piVar7 = (int *)*piVar3, piVar11 = piVar3, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar13 = uVar6 <= uVar2;
          piVar3 = piVar7;
          if (!bVar13) break;
LAB_0c5d2baa:
          if (!bVar13 || uVar2 == uVar6) {
            if (*piVar11 == 0) goto LAB_0c5d2bc4;
            goto LAB_0c5d2b08;
          }
          piVar7 = (int *)piVar3[1];
          piVar11 = piVar3 + 1;
          if (piVar7 == (int *)0x0) {
            piVar11 = piVar3 + 1;
            goto LAB_0c5d2bc4;
          }
        }
      }
    }
LAB_0c5d2bc4:
    piVar7 = (int *)FUN_0c9c1e5c(0x14);
    piVar7[2] = (int)piVar3;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = uVar2;
    *piVar11 = (int)piVar7;
    piVar3 = piRam20104224;
    piVar8 = (int *)*piRam20104220;
    if (piVar8 != (int *)0x0) {
      piVar7 = (int *)*piVar11;
      piRam20104220 = piVar8;
    }
    bVar13 = piRam20104224 == piVar7;
    if (bVar13) {
      piVar8 = (int *)0x1;
    }
    uVar5 = SUB41(piVar8,0);
    if (!bVar13) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar5;
    if (!bVar13) {
      do {
        piVar11 = (int *)piVar7[2];
        if ((char)piVar11[3] != '\0') break;
        piVar10 = (int *)piVar11[2];
        piVar8 = (int *)*piVar10;
        if (piVar11 == piVar8) {
          piVar8 = (int *)piVar10[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar11 != piVar7) {
              piVar3 = (int *)piVar11[1];
              iVar12 = *piVar3;
              piVar11[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar11;
                piVar10 = (int *)piVar11[2];
              }
              piVar3[2] = (int)piVar10;
              piVar7 = (int *)*piVar10;
              if (piVar11 == piVar7) {
                *piVar10 = (int)piVar3;
              }
              if (piVar11 != piVar7) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar11;
              piVar11[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar11 = piVar3;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar9 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar12 = *(int *)(iVar9 + 4);
            *piVar10 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar10;
            }
            piVar11 = (int *)piVar10[2];
            *(int **)(iVar9 + 8) = piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar3 == piVar10) {
              *piVar11 = iVar9;
            }
            if (piVar3 != piVar10) {
              piVar11[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar10;
            piVar10[2] = iVar9;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar11 == piVar7) {
            iVar12 = piVar7[1];
            *piVar11 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar11 == piVar3) {
              *piVar10 = (int)piVar7;
            }
            if (piVar11 != piVar3) {
              piVar10[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar10 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar3 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar12 = *piVar3;
          piVar10[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar4;
          piVar11 = (int *)*puVar4;
          if (piVar11 == piVar10) {
            *puVar4 = piVar3;
          }
          if (piVar11 != piVar10) {
            puVar4[1] = piVar3;
          }
          *piVar3 = (int)piVar10;
          piVar10[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar3 == piVar10;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar10;
      } while (piVar3 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d2b08:
  uVar2 = uRam20104198;
  uVar1 = FUN_0ca9dd58(uStack_40,uStack_3c,1000000,0);
  FUN_0c55ead4(uVar2,8,uVar1);
  return;
}


