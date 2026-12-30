// FUN_0c3c5678 @ 0xc3c5678  (thumb)

void FUN_0c3c5678(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int unaff_r4;
  int unaff_r7;
  char cVar13;
  int *piVar14;
  bool bVar15;
  
  if (param_1 != 0) {
    func_0x0c4c7b68(param_1,1);
  }
  if (uRam2010a12c == 0) {
    uVar4 = FUN_0c689664(0x6c);
    if (uVar4 != 0) {
      FUN_0c36d428(uVar4,0x2cb71868);
    }
    uRam2010a12c = uVar4;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar14 = piVar5;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar14 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar4;
      piVar5 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c57de;
      while (piVar7 = (int *)*piVar5, piVar14 = piVar5, piVar7 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar7[4];
          bVar15 = uVar3 <= uVar4;
          piVar5 = piVar7;
          if (!bVar15) break;
LAB_0c3c57de:
          if (!bVar15 || uVar4 == uVar3) {
            if (*piVar14 != 0) goto LAB_0c3c568e;
            goto LAB_0c3c5aae;
          }
          piVar7 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar7 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c3c5aae;
          }
        }
      }
    }
LAB_0c3c5aae:
    piVar7 = (int *)FUN_0c689664(0x14);
    piVar7[4] = uVar4;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[2] = (int)piVar5;
    *piVar14 = (int)piVar7;
    piVar5 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar7 = (int *)*piVar14;
      piRam2010a1e8 = piVar10;
    }
    bVar15 = piRam2010a1ec == piVar7;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar2 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar2 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar2;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar7[2];
        if ((char)piVar14[3] != '\0') break;
        piVar11 = (int *)piVar14[2];
        piVar10 = (int *)*piVar11;
        if (piVar14 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar14 != piVar7) {
              piVar5 = (int *)piVar14[1];
              iVar9 = *piVar5;
              piVar14[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar11;
              piVar7 = (int *)*piVar11;
              if (piVar14 == piVar7) {
                *piVar11 = (int)piVar5;
              }
              if (piVar14 != piVar7) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar14 = piVar5;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar9 = *(int *)(iVar12 + 4);
            *piVar11 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar11;
            }
            piVar14 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar14;
            piVar5 = (int *)*piVar14;
            if (piVar5 == piVar11) {
              *piVar14 = iVar12;
            }
            if (piVar5 != piVar11) {
              piVar14[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar14 == piVar7) {
            iVar9 = piVar7[1];
            *piVar14 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar14;
              piVar11 = (int *)piVar14[2];
            }
            piVar7[2] = (int)piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar14 == piVar5) {
              *piVar11 = (int)piVar7;
            }
            if (piVar14 != piVar5) {
              piVar11[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar14;
            piVar14[2] = (int)piVar7;
            piVar11 = (int *)piVar7[2];
            piVar14 = piVar7;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar9 = *piVar5;
          piVar11[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar6;
          piVar14 = (int *)*puVar6;
          if (piVar14 == piVar11) {
            *puVar6 = piVar5;
          }
          if (piVar14 != piVar11) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar7 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c568e:
  uVar2 = FUN_0c36d918(uRam2010a12c,4);
  if (uRam2010a12c == 0) {
    uVar4 = FUN_0c689664(0x6c);
    if (uVar4 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar4;
      FUN_0c36d428(uVar4,0x2cb71868);
      uVar4 = *(uint *)(unaff_r7 + 4);
    }
    uRam2010a12c = uVar4;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar14 = piVar5;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar14 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar4;
      piVar5 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c5834;
      while (piVar7 = (int *)*piVar5, piVar14 = piVar5, piVar7 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar7[4];
          bVar15 = uVar3 <= uVar4;
          piVar5 = piVar7;
          if (!bVar15) break;
LAB_0c3c5834:
          if (!bVar15 || uVar4 == uVar3) {
            if (*piVar14 != 0) goto LAB_0c3c56a2;
            goto LAB_0c3c59b4;
          }
          piVar7 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar7 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c3c59b4;
          }
        }
      }
    }
LAB_0c3c59b4:
    *(uint *)(unaff_r7 + 4) = uVar4;
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar9 = *(int *)(unaff_r7 + 4);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar9;
    piVar7[2] = (int)piVar5;
    *piVar14 = (int)piVar7;
    piVar5 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar7 = (int *)*piVar14;
      piRam2010a1e8 = piVar10;
    }
    bVar15 = piRam2010a1ec == piVar7;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar8 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar8;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar7[2];
        if ((char)piVar14[3] != '\0') break;
        piVar11 = (int *)piVar14[2];
        piVar10 = (int *)*piVar11;
        if (piVar14 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar14 != piVar7) {
              piVar5 = (int *)piVar14[1];
              iVar9 = *piVar5;
              piVar14[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar11;
              piVar7 = (int *)*piVar11;
              if (piVar14 == piVar7) {
                *piVar11 = (int)piVar5;
              }
              if (piVar14 != piVar7) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar14 = piVar5;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar9 = *(int *)(iVar12 + 4);
            *piVar11 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar11;
            }
            piVar5 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar5;
            piVar14 = (int *)*piVar5;
            if (piVar14 == piVar11) {
              *piVar5 = iVar12;
            }
            if (piVar14 != piVar11) {
              piVar5[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar14 == piVar7) {
            iVar9 = piVar7[1];
            *piVar14 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar14;
              piVar11 = (int *)piVar14[2];
            }
            piVar7[2] = (int)piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar14 == piVar5) {
              *piVar11 = (int)piVar7;
            }
            if (piVar14 != piVar5) {
              piVar11[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar14;
            piVar14[2] = (int)piVar7;
            piVar11 = (int *)piVar7[2];
            piVar14 = piVar7;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar9 = *piVar5;
          piVar11[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar6;
          piVar14 = (int *)*puVar6;
          if (piVar14 == piVar11) {
            *puVar6 = piVar5;
          }
          if (piVar14 != piVar11) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar7 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56a2:
  FUN_0c36d918(uRam2010a12c,6);
  if (uRam2010a12c == 0) {
    uVar4 = FUN_0c689664(0x6c);
    if (uVar4 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar4;
      FUN_0c36d428(uVar4,0x2cb71868);
      uVar4 = *(uint *)(unaff_r7 + 4);
    }
    uRam2010a12c = uVar4;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar14 = piVar5;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar14 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar4;
      piVar5 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c5882;
      while (piVar7 = (int *)*piVar5, piVar14 = piVar5, piVar7 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar7[4];
          bVar15 = uVar3 <= uVar4;
          piVar5 = piVar7;
          if (!bVar15) break;
LAB_0c3c5882:
          if (!bVar15 || uVar4 == uVar3) {
            if (*piVar14 != 0) goto LAB_0c3c56b6;
            goto LAB_0c3c589c;
          }
          piVar7 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar7 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c3c589c;
          }
        }
      }
    }
LAB_0c3c589c:
    *(uint *)(unaff_r7 + 4) = uVar4;
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar9 = *(int *)(unaff_r7 + 4);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar9;
    piVar7[2] = (int)piVar5;
    *piVar14 = (int)piVar7;
    piVar5 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar7 = (int *)*piVar14;
      piRam2010a1e8 = piVar10;
    }
    bVar15 = piRam2010a1ec == piVar7;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar8 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar8;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar7[2];
        if ((char)piVar14[3] != '\0') break;
        piVar11 = (int *)piVar14[2];
        piVar10 = (int *)*piVar11;
        if (piVar14 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar7 != (int *)*piVar14) {
              piVar5 = (int *)piVar14[1];
              iVar9 = *piVar5;
              piVar14[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar11;
              piVar7 = (int *)*piVar11;
              if (piVar14 == piVar7) {
                *piVar11 = (int)piVar5;
              }
              if (piVar14 != piVar7) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar14 = piVar5;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar12 = *piVar11;
            iVar9 = *(int *)(iVar12 + 4);
            *piVar11 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar11;
            }
            piVar5 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar5;
            piVar14 = (int *)*piVar5;
            if (piVar14 == piVar11) {
              *piVar5 = iVar12;
            }
            if (piVar14 != piVar11) {
              piVar5[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar5 = (int *)*piVar14;
          if (piVar7 == piVar5) {
            iVar9 = piVar5[1];
            *piVar14 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar14;
              piVar11 = (int *)piVar14[2];
            }
            piVar5[2] = (int)piVar11;
            piVar7 = (int *)*piVar11;
            if (piVar14 == piVar7) {
              *piVar11 = (int)piVar5;
            }
            if (piVar14 != piVar7) {
              piVar11[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar14;
            piVar14[2] = (int)piVar5;
            piVar11 = (int *)piVar5[2];
            piVar14 = piVar5;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(undefined1 *)(piVar11 + 3) = 0;
          piVar5 = (int *)piVar11[1];
          iVar9 = *piVar5;
          piVar11[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar6;
          piVar14 = (int *)*puVar6;
          if (piVar14 == piVar11) {
            *puVar6 = piVar5;
          }
          if (piVar14 != piVar11) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar7 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56b6:
  uVar3 = FUN_0c36d918(uRam2010a12c,5);
  uVar4 = (uint)bRam2010a140;
  cVar13 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar13 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar3;
  *(float *)(unaff_r7 + 0x10) = (float)uVar4;
  uVar1 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar13;
  *(undefined1 *)(unaff_r7 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  FUN_0c6a75d4(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c6a767c(*(undefined4 *)(unaff_r4 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
  FUN_0c3c518c();
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc((float)uVar4);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,uVar2);
  return;
}


