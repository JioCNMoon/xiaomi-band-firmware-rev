// FUN_0c5d2f14 @ 0xc5d2f14  (thumb)

int FUN_0c5d2f14(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  
  iVar1 = FUN_0c561a3c();
  iVar2 = FUN_0ca4fa14(0);
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar14 = piVar5;
    }
    else {
      uVar9 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar9 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar15) goto LAB_0c5d2ff2;
      while (piVar10 = (int *)*piVar5, piVar14 = piVar5, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar15 = uVar9 <= uVar4;
          piVar5 = piVar10;
          if (!bVar15) break;
LAB_0c5d2ff2:
          if (!bVar15 || uVar4 == uVar9) {
            if (*piVar14 == 0) goto LAB_0c5d300c;
            goto LAB_0c5d2f34;
          }
          piVar10 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar10 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c5d300c;
          }
        }
      }
    }
LAB_0c5d300c:
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    piVar10[4] = uVar4;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar5;
    *piVar14 = (int)piVar10;
    piVar5 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piVar10 = (int *)*piVar14;
      piRam20104220 = piVar11;
    }
    bVar15 = piRam20104224 == piVar10;
    if (bVar15) {
      piVar11 = (int *)0x1;
    }
    uVar8 = SUB41(piVar11,0);
    if (!bVar15) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar8;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar10[2];
        if ((char)piVar14[3] != '\0') break;
        piVar12 = (int *)piVar14[2];
        piVar11 = (int *)*piVar12;
        if (piVar14 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar10 != (int *)*piVar14) {
              piVar5 = (int *)piVar14[1];
              iVar3 = *piVar5;
              piVar14[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar14;
                piVar12 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar14 == piVar10) {
                *piVar12 = (int)piVar5;
              }
              if (piVar14 != piVar10) {
                piVar12[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar12 = (int *)piVar5[2];
              piVar14 = piVar5;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar6 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = *(int *)(iVar6 + 4);
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            piVar14 = (int *)piVar12[2];
            *(int **)(iVar6 + 8) = piVar14;
            piVar5 = (int *)*piVar14;
            if (piVar5 == piVar12) {
              *piVar14 = iVar6;
            }
            if (piVar5 != piVar12) {
              piVar14[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar12;
            piVar12[2] = iVar6;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar5 = (int *)*piVar14;
          if (piVar10 == piVar5) {
            iVar3 = piVar5[1];
            *piVar14 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar14;
              piVar12 = (int *)piVar14[2];
            }
            piVar5[2] = (int)piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar14 == piVar10) {
              *piVar12 = (int)piVar5;
            }
            if (piVar14 != piVar10) {
              piVar12[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar14;
            piVar14[2] = (int)piVar5;
            piVar12 = (int *)piVar5[2];
            piVar14 = piVar5;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar5 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar3 = *piVar5;
          piVar12[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          puVar7 = (undefined4 *)piVar12[2];
          piVar5[2] = (int)puVar7;
          piVar14 = (int *)*puVar7;
          if (piVar14 == piVar12) {
            *puVar7 = piVar5;
          }
          if (piVar14 != piVar12) {
            puVar7[1] = piVar5;
          }
          *piVar5 = (int)piVar12;
          piVar12[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar10 = piVar12;
      } while (piVar5 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d2f34:
  iVar3 = FUN_0c55e7d0(uRam20104198,9);
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar14 = piVar5;
    }
    else {
      uVar9 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar9 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar15) goto LAB_0c5d2fa8;
      while (piVar10 = (int *)*piVar5, piVar14 = piVar5, piVar10 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar10[4];
          bVar15 = uVar9 <= uVar4;
          piVar5 = piVar10;
          if (!bVar15) break;
LAB_0c5d2fa8:
          if (!bVar15 || uVar4 == uVar9) {
            if (*piVar14 == 0) goto LAB_0c5d30fc;
            goto LAB_0c5d2f44;
          }
          piVar10 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar10 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c5d30fc;
          }
        }
      }
    }
LAB_0c5d30fc:
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    piVar10[4] = uVar4;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar5;
    *piVar14 = (int)piVar10;
    piVar5 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piVar10 = (int *)*piVar14;
      piRam20104220 = piVar11;
    }
    bVar15 = piRam20104224 == piVar10;
    if (bVar15) {
      piVar11 = (int *)0x1;
    }
    uVar8 = SUB41(piVar11,0);
    if (!bVar15) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar8;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar10[2];
        if ((char)piVar14[3] != '\0') break;
        piVar12 = (int *)piVar14[2];
        piVar11 = (int *)*piVar12;
        if (piVar14 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar10 != (int *)*piVar14) {
              piVar5 = (int *)piVar14[1];
              iVar6 = *piVar5;
              piVar14[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar14;
                piVar12 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar14 == piVar10) {
                *piVar12 = (int)piVar5;
              }
              if (piVar14 != piVar10) {
                piVar12[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar12 = (int *)piVar5[2];
              piVar14 = piVar5;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar6 = *(int *)(iVar13 + 4);
            *piVar12 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar12;
            }
            piVar5 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar5;
            piVar14 = (int *)*piVar5;
            if (piVar14 == piVar12) {
              *piVar5 = iVar13;
            }
            if (piVar14 != piVar12) {
              piVar5[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar5 = (int *)*piVar14;
          if (piVar10 == piVar5) {
            iVar6 = piVar5[1];
            *piVar14 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar14;
              piVar12 = (int *)piVar14[2];
            }
            piVar5[2] = (int)piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar14 == piVar10) {
              *piVar12 = (int)piVar5;
            }
            if (piVar14 != piVar10) {
              piVar12[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar14;
            piVar14[2] = (int)piVar5;
            piVar12 = (int *)piVar5[2];
            piVar14 = piVar5;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar5 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar6 = *piVar5;
          piVar12[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar12;
          }
          puVar7 = (undefined4 *)piVar12[2];
          piVar5[2] = (int)puVar7;
          piVar14 = (int *)*puVar7;
          if (piVar14 == piVar12) {
            *puVar7 = piVar5;
          }
          if (piVar14 != piVar12) {
            puVar7[1] = piVar5;
          }
          *piVar5 = (int)piVar12;
          piVar12[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar10 = piVar12;
      } while (piVar5 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5d2f44:
  uVar4 = FUN_0c55e7d0(uRam20104198,8);
  if (((uint)(iVar2 - iVar1) <= uVar4) && (uVar4 < (iVar2 - iVar1) + 0xe10U)) {
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    return iVar3;
  }
  return 0;
}


