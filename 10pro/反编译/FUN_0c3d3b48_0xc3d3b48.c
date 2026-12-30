// FUN_0c3d3b48 @ 0xc3d3b48  (thumb)

void FUN_0c3d3b48(int param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  short sVar10;
  int *piVar11;
  undefined4 *puVar12;
  char cVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined1 auStack_88 [8];
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int aiStack_70 [17];
  
  if (*(int *)(param_1 + 0x204) == 0) {
    iVar5 = FUN_0c689664(0x3c);
    if (iVar5 != 0) {
      func_0x0c4c8980(iVar5,0,0x3c);
    }
    *(int *)(param_1 + 0x204) = iVar5;
  }
  else {
    FUN_0c130d20(6,0x2cb7e530,0x2cb7e4f0);
  }
  *(undefined1 *)(param_1 + 0x202) = 1;
  aiStack_70[1] = 0;
  aiStack_70[2] = 0;
  aiStack_70[0] = 0;
  aiStack_70[3] = 0;
  FUN_0c141fe0(0,aiStack_70);
  iVar5 = aiStack_70[0];
  if (uRam2010a12c == 0) {
    uVar17 = FUN_0c689664(0x6c);
    if (uVar17 != 0) {
      FUN_0c36d428(uVar17,0x2cb71868);
    }
    uRam2010a12c = uVar17;
    if (piRam2010a1ec == (int *)0x0) {
      piVar9 = (int *)0x2010a1ec;
      piVar18 = piVar9;
    }
    else {
      uVar6 = piRam2010a1ec[4];
      piVar18 = (int *)0x2010a1ec;
      bVar19 = uVar6 <= uVar17;
      piVar9 = piRam2010a1ec;
      if (bVar19) goto LAB_0c3d3ef4;
      while (piVar11 = (int *)*piVar9, piVar18 = piVar9, piVar11 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar11[4];
          bVar19 = uVar6 <= uVar17;
          piVar9 = piVar11;
          if (!bVar19) break;
LAB_0c3d3ef4:
          if (!bVar19 || uVar17 == uVar6) {
            if (*piVar18 == 0) goto LAB_0c3d41b2;
            goto LAB_0c3d3b92;
          }
          piVar11 = (int *)piVar9[1];
          piVar18 = piVar9 + 1;
          if (piVar11 == (int *)0x0) {
            piVar18 = piVar9 + 1;
            goto LAB_0c3d41b2;
          }
        }
      }
    }
LAB_0c3d41b2:
    piVar11 = (int *)FUN_0c689664(0x14);
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = uVar17;
    piVar11[2] = (int)piVar9;
    *piVar18 = (int)piVar11;
    piVar9 = piRam2010a1ec;
    piVar15 = (int *)*piRam2010a1e8;
    if (piVar15 != (int *)0x0) {
      piVar11 = (int *)*piVar18;
      piRam2010a1e8 = piVar15;
    }
    bVar19 = piVar11 == piRam2010a1ec;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar3 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar3 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar3;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar11[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar18 != piVar11) {
              piVar9 = (int *)piVar18[1];
              iVar4 = *piVar9;
              piVar18[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar9[2] = (int)piVar16;
              piVar11 = (int *)*piVar16;
              if (piVar18 == piVar11) {
                *piVar16 = (int)piVar9;
              }
              if (piVar18 != piVar11) {
                piVar16[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar18;
              piVar18[2] = (int)piVar9;
              piVar16 = (int *)piVar9[2];
              piVar18 = piVar9;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar14 = *piVar16;
            iVar4 = *(int *)(iVar14 + 4);
            *piVar16 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar16;
            }
            piVar9 = (int *)piVar16[2];
            *(int **)(iVar14 + 8) = piVar9;
            piVar18 = (int *)*piVar9;
            if (piVar18 == piVar16) {
              *piVar9 = iVar14;
            }
            if (piVar18 != piVar16) {
              piVar9[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar16;
            piVar16[2] = iVar14;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar18 == piVar11) {
            iVar4 = piVar11[1];
            *piVar18 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar11[2] = (int)piVar16;
            piVar9 = (int *)*piVar16;
            if (piVar18 == piVar9) {
              *piVar16 = (int)piVar11;
            }
            if (piVar18 != piVar9) {
              piVar16[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar18;
            piVar18[2] = (int)piVar11;
            piVar16 = (int *)piVar11[2];
            piVar18 = piVar11;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          piVar9 = (int *)piVar16[1];
          iVar4 = *piVar9;
          piVar16[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar16;
          }
          puVar12 = (undefined4 *)piVar16[2];
          piVar9[2] = (int)puVar12;
          piVar18 = (int *)*puVar12;
          if (piVar18 == piVar16) {
            *puVar12 = piVar9;
          }
          if (piVar18 != piVar16) {
            puVar12[1] = piVar9;
          }
          *piVar9 = (int)piVar16;
          piVar16[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar9 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar11 = piVar16;
      } while (piVar9 != piVar16);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3d3b92:
  iVar4 = FUN_0c36d918(uRam2010a12c,0x1b);
  uVar17 = iVar5 - iVar4 & ~(iVar5 - iVar4 >> 0x1f);
  if (uRam2010a12c == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar9 = (int *)0x2010a1ec;
      piVar18 = piVar9;
    }
    else {
      uVar8 = piRam2010a1ec[4];
      piVar18 = (int *)0x2010a1ec;
      bVar19 = uVar8 <= uVar6;
      piVar9 = piRam2010a1ec;
      if (bVar19) goto LAB_0c3d3f48;
      while (piVar11 = (int *)*piVar9, piVar18 = piVar9, piVar11 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar11[4];
          bVar19 = uVar8 <= uVar6;
          piVar9 = piVar11;
          if (!bVar19) break;
LAB_0c3d3f48:
          if (!bVar19 || uVar6 == uVar8) {
            if (*piVar18 == 0) goto LAB_0c3d46a4;
            goto LAB_0c3d3baa;
          }
          piVar11 = (int *)piVar9[1];
          piVar18 = piVar9 + 1;
          if (piVar11 == (int *)0x0) {
            piVar18 = piVar9 + 1;
            goto LAB_0c3d46a4;
          }
        }
      }
    }
LAB_0c3d46a4:
    piVar11 = (int *)FUN_0c689664(0x14);
    piVar11[2] = (int)piVar9;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = uVar6;
    *piVar18 = (int)piVar11;
    piVar9 = piRam2010a1ec;
    piVar15 = (int *)*piRam2010a1e8;
    if (piVar15 != (int *)0x0) {
      piVar11 = (int *)*piVar18;
      piRam2010a1e8 = piVar15;
    }
    bVar19 = piRam2010a1ec == piVar11;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar3 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar3 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar3;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar11[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if (piVar11 != (int *)*piVar18) {
              piVar9 = (int *)piVar18[1];
              iVar5 = *piVar9;
              piVar18[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar9[2] = (int)piVar16;
              piVar11 = (int *)*piVar16;
              if (piVar18 == piVar11) {
                *piVar16 = (int)piVar9;
              }
              if (piVar18 != piVar11) {
                piVar16[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar18;
              piVar18[2] = (int)piVar9;
              piVar16 = (int *)piVar9[2];
              piVar18 = piVar9;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar4 = *piVar16;
            iVar5 = *(int *)(iVar4 + 4);
            *piVar16 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
            }
            piVar9 = (int *)piVar16[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar18 = (int *)*piVar9;
            if (piVar18 == piVar16) {
              *piVar9 = iVar4;
            }
            if (piVar18 != piVar16) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar16;
            piVar16[2] = iVar4;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          piVar9 = (int *)*piVar18;
          if (piVar11 == piVar9) {
            iVar5 = piVar9[1];
            *piVar18 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar9[2] = (int)piVar16;
            piVar11 = (int *)*piVar16;
            if (piVar18 == piVar11) {
              *piVar16 = (int)piVar9;
            }
            if (piVar18 != piVar11) {
              piVar16[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar18;
            piVar18[2] = (int)piVar9;
            piVar16 = (int *)piVar9[2];
            piVar18 = piVar9;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          piVar9 = (int *)piVar16[1];
          iVar5 = *piVar9;
          piVar16[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar16;
          }
          puVar12 = (undefined4 *)piVar16[2];
          piVar9[2] = (int)puVar12;
          piVar18 = (int *)*puVar12;
          if (piVar18 == piVar16) {
            *puVar12 = piVar9;
          }
          if (piVar18 != piVar16) {
            puVar12[1] = piVar9;
          }
          *piVar9 = (int)piVar16;
          piVar16[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar9 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar11 = piVar16;
      } while (piVar9 != piVar16);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3d3baa:
  iVar5 = FUN_0c36d918(uRam2010a12c,0x1c);
  uVar6 = uRam2010a12c;
  if ((int)uVar17 < iVar5) {
    iVar5 = iVar5 - uVar17;
  }
  else {
    iVar5 = 0;
  }
  *(int *)(param_1 + 0x2c) = iVar5;
  if (uVar6 == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar9 = (int *)0x2010a1ec;
      piVar18 = piVar9;
    }
    else {
      uVar8 = piRam2010a1ec[4];
      piVar18 = (int *)0x2010a1ec;
      bVar19 = uVar8 <= uVar6;
      piVar9 = piRam2010a1ec;
      if (bVar19) goto LAB_0c3d3f9c;
      while (piVar11 = (int *)*piVar9, piVar18 = piVar9, piVar11 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar11[4];
          bVar19 = uVar8 <= uVar6;
          piVar9 = piVar11;
          if (!bVar19) break;
LAB_0c3d3f9c:
          if (!bVar19 || uVar6 == uVar8) {
            if (*piVar18 == 0) goto LAB_0c3d45a4;
            goto LAB_0c3d3bc6;
          }
          piVar11 = (int *)piVar9[1];
          piVar18 = piVar9 + 1;
          if (piVar11 == (int *)0x0) {
            piVar18 = piVar9 + 1;
            goto LAB_0c3d45a4;
          }
        }
      }
    }
LAB_0c3d45a4:
    piVar11 = (int *)FUN_0c689664(0x14);
    piVar11[2] = (int)piVar9;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = uVar6;
    *piVar18 = (int)piVar11;
    piVar9 = piRam2010a1ec;
    piVar15 = (int *)*piRam2010a1e8;
    if (piVar15 != (int *)0x0) {
      piVar11 = (int *)*piVar18;
      piRam2010a1e8 = piVar15;
    }
    bVar19 = piRam2010a1ec == piVar11;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar3 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar3 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar3;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar11[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar18 != piVar11) {
              piVar9 = (int *)piVar18[1];
              iVar5 = *piVar9;
              piVar18[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar9[2] = (int)piVar16;
              piVar11 = (int *)*piVar16;
              if (piVar18 == piVar11) {
                *piVar16 = (int)piVar9;
              }
              if (piVar18 != piVar11) {
                piVar16[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar18;
              piVar18[2] = (int)piVar9;
              piVar16 = (int *)piVar9[2];
              piVar18 = piVar9;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar4 = *piVar16;
            iVar5 = *(int *)(iVar4 + 4);
            *piVar16 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
            }
            piVar9 = (int *)piVar16[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar18 = (int *)*piVar9;
            if (piVar18 == piVar16) {
              *piVar9 = iVar4;
            }
            if (piVar18 != piVar16) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar16;
            piVar16[2] = iVar4;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar18 == piVar11) {
            iVar5 = piVar11[1];
            *piVar18 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar11[2] = (int)piVar16;
            piVar9 = (int *)*piVar16;
            if (piVar18 == piVar9) {
              *piVar16 = (int)piVar11;
            }
            if (piVar18 != piVar9) {
              piVar16[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar18;
            piVar18[2] = (int)piVar11;
            piVar16 = (int *)piVar11[2];
            piVar18 = piVar11;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          piVar9 = (int *)piVar16[1];
          iVar5 = *piVar9;
          piVar16[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar16;
          }
          puVar12 = (undefined4 *)piVar16[2];
          piVar9[2] = (int)puVar12;
          piVar18 = (int *)*puVar12;
          if (piVar18 == piVar16) {
            *puVar12 = piVar9;
          }
          if (piVar18 != piVar16) {
            puVar12[1] = piVar9;
          }
          *piVar9 = (int)piVar16;
          piVar16[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar9 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar11 = piVar16;
      } while (piVar9 != piVar16);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
    uVar6 = uRam2010a12c;
  }
LAB_0c3d3bc6:
  uVar6 = FUN_0c36d918(uVar6,0x1a);
  cVar13 = cRam2010a141;
  *(float *)(param_1 + 0x34) = (float)uVar6;
  if (cVar13 != '\0') {
    cVar13 = '\x01';
  }
  *(char *)(param_1 + 0x21) = cVar13;
  if (uRam2010a12c == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar9 = (int *)0x2010a1ec;
      piVar18 = piVar9;
    }
    else {
      uVar8 = piRam2010a1ec[4];
      piVar18 = (int *)0x2010a1ec;
      bVar19 = uVar8 <= uVar6;
      piVar9 = piRam2010a1ec;
      if (bVar19) goto LAB_0c3d3ff0;
      while (piVar11 = (int *)*piVar9, piVar18 = piVar9, piVar11 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar11[4];
          bVar19 = uVar8 <= uVar6;
          piVar9 = piVar11;
          if (!bVar19) break;
LAB_0c3d3ff0:
          if (!bVar19 || uVar6 == uVar8) {
            if (*piVar18 == 0) goto LAB_0c3d44a2;
            goto LAB_0c3d3bf4;
          }
          piVar11 = (int *)piVar9[1];
          piVar18 = piVar9 + 1;
          if (piVar11 == (int *)0x0) {
            piVar18 = piVar9 + 1;
            goto LAB_0c3d44a2;
          }
        }
      }
    }
LAB_0c3d44a2:
    piVar11 = (int *)FUN_0c689664(0x14);
    piVar11[4] = uVar6;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[2] = (int)piVar9;
    *piVar18 = (int)piVar11;
    piVar9 = piRam2010a1ec;
    piVar15 = (int *)*piRam2010a1e8;
    if (piVar15 != (int *)0x0) {
      piVar11 = (int *)*piVar18;
      piRam2010a1e8 = piVar15;
    }
    bVar19 = piRam2010a1ec == piVar11;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar3 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar3 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar3;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar11[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar18 != piVar11) {
              piVar9 = (int *)piVar18[1];
              iVar5 = *piVar9;
              piVar18[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar9[2] = (int)piVar16;
              piVar11 = (int *)*piVar16;
              if (piVar18 == piVar11) {
                *piVar16 = (int)piVar9;
              }
              if (piVar18 != piVar11) {
                piVar16[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar18;
              piVar18[2] = (int)piVar9;
              piVar16 = (int *)piVar9[2];
              piVar18 = piVar9;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            iVar5 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar4 = *(int *)(iVar5 + 4);
            *piVar16 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar16;
            }
            piVar9 = (int *)piVar16[2];
            *(int **)(iVar5 + 8) = piVar9;
            piVar18 = (int *)*piVar9;
            if (piVar18 == piVar16) {
              *piVar9 = iVar5;
            }
            if (piVar18 != piVar16) {
              piVar9[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar16;
            piVar16[2] = iVar5;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar18 == piVar11) {
            iVar5 = piVar11[1];
            *piVar18 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar11[2] = (int)piVar16;
            piVar9 = (int *)*piVar16;
            if (piVar18 == piVar9) {
              *piVar16 = (int)piVar11;
            }
            if (piVar18 != piVar9) {
              piVar16[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar18;
            piVar18[2] = (int)piVar11;
            piVar16 = (int *)piVar11[2];
            piVar18 = piVar11;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar9 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar5 = *piVar9;
          piVar16[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar16;
          }
          puVar12 = (undefined4 *)piVar16[2];
          piVar9[2] = (int)puVar12;
          piVar18 = (int *)*puVar12;
          if (piVar18 == piVar16) {
            *puVar12 = piVar9;
          }
          if (piVar18 != piVar16) {
            puVar12[1] = piVar9;
          }
          *piVar9 = (int)piVar16;
          piVar16[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar9 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar11 = piVar16;
      } while (piVar9 != piVar16);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3d3bf4:
  uVar3 = FUN_0c36d918(uRam2010a12c,4);
  uVar6 = uRam2010a12c;
  bVar19 = 0.0 < fRam2010a138;
  iVar5 = (int)fRam2010a138;
  *(undefined1 *)(param_1 + 0x22) = uRam2010a140;
  *(undefined1 *)(param_1 + 0x20) = uVar3;
  *(ushort *)(param_1 + 0x24) = (ushort)bVar19 * (short)iVar5;
  if (uVar6 == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar9 = (int *)0x2010a1ec;
      piVar18 = piVar9;
    }
    else {
      uVar8 = piRam2010a1ec[4];
      piVar18 = (int *)0x2010a1ec;
      bVar19 = uVar8 <= uVar6;
      piVar9 = piRam2010a1ec;
      if (bVar19) goto LAB_0c3d4044;
      while (piVar11 = (int *)*piVar9, piVar18 = piVar9, piVar11 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar11[4];
          bVar19 = uVar8 <= uVar6;
          piVar9 = piVar11;
          if (!bVar19) break;
LAB_0c3d4044:
          if (!bVar19 || uVar6 == uVar8) {
            if (*piVar18 == 0) goto LAB_0c3d43a2;
            goto LAB_0c3d3c1e;
          }
          piVar11 = (int *)piVar9[1];
          piVar18 = piVar9 + 1;
          if (piVar11 == (int *)0x0) {
            piVar18 = piVar9 + 1;
            goto LAB_0c3d43a2;
          }
        }
      }
    }
LAB_0c3d43a2:
    piVar11 = (int *)FUN_0c689664(0x14);
    piVar11[2] = (int)piVar9;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = uVar6;
    *piVar18 = (int)piVar11;
    piVar9 = piRam2010a1ec;
    piVar15 = (int *)*piRam2010a1e8;
    if (piVar15 != (int *)0x0) {
      piVar11 = (int *)*piVar18;
      piRam2010a1e8 = piVar15;
    }
    bVar19 = piRam2010a1ec == piVar11;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar3 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar3 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar3;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar11[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar18 != piVar11) {
              piVar9 = (int *)piVar18[1];
              iVar5 = *piVar9;
              piVar18[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar9[2] = (int)piVar16;
              piVar11 = (int *)*piVar16;
              if (piVar18 == piVar11) {
                *piVar16 = (int)piVar9;
              }
              if (piVar18 != piVar11) {
                piVar16[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar18;
              piVar18[2] = (int)piVar9;
              piVar16 = (int *)piVar9[2];
              piVar18 = piVar9;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar4 = *piVar16;
            iVar5 = *(int *)(iVar4 + 4);
            *piVar16 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
            }
            piVar9 = (int *)piVar16[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar18 = (int *)*piVar9;
            if (piVar18 == piVar16) {
              *piVar9 = iVar4;
            }
            if (piVar18 != piVar16) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar16;
            piVar16[2] = iVar4;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar18 == piVar11) {
            iVar5 = piVar11[1];
            *piVar18 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar11[2] = (int)piVar16;
            piVar9 = (int *)*piVar16;
            if (piVar18 == piVar9) {
              *piVar16 = (int)piVar11;
            }
            if (piVar18 != piVar9) {
              piVar16[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar18;
            piVar18[2] = (int)piVar11;
            piVar16 = (int *)piVar11[2];
            piVar18 = piVar11;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          piVar9 = (int *)piVar16[1];
          iVar5 = *piVar9;
          piVar16[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar16;
          }
          puVar12 = (undefined4 *)piVar16[2];
          piVar9[2] = (int)puVar12;
          piVar18 = (int *)*puVar12;
          if (piVar18 == piVar16) {
            *puVar12 = piVar9;
          }
          if (piVar18 != piVar16) {
            puVar12[1] = piVar9;
          }
          *piVar9 = (int)piVar16;
          piVar16[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar9 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar11 = piVar16;
      } while (piVar9 != piVar16);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
    uVar6 = uRam2010a12c;
  }
LAB_0c3d3c1e:
  uVar3 = FUN_0c36d918(uVar6,6);
  uVar6 = uRam2010a12c;
  *(undefined1 *)(param_1 + 0x26) = uVar3;
  if (uVar6 == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar9 = (int *)0x2010a1ec;
      piVar18 = piVar9;
    }
    else {
      uVar8 = piRam2010a1ec[4];
      piVar18 = (int *)0x2010a1ec;
      bVar19 = uVar8 <= uVar6;
      piVar9 = piRam2010a1ec;
      if (bVar19) goto LAB_0c3d4090;
      while (piVar11 = (int *)*piVar9, piVar18 = piVar9, piVar11 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar11[4];
          bVar19 = uVar8 <= uVar6;
          piVar9 = piVar11;
          if (!bVar19) break;
LAB_0c3d4090:
          if (!bVar19 || uVar6 == uVar8) {
            if (*piVar18 == 0) goto LAB_0c3d40aa;
            goto LAB_0c3d3c32;
          }
          piVar11 = (int *)piVar9[1];
          piVar18 = piVar9 + 1;
          if (piVar11 == (int *)0x0) {
            piVar18 = piVar9 + 1;
            goto LAB_0c3d40aa;
          }
        }
      }
    }
LAB_0c3d40aa:
    piVar11 = (int *)FUN_0c689664(0x14);
    piVar11[2] = (int)piVar9;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = uVar6;
    *piVar18 = (int)piVar11;
    piVar9 = piRam2010a1ec;
    piVar15 = (int *)*piRam2010a1e8;
    if (piVar15 != (int *)0x0) {
      piVar11 = (int *)*piVar18;
      piRam2010a1e8 = piVar15;
    }
    bVar19 = piRam2010a1ec == piVar11;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar3 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar3 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar3;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar11[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar18 != piVar11) {
              piVar9 = (int *)piVar18[1];
              iVar5 = *piVar9;
              piVar18[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar9[2] = (int)piVar16;
              piVar11 = (int *)*piVar16;
              if (piVar18 == piVar11) {
                *piVar16 = (int)piVar9;
              }
              if (piVar18 != piVar11) {
                piVar16[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar18;
              piVar18[2] = (int)piVar9;
              piVar16 = (int *)piVar9[2];
              piVar18 = piVar9;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar4 = *piVar16;
            iVar5 = *(int *)(iVar4 + 4);
            *piVar16 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
            }
            piVar9 = (int *)piVar16[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar18 = (int *)*piVar9;
            if (piVar18 == piVar16) {
              *piVar9 = iVar4;
            }
            if (piVar18 != piVar16) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar16;
            piVar16[2] = iVar4;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar18 == piVar11) {
            iVar5 = piVar11[1];
            *piVar18 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar11[2] = (int)piVar16;
            piVar9 = (int *)*piVar16;
            if (piVar18 == piVar9) {
              *piVar16 = (int)piVar11;
            }
            if (piVar18 != piVar9) {
              piVar16[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar18;
            piVar18[2] = (int)piVar11;
            piVar16 = (int *)piVar11[2];
            piVar18 = piVar11;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          piVar9 = (int *)piVar16[1];
          iVar5 = *piVar9;
          piVar16[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar16;
          }
          puVar12 = (undefined4 *)piVar16[2];
          piVar9[2] = (int)puVar12;
          piVar18 = (int *)*puVar12;
          if (piVar18 == piVar16) {
            *puVar12 = piVar9;
          }
          if (piVar18 != piVar16) {
            puVar12[1] = piVar9;
          }
          *piVar9 = (int)piVar16;
          piVar16[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar9 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar11 = piVar16;
      } while (piVar9 != piVar16);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
    uVar6 = uRam2010a12c;
  }
LAB_0c3d3c32:
  uVar3 = FUN_0c36d918(uVar6,1);
  *(undefined1 *)(param_1 + 0x27) = uVar3;
  uVar6 = uRam2010a12c;
  sVar10 = *(short *)(param_2 + 8);
  if (sVar10 == 0xd0) {
    sVar10 = 1;
  }
  *(short *)(param_1 + 0x2a) = (short)uVar17;
  *(short *)(param_1 + 0x28) = sVar10;
  if (uVar6 == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar9 = (int *)0x2010a1ec;
      piVar18 = piVar9;
    }
    else {
      uVar17 = piRam2010a1ec[4];
      piVar18 = (int *)0x2010a1ec;
      bVar19 = uVar17 <= uVar6;
      piVar9 = piRam2010a1ec;
      if (bVar19) goto LAB_0c3d3e70;
      while (piVar11 = (int *)*piVar9, piVar18 = piVar9, piVar11 != (int *)0x0) {
        while( true ) {
          uVar17 = piVar11[4];
          bVar19 = uVar17 <= uVar6;
          piVar9 = piVar11;
          if (!bVar19) break;
LAB_0c3d3e70:
          if (!bVar19 || uVar6 == uVar17) {
            if (*piVar18 == 0) goto LAB_0c3d42aa;
            goto LAB_0c3d3c54;
          }
          piVar11 = (int *)piVar9[1];
          piVar18 = piVar9 + 1;
          if (piVar11 == (int *)0x0) {
            piVar18 = piVar9 + 1;
            goto LAB_0c3d42aa;
          }
        }
      }
    }
LAB_0c3d42aa:
    piVar11 = (int *)FUN_0c689664(0x14);
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = uVar6;
    piVar11[2] = (int)piVar9;
    *piVar18 = (int)piVar11;
    piVar9 = piRam2010a1ec;
    piVar15 = (int *)*piRam2010a1e8;
    if (piVar15 != (int *)0x0) {
      piVar11 = (int *)*piVar18;
      piRam2010a1e8 = piVar15;
    }
    bVar19 = piRam2010a1ec == piVar11;
    if (bVar19) {
      piVar15 = (int *)0x1;
    }
    uVar3 = SUB41(piVar15,0);
    if (!bVar19) {
      uVar3 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar3;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar11[2];
        if ((char)piVar18[3] != '\0') break;
        piVar16 = (int *)piVar18[2];
        piVar15 = (int *)*piVar16;
        if (piVar18 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if (piVar11 != (int *)*piVar18) {
              piVar9 = (int *)piVar18[1];
              iVar5 = *piVar9;
              piVar18[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar18;
                piVar16 = (int *)piVar18[2];
              }
              piVar9[2] = (int)piVar16;
              piVar11 = (int *)*piVar16;
              if (piVar18 == piVar11) {
                *piVar16 = (int)piVar9;
              }
              if (piVar18 != piVar11) {
                piVar16[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar18;
              piVar18[2] = (int)piVar9;
              piVar16 = (int *)piVar9[2];
              piVar18 = piVar9;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            iVar4 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar5 = *(int *)(iVar4 + 4);
            *piVar16 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
            }
            piVar18 = (int *)piVar16[2];
            *(int **)(iVar4 + 8) = piVar18;
            piVar9 = (int *)*piVar18;
            if (piVar9 == piVar16) {
              *piVar18 = iVar4;
            }
            if (piVar9 != piVar16) {
              piVar18[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar16;
            piVar16[2] = iVar4;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          piVar9 = (int *)*piVar18;
          if (piVar11 == piVar9) {
            iVar5 = piVar9[1];
            *piVar18 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar18;
              piVar16 = (int *)piVar18[2];
            }
            piVar9[2] = (int)piVar16;
            piVar11 = (int *)*piVar16;
            if (piVar18 == piVar11) {
              *piVar16 = (int)piVar9;
            }
            if (piVar18 != piVar11) {
              piVar16[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar18;
            piVar18[2] = (int)piVar9;
            piVar16 = (int *)piVar9[2];
            piVar18 = piVar9;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar9 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar5 = *piVar9;
          piVar16[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar16;
          }
          puVar12 = (undefined4 *)piVar16[2];
          piVar9[2] = (int)puVar12;
          piVar18 = (int *)*puVar12;
          if (piVar18 == piVar16) {
            *puVar12 = piVar9;
          }
          if (piVar18 != piVar16) {
            puVar12[1] = piVar9;
          }
          *piVar9 = (int)piVar16;
          piVar16[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar9 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar11 = piVar16;
      } while (piVar9 != piVar16);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
    uVar6 = uRam2010a12c;
  }
LAB_0c3d3c54:
  uVar3 = FUN_0c36d918(uVar6,3);
  *(undefined1 *)(param_1 + 0x30) = uVar3;
  *(undefined1 *)(*(int *)(param_1 + 0x204) + 8) = uVar3;
  piVar9 = (int *)(param_1 + 0xb8);
  piVar18 = aiStack_70;
  do {
    piVar15 = piVar18;
    piVar11 = piVar9;
    iVar5 = piVar11[1];
    iVar4 = piVar11[2];
    iVar14 = piVar11[3];
    piVar9 = piVar11 + 4;
    *piVar15 = *piVar11;
    piVar15[1] = iVar5;
    piVar15[2] = iVar4;
    piVar15[3] = iVar14;
    piVar18 = piVar15 + 4;
  } while (piVar9 != (int *)(param_1 + 0xe8));
  iVar5 = piVar11[5];
  iVar4 = piVar11[6];
  uVar1 = *(ushort *)(param_1 + 0x20);
  auStack_88[2] = *(undefined1 *)(param_1 + 0x22);
  uVar2 = *(undefined2 *)(param_1 + 0x24);
  piVar15[4] = *piVar9;
  piVar15[5] = iVar5;
  piVar15[6] = iVar4;
  auStack_88._0_2_ = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
  uRam2010b95c = FUN_0c6c9520();
  FUN_0c6c961c(uRam2010b95c,auStack_88._0_3_,uVar2);
  FUN_0c6c96c4(uRam2010b95c,*(undefined1 *)(param_1 + 0x26));
  FUN_0c6c9718(uRam2010b95c,*(undefined1 *)(param_1 + 0x27));
  FUN_0c6c9750(uRam2010b95c,*(undefined2 *)(param_1 + 0x28));
  uVar7 = uRam2010b95c;
  uVar20 = *(undefined8 *)(param_1 + 0x140);
  uVar3 = *(undefined1 *)(param_1 + 0xa0);
  uStack_80 = 0;
  iStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  FUN_0c141fe0(0,&uStack_80);
  iVar5 = iStack_7c;
  uVar6 = uStack_80;
  iVar4 = FUN_0c36f560();
  uVar17 = iVar4 * 0xf;
  FUN_0c6c9928(uVar7,param_1 + 0xf4,uVar3,aiStack_70,uVar20,uVar17 + uVar6,
               iVar5 + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar6));
  FUN_0c6c9b34(uRam2010b95c,*(ushort *)(param_1 + 0x2a) / 0x3c);
  FUN_0c6c9b80(uRam2010b95c,*(int *)(param_1 + 0x2c) / 0x3c & 0xffff,
               *(int *)(param_1 + 0x2c) * -0x77777777);
  FUN_0c6c9bcc(uRam2010b95c,*(undefined1 *)(param_1 + 0x30));
  FUN_0c6c9c00(*(undefined4 *)(param_1 + 0x34),uRam2010b95c);
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x34));
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,1,0x2cb7e544,*(undefined1 *)(param_1 + 0x21),*(undefined1 *)(param_1 + 0x20),
             *(undefined1 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x24),
             *(undefined1 *)(param_1 + 0x26),*(undefined1 *)(param_1 + 0x27),
             *(undefined2 *)(param_1 + 0x28),*(undefined2 *)(param_1 + 0x2a),
             *(undefined4 *)(param_1 + 0x2c),*(undefined1 *)(param_1 + 0x30));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x34));
  FUN_0c130d20(6,0x2cb7e5b8,0x2cb7e4f0,*(undefined1 *)(param_1 + 0x21),
               *(undefined1 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x22),
               *(undefined2 *)(param_1 + 0x24),*(undefined1 *)(param_1 + 0x26),
               *(undefined1 *)(param_1 + 0x27),*(undefined2 *)(param_1 + 0x28),
               *(undefined2 *)(param_1 + 0x2a),*(undefined4 *)(param_1 + 0x2c),
               *(undefined1 *)(param_1 + 0x30));
  uVar7 = FUN_0c6c9518();
  LE_Set_Resolvable_Private_Address_Timeout(param_1,1,0x2cb7e634);
  FUN_0c130d20(6,0x2cb7e648,0x2cb7e4f0,uVar7);
  return;
}


