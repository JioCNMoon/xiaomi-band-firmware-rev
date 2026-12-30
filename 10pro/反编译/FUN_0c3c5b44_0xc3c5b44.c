// FUN_0c3c5b44 @ 0xc3c5b44  (thumb)

void FUN_0c3c5b44(int param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int unaff_r4;
  uint uVar12;
  int unaff_r7;
  char cVar13;
  uint *unaff_r9;
  int unaff_r10;
  int *piVar14;
  bool bVar15;
  
  if (param_3 == param_1) {
    *param_4 = (int)param_2;
  }
  if (param_3 != param_1) {
    param_4[1] = (int)param_2;
  }
  *param_2 = param_3;
  *(int **)(param_3 + 8) = param_2;
  piVar14 = (int *)param_2[2];
  *(undefined1 *)(param_2 + 3) = 1;
  iVar11 = *piVar14;
  *(undefined1 *)(piVar14 + 3) = 0;
  iVar6 = *(int *)(iVar11 + 4);
  *piVar14 = iVar6;
  if (iVar6 != 0) {
    *(int **)(iVar6 + 8) = piVar14;
  }
  piVar7 = (int *)piVar14[2];
  *(int **)(iVar11 + 8) = piVar7;
  piVar4 = (int *)*piVar7;
  if (piVar4 == piVar14) {
    *piVar7 = iVar11;
  }
  if (piVar4 != piVar14) {
    piVar7[1] = iVar11;
  }
  *(int **)(iVar11 + 4) = piVar14;
  piVar14[2] = iVar11;
  uVar12 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar12,4);
  uVar12 = *unaff_r9;
  if (uVar12 == 0) {
    uVar12 = FUN_0c689664(0x6c);
    if (uVar12 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar12;
      FUN_0c36d428(uVar12,0x2cb71868);
      uVar12 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar12;
    if (piRam2010a1ec == (int *)0x0) {
      piVar14 = (int *)0x2010a1ec;
      piVar4 = piVar14;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar4 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar12;
      piVar14 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c5834;
      while (piVar7 = (int *)*piVar14, piVar4 = piVar14, piVar7 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar7[4];
          bVar15 = uVar3 <= uVar12;
          piVar14 = piVar7;
          if (!bVar15) break;
LAB_0c3c5834:
          if (!bVar15 || uVar12 == uVar3) {
            if (*piVar4 != 0) goto LAB_0c3c56a2;
            goto LAB_0c3c59b4;
          }
          piVar7 = (int *)piVar14[1];
          piVar4 = piVar14 + 1;
          if (piVar7 == (int *)0x0) {
            piVar4 = piVar14 + 1;
            goto LAB_0c3c59b4;
          }
        }
      }
    }
LAB_0c3c59b4:
    *(uint *)(unaff_r7 + 4) = uVar12;
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar6 = *(int *)(unaff_r7 + 4);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar6;
    piVar7[2] = (int)piVar14;
    *piVar4 = (int)piVar7;
    piVar14 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar7 = (int *)*piVar4;
      piRam2010a1e8 = piVar9;
    }
    bVar15 = piRam2010a1ec == piVar7;
    if (bVar15) {
      piVar9 = (int *)0x1;
    }
    uVar8 = SUB41(piVar9,0);
    if (!bVar15) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar8;
    if (!bVar15) {
      do {
        piVar4 = (int *)piVar7[2];
        if ((char)piVar4[3] != '\0') break;
        piVar10 = (int *)piVar4[2];
        piVar9 = (int *)*piVar10;
        if (piVar4 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar4 != piVar7) {
              piVar14 = (int *)piVar4[1];
              iVar6 = *piVar14;
              piVar4[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar4;
                piVar10 = (int *)piVar4[2];
              }
              piVar14[2] = (int)piVar10;
              piVar7 = (int *)*piVar10;
              if (piVar4 == piVar7) {
                *piVar10 = (int)piVar14;
              }
              if (piVar4 != piVar7) {
                piVar10[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar4;
              piVar4[2] = (int)piVar14;
              piVar10 = (int *)piVar14[2];
              piVar4 = piVar14;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar6 = *(int *)(iVar11 + 4);
            *piVar10 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar10;
            }
            piVar14 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar14;
            piVar4 = (int *)*piVar14;
            if (piVar4 == piVar10) {
              *piVar14 = iVar11;
            }
            if (piVar4 != piVar10) {
              piVar14[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar4 == piVar7) {
            iVar6 = piVar7[1];
            *piVar4 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar4;
              piVar10 = (int *)piVar4[2];
            }
            piVar7[2] = (int)piVar10;
            piVar14 = (int *)*piVar10;
            if (piVar4 == piVar14) {
              *piVar10 = (int)piVar7;
            }
            if (piVar4 != piVar14) {
              piVar10[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar4;
            piVar4[2] = (int)piVar7;
            piVar10 = (int *)piVar7[2];
            piVar4 = piVar7;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar14 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar6 = *piVar14;
          piVar10[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar14[2] = (int)puVar5;
          piVar4 = (int *)*puVar5;
          if (piVar4 == piVar10) {
            *puVar5 = piVar14;
          }
          if (piVar4 != piVar10) {
            puVar5[1] = piVar14;
          }
          *piVar14 = (int)piVar10;
          piVar10[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar14 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar7 = piVar10;
      } while (piVar14 != piVar10);
    }
    uVar12 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56a2:
  FUN_0c36d918(uVar12,6);
  uVar12 = *unaff_r9;
  if (uVar12 == 0) {
    uVar12 = FUN_0c689664(0x6c);
    if (uVar12 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar12;
      FUN_0c36d428(uVar12,0x2cb71868);
      uVar12 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar12;
    if (piRam2010a1ec == (int *)0x0) {
      piVar14 = (int *)0x2010a1ec;
      piVar4 = piVar14;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar4 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar12;
      piVar14 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c5882;
      while (piVar7 = (int *)*piVar14, piVar4 = piVar14, piVar7 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar7[4];
          bVar15 = uVar3 <= uVar12;
          piVar14 = piVar7;
          if (!bVar15) break;
LAB_0c3c5882:
          if (!bVar15 || uVar12 == uVar3) {
            if (*piVar4 != 0) goto LAB_0c3c56b6;
            goto LAB_0c3c589c;
          }
          piVar7 = (int *)piVar14[1];
          piVar4 = piVar14 + 1;
          if (piVar7 == (int *)0x0) {
            piVar4 = piVar14 + 1;
            goto LAB_0c3c589c;
          }
        }
      }
    }
LAB_0c3c589c:
    *(uint *)(unaff_r7 + 4) = uVar12;
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar6 = *(int *)(unaff_r7 + 4);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar6;
    piVar7[2] = (int)piVar14;
    *piVar4 = (int)piVar7;
    piVar14 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar7 = (int *)*piVar4;
      piRam2010a1e8 = piVar9;
    }
    bVar15 = piRam2010a1ec == piVar7;
    if (bVar15) {
      piVar9 = (int *)0x1;
    }
    uVar8 = SUB41(piVar9,0);
    if (!bVar15) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar8;
    if (!bVar15) {
      do {
        piVar4 = (int *)piVar7[2];
        if ((char)piVar4[3] != '\0') break;
        piVar10 = (int *)piVar4[2];
        piVar9 = (int *)*piVar10;
        if (piVar4 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar7 != (int *)*piVar4) {
              piVar14 = (int *)piVar4[1];
              iVar6 = *piVar14;
              piVar4[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar4;
                piVar10 = (int *)piVar4[2];
              }
              piVar14[2] = (int)piVar10;
              piVar7 = (int *)*piVar10;
              if (piVar4 == piVar7) {
                *piVar10 = (int)piVar14;
              }
              if (piVar4 != piVar7) {
                piVar10[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar4;
              piVar4[2] = (int)piVar14;
              piVar10 = (int *)piVar14[2];
              piVar4 = piVar14;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar11 = *piVar10;
            iVar6 = *(int *)(iVar11 + 4);
            *piVar10 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar10;
            }
            piVar14 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar14;
            piVar4 = (int *)*piVar14;
            if (piVar4 == piVar10) {
              *piVar14 = iVar11;
            }
            if (piVar4 != piVar10) {
              piVar14[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar14 = (int *)*piVar4;
          if (piVar7 == piVar14) {
            iVar6 = piVar14[1];
            *piVar4 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar4;
              piVar10 = (int *)piVar4[2];
            }
            piVar14[2] = (int)piVar10;
            piVar7 = (int *)*piVar10;
            if (piVar4 == piVar7) {
              *piVar10 = (int)piVar14;
            }
            if (piVar4 != piVar7) {
              piVar10[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar4;
            piVar4[2] = (int)piVar14;
            piVar10 = (int *)piVar14[2];
            piVar4 = piVar14;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          piVar14 = (int *)piVar10[1];
          iVar6 = *piVar14;
          piVar10[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar14[2] = (int)puVar5;
          piVar4 = (int *)*puVar5;
          if (piVar4 == piVar10) {
            *puVar5 = piVar14;
          }
          if (piVar4 != piVar10) {
            puVar5[1] = piVar14;
          }
          *piVar14 = (int)piVar10;
          piVar10[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar14 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar7 = piVar10;
      } while (piVar14 != piVar10);
    }
    uVar12 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56b6:
  uVar3 = FUN_0c36d918(uVar12,5);
  uVar12 = (uint)bRam2010a140;
  cVar13 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar13 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar3;
  *(float *)(unaff_r7 + 0x10) = (float)uVar12;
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
  FUN_0c67ddfc((float)uVar12);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,uVar2);
  return;
}


