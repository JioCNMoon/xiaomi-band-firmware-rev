// FUN_0c3c5638 @ 0xc3c5638  (thumb)

void FUN_0c3c5638(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0c6a7528();
  }
  uVar2 = FUN_0c6a7510();
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  FUN_0c6a7534();
  iVar3 = *(int *)(param_1 + 0x38);
  if (*(char *)(param_1 + 0x5a) == '\0') {
    if (iVar3 == 0) goto joined_r0x0c3c579c;
    func_0x0c4c7b68();
    iVar3 = *(int *)(param_1 + 0x38);
  }
  else {
    if (iVar3 == 0) goto joined_r0x0c3c579c;
    func_0x0c4c7b68(iVar3,3);
    iVar3 = *(int *)(param_1 + 0x38);
  }
  if (cRam2010b2e8 == '\0') {
    if (iVar3 != 0) {
      func_0x0c4c7b68();
    }
  }
  else if (iVar3 != 0) {
    func_0x0c4c7b68(iVar3,1);
  }
joined_r0x0c3c579c:
  if (uRam2010a12c == 0) {
    uVar4 = FUN_0c689664(0x6c);
    if (uVar4 != 0) {
      FUN_0c36d428(uVar4,0x2cb71868);
    }
    uRam2010a12c = uVar4;
    if (piRam2010a1ec == (int *)0x0) {
      piVar7 = (int *)0x2010a1ec;
      piVar15 = piVar7;
    }
    else {
      uVar6 = piRam2010a1ec[4];
      piVar15 = (int *)0x2010a1ec;
      bVar16 = uVar6 <= uVar4;
      piVar7 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3c57de;
      while (piVar9 = (int *)*piVar7, piVar15 = piVar7, piVar9 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar9[4];
          bVar16 = uVar6 <= uVar4;
          piVar7 = piVar9;
          if (!bVar16) break;
LAB_0c3c57de:
          if (!bVar16 || uVar4 == uVar6) {
            if (*piVar15 != 0) goto LAB_0c3c568e;
            goto LAB_0c3c5aae;
          }
          piVar9 = (int *)piVar7[1];
          piVar15 = piVar7 + 1;
          if (piVar9 == (int *)0x0) {
            piVar15 = piVar7 + 1;
            goto LAB_0c3c5aae;
          }
        }
      }
    }
LAB_0c3c5aae:
    piVar9 = (int *)FUN_0c689664(0x14);
    piVar9[4] = uVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar7;
    *piVar15 = (int)piVar9;
    piVar7 = piRam2010a1ec;
    piVar11 = (int *)*piRam2010a1e8;
    if (piVar11 != (int *)0x0) {
      piVar9 = (int *)*piVar15;
      piRam2010a1e8 = piVar11;
    }
    bVar16 = piRam2010a1ec == piVar9;
    if (bVar16) {
      piVar11 = (int *)0x1;
    }
    uVar1 = SUB41(piVar11,0);
    if (!bVar16) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar1;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar9[2];
        if ((char)piVar15[3] != '\0') break;
        piVar12 = (int *)piVar15[2];
        piVar11 = (int *)*piVar12;
        if (piVar15 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar15 != piVar9) {
              piVar7 = (int *)piVar15[1];
              iVar3 = *piVar7;
              piVar15[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar15;
                piVar12 = (int *)piVar15[2];
              }
              piVar7[2] = (int)piVar12;
              piVar9 = (int *)*piVar12;
              if (piVar15 == piVar9) {
                *piVar12 = (int)piVar7;
              }
              if (piVar15 != piVar9) {
                piVar12[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar15;
              piVar15[2] = (int)piVar7;
              piVar12 = (int *)piVar7[2];
              piVar15 = piVar7;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = *(int *)(iVar13 + 4);
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            piVar15 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar15;
            piVar7 = (int *)*piVar15;
            if (piVar7 == piVar12) {
              *piVar15 = iVar13;
            }
            if (piVar7 != piVar12) {
              piVar15[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar15 == piVar9) {
            iVar3 = piVar9[1];
            *piVar15 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar15;
              piVar12 = (int *)piVar15[2];
            }
            piVar9[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar15 == piVar7) {
              *piVar12 = (int)piVar9;
            }
            if (piVar15 != piVar7) {
              piVar12[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar15;
            piVar15[2] = (int)piVar9;
            piVar12 = (int *)piVar9[2];
            piVar15 = piVar9;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar7 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar3 = *piVar7;
          piVar12[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          puVar8 = (undefined4 *)piVar12[2];
          piVar7[2] = (int)puVar8;
          piVar15 = (int *)*puVar8;
          if (piVar15 == piVar12) {
            *puVar8 = piVar7;
          }
          if (piVar15 != piVar12) {
            puVar8[1] = piVar7;
          }
          *piVar7 = (int)piVar12;
          piVar12[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar7 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar9 = piVar12;
      } while (piVar7 != piVar12);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c568e:
  uVar1 = FUN_0c36d918(uRam2010a12c,4);
  if (uRam2010a12c == 0) {
    uVar4 = FUN_0c689664(0x6c);
    if (uVar4 != 0) {
      FUN_0c36d428(uVar4,0x2cb71868);
    }
    uRam2010a12c = uVar4;
    if (piRam2010a1ec == (int *)0x0) {
      piVar7 = (int *)0x2010a1ec;
      piVar15 = piVar7;
    }
    else {
      uVar6 = piRam2010a1ec[4];
      piVar15 = (int *)0x2010a1ec;
      bVar16 = uVar6 <= uVar4;
      piVar7 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3c5834;
      while (piVar9 = (int *)*piVar7, piVar15 = piVar7, piVar9 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar9[4];
          bVar16 = uVar6 <= uVar4;
          piVar7 = piVar9;
          if (!bVar16) break;
LAB_0c3c5834:
          if (!bVar16 || uVar4 == uVar6) {
            if (*piVar15 != 0) goto LAB_0c3c56a2;
            goto LAB_0c3c59b4;
          }
          piVar9 = (int *)piVar7[1];
          piVar15 = piVar7 + 1;
          if (piVar9 == (int *)0x0) {
            piVar15 = piVar7 + 1;
            goto LAB_0c3c59b4;
          }
        }
      }
    }
LAB_0c3c59b4:
    piVar9 = (int *)FUN_0c689664(0x14);
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uVar4;
    piVar9[2] = (int)piVar7;
    *piVar15 = (int)piVar9;
    piVar7 = piRam2010a1ec;
    piVar11 = (int *)*piRam2010a1e8;
    if (piVar11 != (int *)0x0) {
      piVar9 = (int *)*piVar15;
      piRam2010a1e8 = piVar11;
    }
    bVar16 = piRam2010a1ec == piVar9;
    if (bVar16) {
      piVar11 = (int *)0x1;
    }
    uVar10 = SUB41(piVar11,0);
    if (!bVar16) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar10;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar9[2];
        if ((char)piVar15[3] != '\0') break;
        piVar12 = (int *)piVar15[2];
        piVar11 = (int *)*piVar12;
        if (piVar15 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar15 != piVar9) {
              piVar7 = (int *)piVar15[1];
              iVar3 = *piVar7;
              piVar15[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar15;
                piVar12 = (int *)piVar15[2];
              }
              piVar7[2] = (int)piVar12;
              piVar9 = (int *)*piVar12;
              if (piVar15 == piVar9) {
                *piVar12 = (int)piVar7;
              }
              if (piVar15 != piVar9) {
                piVar12[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar15;
              piVar15[2] = (int)piVar7;
              piVar12 = (int *)piVar7[2];
              piVar15 = piVar7;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = *(int *)(iVar13 + 4);
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            piVar7 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar7;
            piVar15 = (int *)*piVar7;
            if (piVar15 == piVar12) {
              *piVar7 = iVar13;
            }
            if (piVar15 != piVar12) {
              piVar7[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar15 == piVar9) {
            iVar3 = piVar9[1];
            *piVar15 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar15;
              piVar12 = (int *)piVar15[2];
            }
            piVar9[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar15 == piVar7) {
              *piVar12 = (int)piVar9;
            }
            if (piVar15 != piVar7) {
              piVar12[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar15;
            piVar15[2] = (int)piVar9;
            piVar12 = (int *)piVar9[2];
            piVar15 = piVar9;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar7 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar3 = *piVar7;
          piVar12[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          puVar8 = (undefined4 *)piVar12[2];
          piVar7[2] = (int)puVar8;
          piVar15 = (int *)*puVar8;
          if (piVar15 == piVar12) {
            *puVar8 = piVar7;
          }
          if (piVar15 != piVar12) {
            puVar8[1] = piVar7;
          }
          *piVar7 = (int)piVar12;
          piVar12[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar7 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar9 = piVar12;
      } while (piVar7 != piVar12);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56a2:
  uVar4 = FUN_0c36d918(uRam2010a12c,6);
  if (uRam2010a12c == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar7 = (int *)0x2010a1ec;
      piVar15 = piVar7;
    }
    else {
      uVar5 = piRam2010a1ec[4];
      piVar15 = (int *)0x2010a1ec;
      bVar16 = uVar5 <= uVar6;
      piVar7 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3c5882;
      while (piVar9 = (int *)*piVar7, piVar15 = piVar7, piVar9 != (int *)0x0) {
        while( true ) {
          uVar5 = piVar9[4];
          bVar16 = uVar5 <= uVar6;
          piVar7 = piVar9;
          if (!bVar16) break;
LAB_0c3c5882:
          if (!bVar16 || uVar6 == uVar5) {
            if (*piVar15 != 0) goto LAB_0c3c56b6;
            goto LAB_0c3c589c;
          }
          piVar9 = (int *)piVar7[1];
          piVar15 = piVar7 + 1;
          if (piVar9 == (int *)0x0) {
            piVar15 = piVar7 + 1;
            goto LAB_0c3c589c;
          }
        }
      }
    }
LAB_0c3c589c:
    piVar9 = (int *)FUN_0c689664(0x14);
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uVar6;
    piVar9[2] = (int)piVar7;
    *piVar15 = (int)piVar9;
    piVar7 = piRam2010a1ec;
    piVar11 = (int *)*piRam2010a1e8;
    if (piVar11 != (int *)0x0) {
      piVar9 = (int *)*piVar15;
      piRam2010a1e8 = piVar11;
    }
    bVar16 = piRam2010a1ec == piVar9;
    if (bVar16) {
      piVar11 = (int *)0x1;
    }
    uVar10 = SUB41(piVar11,0);
    if (!bVar16) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar10;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar9[2];
        if ((char)piVar15[3] != '\0') break;
        piVar12 = (int *)piVar15[2];
        piVar11 = (int *)*piVar12;
        if (piVar15 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar9 != (int *)*piVar15) {
              piVar7 = (int *)piVar15[1];
              iVar3 = *piVar7;
              piVar15[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar15;
                piVar12 = (int *)piVar15[2];
              }
              piVar7[2] = (int)piVar12;
              piVar9 = (int *)*piVar12;
              if (piVar15 == piVar9) {
                *piVar12 = (int)piVar7;
              }
              if (piVar15 != piVar9) {
                piVar12[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar15;
              piVar15[2] = (int)piVar7;
              piVar12 = (int *)piVar7[2];
              piVar15 = piVar7;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar13 = *piVar12;
            iVar3 = *(int *)(iVar13 + 4);
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            piVar7 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar7;
            piVar15 = (int *)*piVar7;
            if (piVar15 == piVar12) {
              *piVar7 = iVar13;
            }
            if (piVar15 != piVar12) {
              piVar7[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar7 = (int *)*piVar15;
          if (piVar9 == piVar7) {
            iVar3 = piVar7[1];
            *piVar15 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar15;
              piVar12 = (int *)piVar15[2];
            }
            piVar7[2] = (int)piVar12;
            piVar9 = (int *)*piVar12;
            if (piVar15 == piVar9) {
              *piVar12 = (int)piVar7;
            }
            if (piVar15 != piVar9) {
              piVar12[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar15;
            piVar15[2] = (int)piVar7;
            piVar12 = (int *)piVar7[2];
            piVar15 = piVar7;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          piVar7 = (int *)piVar12[1];
          iVar3 = *piVar7;
          piVar12[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          puVar8 = (undefined4 *)piVar12[2];
          piVar7[2] = (int)puVar8;
          piVar15 = (int *)*puVar8;
          if (piVar15 == piVar12) {
            *puVar8 = piVar7;
          }
          if (piVar15 != piVar12) {
            puVar8[1] = piVar7;
          }
          *piVar7 = (int)piVar12;
          piVar12[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar7 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar9 = piVar12;
      } while (piVar7 != piVar12);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56b6:
  uVar5 = FUN_0c36d918(uRam2010a12c,5);
  uVar2 = uRam2010a138;
  uVar6 = (uint)bRam2010a140;
  uVar14 = (uint)bRam2010a141;
  if (uVar4 < 0x1e) {
    uVar4 = 0x3c;
  }
  if (uVar14 != 0) {
    uVar14 = 1;
  }
  FUN_0c6a75d4(*(undefined4 *)(param_1 + 0x2c),uVar1,(float)uVar6,uRam2010a138,(float)uVar5,uVar14);
  FUN_0c6a767c(*(undefined4 *)(param_1 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(param_1 + 0x80,0,0x30);
  FUN_0c3c518c(param_1);
  uVar5 = (uint)uRam2010a142;
  uVar17 = FUN_0c67ddfc(uVar2);
  uVar18 = FUN_0c67ddfc((float)uVar6);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,uVar1,uVar18,uVar17,uVar14,uVar4,uVar5);
  return;
}


