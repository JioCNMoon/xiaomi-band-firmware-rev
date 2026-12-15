// FUN_0c5b83f4 @ 0xc5b83f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55ec1c) */

void FUN_0c5b83f4(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  cVar1 = FUN_0c54c948(0x2cbcfa74,0);
  uVar15 = FUN_0ca4fa14(0);
  iVar2 = FUN_0c915104((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)cVar1);
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar13 = piVar5;
    }
    else {
      uVar8 = piRam20104224[4];
      piVar13 = (int *)0x20104224;
      bVar14 = uVar8 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar14) goto LAB_0c5b84b8;
      while (piVar9 = (int *)*piVar5, piVar13 = piVar5, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar14 = uVar8 <= uVar4;
          piVar5 = piVar9;
          if (!bVar14) break;
LAB_0c5b84b8:
          if (!bVar14 || uVar4 == uVar8) {
            if (*piVar13 == 0) goto LAB_0c5b8758;
            goto LAB_0c5b8422;
          }
          piVar9 = (int *)piVar5[1];
          piVar13 = piVar5 + 1;
          if (piVar9 == (int *)0x0) {
            piVar13 = piVar5 + 1;
            goto LAB_0c5b8758;
          }
        }
      }
    }
LAB_0c5b8758:
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piVar9[4] = uVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar5;
    *piVar13 = (int)piVar9;
    piVar5 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar13;
      piRam20104220 = piVar10;
    }
    bVar14 = piRam20104224 == piVar9;
    if (bVar14) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar14) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar14) {
      do {
        piVar13 = (int *)piVar9[2];
        if ((char)piVar13[3] != '\0') break;
        piVar11 = (int *)piVar13[2];
        piVar10 = (int *)*piVar11;
        if (piVar13 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar13 != piVar9) {
              piVar5 = (int *)piVar13[1];
              iVar3 = *piVar5;
              piVar13[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar13;
                piVar11 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar13 == piVar9) {
                *piVar11 = (int)piVar5;
              }
              if (piVar13 != piVar9) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar13 = piVar5;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar3 = *(int *)(iVar12 + 4);
            *piVar11 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
            }
            piVar5 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar5;
            piVar13 = (int *)*piVar5;
            if (piVar13 == piVar11) {
              *piVar5 = iVar12;
            }
            if (piVar13 != piVar11) {
              piVar5[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar13 == piVar9) {
            iVar3 = piVar9[1];
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar11 = (int *)piVar13[2];
            }
            piVar9[2] = (int)piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar13 == piVar5) {
              *piVar11 = (int)piVar9;
            }
            if (piVar13 != piVar5) {
              piVar11[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar13;
            piVar13[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
            piVar13 = piVar9;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar3 = *piVar5;
          piVar11[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar6;
          piVar13 = (int *)*puVar6;
          if (piVar13 == piVar11) {
            *puVar6 = piVar5;
          }
          if (piVar13 != piVar11) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5b8422:
  iVar3 = FUN_0c55e7d0(uRam20104198,0x17);
  iStack_38 = iVar3;
  iStack_34 = iVar2;
  iStack_30 = (int)cVar1;
  FUN_0ca4ef40(6,0,0x2cc38944,0x2cc37ff0);
  if (iVar2 == iVar3) {
    return;
  }
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar13 = piVar5;
    }
    else {
      uVar8 = piRam20104224[4];
      piVar13 = (int *)0x20104224;
      bVar14 = uVar8 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar14) goto LAB_0c5b8506;
      while (piVar9 = (int *)*piVar5, piVar13 = piVar5, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar14 = uVar8 <= uVar4;
          piVar5 = piVar9;
          if (!bVar14) break;
LAB_0c5b8506:
          if (!bVar14 || uVar4 == uVar8) {
            if (*piVar13 == 0) goto LAB_0c5b8518;
            goto LAB_0c5b844c;
          }
          piVar9 = (int *)piVar5[1];
          piVar13 = piVar5 + 1;
          if (piVar9 == (int *)0x0) {
            piVar13 = piVar5 + 1;
            goto LAB_0c5b8518;
          }
        }
      }
    }
LAB_0c5b8518:
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piVar9[4] = uVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar5;
    *piVar13 = (int)piVar9;
    piVar5 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar13;
      piRam20104220 = piVar10;
    }
    bVar14 = piRam20104224 == piVar9;
    if (bVar14) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar14) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar14) {
      do {
        piVar13 = (int *)piVar9[2];
        if ((char)piVar13[3] != '\0') break;
        piVar11 = (int *)piVar13[2];
        piVar10 = (int *)*piVar11;
        if (piVar13 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar13 != piVar9) {
              piVar5 = (int *)piVar13[1];
              iVar3 = *piVar5;
              piVar13[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar13;
                piVar11 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar13 == piVar9) {
                *piVar11 = (int)piVar5;
              }
              if (piVar13 != piVar9) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar13 = piVar5;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar3 = *(int *)(iVar12 + 4);
            *piVar11 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
            }
            piVar13 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar5 == piVar11) {
              *piVar13 = iVar12;
            }
            if (piVar5 != piVar11) {
              piVar13[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar13 == piVar9) {
            iVar3 = piVar9[1];
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar11 = (int *)piVar13[2];
            }
            piVar9[2] = (int)piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar13 == piVar5) {
              *piVar11 = (int)piVar9;
            }
            if (piVar13 != piVar5) {
              piVar11[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar13;
            piVar13[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
            piVar13 = piVar9;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar3 = *piVar5;
          piVar11[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar6;
          piVar13 = (int *)*puVar6;
          if (piVar13 == piVar11) {
            *puVar6 = piVar5;
          }
          if (piVar13 != piVar11) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5b844c:
  FUN_0c55ead4(uRam20104198,0x20,0);
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar13 = piVar5;
    }
    else {
      uVar8 = piRam20104224[4];
      piVar13 = (int *)0x20104224;
      bVar14 = uVar8 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar14) goto LAB_0c5b863c;
      while (piVar9 = (int *)*piVar5, piVar13 = piVar5, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar14 = uVar8 <= uVar4;
          piVar5 = piVar9;
          if (!bVar14) break;
LAB_0c5b863c:
          if (!bVar14 || uVar4 == uVar8) {
            if (*piVar13 == 0) goto LAB_0c5b864e;
            goto code_r0x0c55ead4;
          }
          piVar9 = (int *)piVar5[1];
          piVar13 = piVar5 + 1;
          if (piVar9 == (int *)0x0) {
            piVar13 = piVar5 + 1;
            goto LAB_0c5b864e;
          }
        }
      }
    }
LAB_0c5b864e:
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piVar9[4] = uVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar5;
    *piVar13 = (int)piVar9;
    piVar5 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar13;
      piRam20104220 = piVar10;
    }
    bVar14 = piRam20104224 == piVar9;
    if (bVar14) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar14) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar14) {
      do {
        piVar13 = (int *)piVar9[2];
        if ((char)piVar13[3] != '\0') break;
        piVar11 = (int *)piVar13[2];
        piVar10 = (int *)*piVar11;
        if (piVar13 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar9 != (int *)*piVar13) {
              piVar5 = (int *)piVar13[1];
              iVar3 = *piVar5;
              piVar13[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar13;
                piVar11 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar13 == piVar9) {
                *piVar11 = (int)piVar5;
              }
              if (piVar13 != piVar9) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar13 = piVar5;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar3 = *(int *)(iVar12 + 4);
            *piVar11 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
            }
            piVar13 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar5 == piVar11) {
              *piVar13 = iVar12;
            }
            if (piVar5 != piVar11) {
              piVar13[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar5 = (int *)*piVar13;
          if (piVar9 == piVar5) {
            iVar3 = piVar5[1];
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar11 = (int *)piVar13[2];
            }
            piVar5[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar13 == piVar9) {
              *piVar11 = (int)piVar5;
            }
            if (piVar13 != piVar9) {
              piVar11[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar13;
            piVar13[2] = (int)piVar5;
            piVar11 = (int *)piVar5[2];
            piVar13 = piVar5;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar3 = *piVar5;
          piVar11[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar6;
          piVar13 = (int *)*puVar6;
          if (piVar13 == piVar11) {
            *puVar6 = piVar5;
          }
          if (piVar13 != piVar11) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
code_r0x0c55ead4:
  uVar4 = uRam20104198;
  func_0x0c596e18(auStack_80,0,0x68);
  iVar3 = FUN_0ca29b30(*(undefined4 *)(uVar4 + 4),auStack_80);
  if ((iVar3 == 0) &&
     (((iStack_44 != *(int *)(uVar4 + 0x84) || iStack_48 != *(int *)(uVar4 + 0x80) ||
       (iStack_40 != *(int *)(uVar4 + 0x88))) ||
      (iStack_5c != *(int *)(uVar4 + 0x94) || iStack_60 != *(int *)(uVar4 + 0x90))))) {
    FUN_0c55d830(uVar4);
    *(int *)(uVar4 + 0x80) = iStack_48;
    *(int *)(uVar4 + 0x84) = iStack_44;
    *(int *)(uVar4 + 0x90) = iStack_60;
    *(int *)(uVar4 + 0x94) = iStack_5c;
    *(int *)(uVar4 + 0x88) = iStack_40;
  }
  if (iVar2 != *(int *)(uVar4 + 0x54)) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,0x17,iVar2);
    FUN_0c55e674(uVar4,0x17,iVar2);
    *(undefined1 *)(uVar4 + 0x7c) = 1;
  }
  return;
}


