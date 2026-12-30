// FUN_0c3cfabc @ 0xc3cfabc  (thumb)

void FUN_0c3cfabc(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  if (((param_2[0xc0] != '\x14') || (*param_2 != '\0')) || (*(int *)(param_2 + 8) == 0)) {
    return;
  }
  FUN_0c130d20(6,0x2cb7e074,0x2cb7e068,*(int *)(param_2 + 8),param_4);
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar12 = piVar4;
    }
    else {
      uVar8 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar8 <= uVar2;
      piVar4 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3cfb44;
      while (piVar9 = (int *)*piVar4, piVar12 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar13 = uVar8 <= uVar2;
          piVar4 = piVar9;
          if (!bVar13) break;
LAB_0c3cfb44:
          if (!bVar13 || uVar2 == uVar8) {
            if (*piVar12 == 0) goto LAB_0c3cfb56;
            goto LAB_0c3cfae6;
          }
          piVar9 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar9 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c3cfb56;
          }
        }
      }
    }
LAB_0c3cfb56:
    piVar9 = (int *)FUN_0c689664(0x14);
    piVar9[2] = (int)piVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uVar2;
    *piVar12 = (int)piVar9;
    piVar4 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar12;
      piRam2010a1e8 = piVar10;
    }
    bVar13 = piRam2010a1ec == piVar9;
    if (bVar13) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar13) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar9[2];
        if ((char)piVar12[3] != '\0') break;
        piVar11 = (int *)piVar12[2];
        piVar10 = (int *)*piVar11;
        if (piVar12 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar12 != piVar9) {
              piVar4 = (int *)piVar12[1];
              iVar3 = *piVar4;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
                piVar11 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar12 == piVar9) {
                *piVar11 = (int)piVar4;
              }
              if (piVar12 != piVar9) {
                piVar11[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar9 = piVar12;
            }
            piVar4 = *(int **)(piVar9[2] + 8);
            *(undefined1 *)(piVar9[2] + 0xc) = 1;
            iVar5 = *piVar4;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar3 = *(int *)(iVar5 + 4);
            *piVar4 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar4;
            }
            piVar9 = (int *)piVar4[2];
            *(int **)(iVar5 + 8) = piVar9;
            piVar12 = (int *)*piVar9;
            if (piVar4 == piVar12) {
              *piVar9 = iVar5;
            }
            if (piVar4 != piVar12) {
              piVar9[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar4;
            piVar4[2] = iVar5;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar12 == piVar9) {
            iVar3 = piVar9[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
              piVar11 = (int *)piVar12[2];
            }
            piVar9[2] = (int)piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar12 == piVar4) {
              *piVar11 = (int)piVar9;
            }
            if (piVar12 != piVar4) {
              piVar11[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar12;
            piVar12[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
            piVar12 = piVar9;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar3 = *piVar4;
          piVar11[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar4[2] = (int)puVar6;
          piVar12 = (int *)*puVar6;
          if (piVar12 == piVar11) {
            *puVar6 = piVar4;
          }
          if (piVar12 != piVar11) {
            puVar6[1] = piVar4;
          }
          *piVar4 = (int)piVar11;
          piVar11[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar4 != piVar11);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3cfae6:
  FUN_0c36d984(uRam2010a12c,9,1);
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar12 = piVar4;
    }
    else {
      uVar8 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar8 <= uVar2;
      piVar4 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3cfc66;
      while (piVar9 = (int *)*piVar4, piVar12 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar13 = uVar8 <= uVar2;
          piVar4 = piVar9;
          if (!bVar13) break;
LAB_0c3cfc66:
          if (!bVar13 || uVar2 == uVar8) {
            if (*piVar12 == 0) goto LAB_0c3cfc78;
            goto LAB_0c3cfaf8;
          }
          piVar9 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar9 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c3cfc78;
          }
        }
      }
    }
LAB_0c3cfc78:
    piVar9 = (int *)FUN_0c689664(0x14);
    piVar9[2] = (int)piVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uVar2;
    *piVar12 = (int)piVar9;
    piVar4 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar12;
      piRam2010a1e8 = piVar10;
    }
    bVar13 = piRam2010a1ec == piVar9;
    if (bVar13) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar13) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar9[2];
        if ((char)piVar12[3] != '\0') break;
        piVar11 = (int *)piVar12[2];
        piVar10 = (int *)*piVar11;
        if (piVar12 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar12 != piVar9) {
              piVar4 = (int *)piVar12[1];
              iVar3 = *piVar4;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
                piVar11 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar12 == piVar9) {
                *piVar11 = (int)piVar4;
              }
              if (piVar12 != piVar9) {
                piVar11[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar9 = piVar12;
            }
            piVar4 = *(int **)(piVar9[2] + 8);
            *(undefined1 *)(piVar9[2] + 0xc) = 1;
            iVar5 = *piVar4;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar3 = *(int *)(iVar5 + 4);
            *piVar4 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar4;
            }
            piVar9 = (int *)piVar4[2];
            *(int **)(iVar5 + 8) = piVar9;
            piVar12 = (int *)*piVar9;
            if (piVar4 == piVar12) {
              *piVar9 = iVar5;
            }
            if (piVar4 != piVar12) {
              piVar9[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar4;
            piVar4[2] = iVar5;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar12 == piVar9) {
            iVar3 = piVar9[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
              piVar11 = (int *)piVar12[2];
            }
            piVar9[2] = (int)piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar12 == piVar4) {
              *piVar11 = (int)piVar9;
            }
            if (piVar12 != piVar4) {
              piVar11[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar12;
            piVar12[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
            piVar12 = piVar9;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar3 = *piVar4;
          piVar11[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar4[2] = (int)puVar6;
          piVar12 = (int *)*puVar6;
          if (piVar12 == piVar11) {
            *puVar6 = piVar4;
          }
          if (piVar12 != piVar11) {
            puVar6[1] = piVar4;
          }
          *piVar4 = (int)piVar11;
          piVar11[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar4 != piVar11);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3cfaf8:
  uVar2 = uRam2010a12c;
  uVar1 = FUN_0c131664(0);
  FUN_0c36d984(uVar2,8,uVar1);
  return;
}


