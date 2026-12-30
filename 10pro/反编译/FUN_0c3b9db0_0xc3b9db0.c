// FUN_0c3b9db0 @ 0xc3b9db0  (thumb)

void FUN_0c3b9db0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar12 = piVar3;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar7 <= uVar2;
      piVar3 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3b9e44;
      while (piVar8 = (int *)*piVar3, piVar12 = piVar3, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar2;
          piVar3 = piVar8;
          if (!bVar13) break;
LAB_0c3b9e44:
          if (!bVar13 || uVar2 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c3b9f98;
            goto LAB_0c3b9dc6;
          }
          piVar8 = (int *)piVar3[1];
          piVar12 = piVar3 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar3 + 1;
            goto LAB_0c3b9f98;
          }
        }
      }
    }
LAB_0c3b9f98:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar2;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar3;
    *piVar12 = (int)piVar8;
    piVar3 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam2010a1e8 = piVar9;
    }
    bVar13 = piRam2010a1ec == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar12 != piVar8) {
              piVar3 = (int *)piVar12[1];
              iVar4 = *piVar3;
              piVar12[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar3[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar3;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar12;
              piVar12[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar12 = piVar3;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar3 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar3;
            piVar12 = (int *)*piVar3;
            if (piVar12 == piVar10) {
              *piVar3 = iVar11;
            }
            if (piVar12 != piVar10) {
              piVar3[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar12 == piVar8) {
            iVar4 = piVar8[1];
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar8[2] = (int)piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar12 == piVar3) {
              *piVar10 = (int)piVar8;
            }
            if (piVar12 != piVar3) {
              piVar10[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar12;
            piVar12[2] = (int)piVar8;
            piVar10 = (int *)piVar8[2];
            piVar12 = piVar8;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar3 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar4 = *piVar3;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar10) {
            *puVar5 = piVar3;
          }
          if (piVar12 != piVar10) {
            puVar5[1] = piVar3;
          }
          *piVar3 = (int)piVar10;
          piVar10[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar3 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar3 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b9dc6:
  FUN_0c36d984(uRam2010a12c,0x12,param_2);
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar12 = piVar3;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar7 <= uVar2;
      piVar3 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3b9e8e;
      while (piVar8 = (int *)*piVar3, piVar12 = piVar3, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar2;
          piVar3 = piVar8;
          if (!bVar13) break;
LAB_0c3b9e8e:
          if (!bVar13 || uVar2 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c3b9ea8;
            goto LAB_0c3b9dd8;
          }
          piVar8 = (int *)piVar3[1];
          piVar12 = piVar3 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar3 + 1;
            goto LAB_0c3b9ea8;
          }
        }
      }
    }
LAB_0c3b9ea8:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar2;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar3;
    *piVar12 = (int)piVar8;
    piVar3 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam2010a1e8 = piVar9;
    }
    bVar13 = piRam2010a1ec == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar12) {
              piVar3 = (int *)piVar12[1];
              iVar4 = *piVar3;
              piVar12[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar3[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar3;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar12;
              piVar12[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar12 = piVar3;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar3 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar3;
            piVar12 = (int *)*piVar3;
            if (piVar12 == piVar10) {
              *piVar3 = iVar11;
            }
            if (piVar12 != piVar10) {
              piVar3[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar3 = (int *)*piVar12;
          if (piVar8 == piVar3) {
            iVar4 = piVar3[1];
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar3[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar3;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar12;
            piVar12[2] = (int)piVar3;
            piVar10 = (int *)piVar3[2];
            piVar12 = piVar3;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar3 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar4 = *piVar3;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar10) {
            *puVar5 = piVar3;
          }
          if (piVar12 != piVar10) {
            puVar5[1] = piVar3;
          }
          *piVar3 = (int)piVar10;
          piVar10[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar3 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar3 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b9dd8:
  uVar2 = uRam2010a12c;
  FUN_0c131664(0);
  uVar1 = FUN_0c36f574();
  FUN_0c36d984(uVar2,0x13,uVar1);
  *(char *)(param_1 + 0x2c) = (char)param_2;
  FUN_0c130d20(6,0x2cb7a4bc,0x2cb7a3e0,0x2cb7a4a8,param_2);
  return;
}


