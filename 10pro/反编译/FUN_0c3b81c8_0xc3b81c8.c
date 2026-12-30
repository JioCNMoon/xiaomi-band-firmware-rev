// FUN_0c3b81c8 @ 0xc3b81c8  (thumb)

void FUN_0c3b81c8(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  short sVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  sVar9 = *(short *)(param_2 + 8);
  if (sVar9 == 0x204) {
    if (*(short *)(param_2 + 0xc) != 8) {
      return;
    }
    if (uRam2010a120 == 0) {
      uVar1 = FUN_0c689664(0x10);
      if (uVar1 != 0) {
        FUN_0c36dbac(uVar1,0x2cb718c0);
      }
      uRam2010a120 = uVar1;
      if (piRam2010a1ec == (int *)0x0) {
        piVar11 = (int *)0x2010a1ec;
        piVar3 = piVar11;
      }
      else {
        piVar5 = piRam2010a1ec;
        piVar3 = (int *)0x2010a1ec;
        do {
          while( true ) {
            piVar11 = piVar5;
            uVar10 = piVar11[4];
            if (uVar10 <= uVar1) break;
            piVar5 = (int *)*piVar11;
            piVar3 = piVar11;
            if ((int *)*piVar11 == (int *)0x0) goto LAB_0c3b84c6;
          }
          if (uVar10 > uVar1 || uVar1 == uVar10) {
            if (*piVar3 != 0) goto LAB_0c3b8238;
            goto LAB_0c3b84c6;
          }
          piVar3 = piVar11 + 1;
          piVar5 = (int *)piVar11[1];
        } while ((int *)piVar11[1] != (int *)0x0);
        piVar3 = piVar11 + 1;
      }
LAB_0c3b84c6:
      puVar2 = (undefined4 *)FUN_0c689664(0x14);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar1;
      puVar2[2] = piVar11;
      *piVar3 = (int)puVar2;
      piVar5 = piRam2010a1ec;
      piVar11 = (int *)*piRam2010a1e8;
      if (piVar11 != (int *)0x0) {
        piRam2010a1e8 = piVar11;
      }
      piVar3 = (int *)*piVar3;
      bVar13 = piRam2010a1ec == piVar3;
      if (bVar13) {
        piVar11 = (int *)0x1;
      }
      uVar8 = SUB41(piVar11,0);
      if (!bVar13) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar3 + 3) = uVar8;
      if (!bVar13) {
        do {
          piVar11 = (int *)piVar3[2];
          if ((char)piVar11[3] != '\0') break;
          piVar12 = (int *)piVar11[2];
          piVar6 = (int *)*piVar12;
          if (piVar11 == piVar6) {
            piVar6 = (int *)piVar12[1];
            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              if ((int *)*piVar11 != piVar3) {
                piVar3 = (int *)piVar11[1];
                iVar4 = *piVar3;
                piVar11[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar11;
                  piVar12 = (int *)piVar11[2];
                }
                piVar3[2] = (int)piVar12;
                piVar5 = (int *)*piVar12;
                if (piVar11 == piVar5) {
                  *piVar12 = (int)piVar3;
                }
                if (piVar11 != piVar5) {
                  piVar12[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar11;
                piVar11[2] = (int)piVar3;
                piVar3 = piVar11;
              }
              piVar5 = *(int **)(piVar3[2] + 8);
              *(undefined1 *)(piVar3[2] + 0xc) = 1;
              iVar7 = *piVar5;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar4 = *(int *)(iVar7 + 4);
              *piVar5 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              piVar3 = (int *)piVar5[2];
              *(int **)(iVar7 + 8) = piVar3;
              piVar11 = (int *)*piVar3;
              if (piVar5 == piVar11) {
                *piVar3 = iVar7;
              }
              if (piVar5 != piVar11) {
                piVar3[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar5;
              piVar5[2] = iVar7;
              break;
            }
          }
          else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar11 == piVar3) {
              iVar4 = piVar3[1];
              *piVar11 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              piVar3[2] = (int)piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar11 == piVar5) {
                *piVar12 = (int)piVar3;
              }
              if (piVar11 != piVar5) {
                piVar12[1] = (int)piVar3;
              }
              piVar3[1] = (int)piVar11;
              piVar11[2] = (int)piVar3;
              piVar3 = piVar11;
            }
            iVar7 = *(int *)(piVar3[2] + 8);
            *(undefined1 *)(piVar3[2] + 0xc) = 1;
            piVar3 = *(int **)(iVar7 + 4);
            *(undefined1 *)(iVar7 + 0xc) = 0;
            iVar4 = *piVar3;
            *(int *)(iVar7 + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = iVar7;
            }
            piVar5 = *(int **)(iVar7 + 8);
            piVar3[2] = (int)piVar5;
            iVar4 = *piVar5;
            if (iVar7 == iVar4) {
              *piVar5 = (int)piVar3;
            }
            if (iVar7 != iVar4) {
              piVar5[1] = (int)piVar3;
            }
            *piVar3 = iVar7;
            *(int **)(iVar7 + 8) = piVar3;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar5 == piVar12;
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar3 = piVar12;
        } while (piVar5 != piVar12);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b8238:
    FUN_0c36dc04(uRam2010a120,3,1);
    sVar9 = *(short *)(param_2 + 8);
  }
  if (sVar9 == 0x90a) {
    FUN_0c130d20(6,0x2cb7a374,0x2cb79628);
    *(undefined2 *)(param_1 + 0x18) = 0;
    if (uRam2010a120 == 0) {
      uVar1 = FUN_0c689664(0x10);
      if (uVar1 != 0) {
        FUN_0c36dbac(uVar1,0x2cb718c0);
      }
      uRam2010a120 = uVar1;
      if (piRam2010a1ec == (int *)0x0) {
        piVar11 = (int *)0x2010a1ec;
        piVar3 = piVar11;
      }
      else {
        piVar5 = piRam2010a1ec;
        piVar3 = (int *)0x2010a1ec;
        do {
          while( true ) {
            piVar11 = piVar5;
            uVar10 = piVar11[4];
            if (uVar10 <= uVar1) break;
            piVar5 = (int *)*piVar11;
            piVar3 = piVar11;
            if ((int *)*piVar11 == (int *)0x0) goto LAB_0c3b8394;
          }
          if (uVar10 > uVar1 || uVar1 == uVar10) {
            if (*piVar3 != 0) goto LAB_0c3b8208;
            goto LAB_0c3b8394;
          }
          piVar3 = piVar11 + 1;
          piVar5 = (int *)piVar11[1];
        } while ((int *)piVar11[1] != (int *)0x0);
        piVar3 = piVar11 + 1;
      }
LAB_0c3b8394:
      puVar2 = (undefined4 *)FUN_0c689664(0x14);
      puVar2[2] = piVar11;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar1;
      *piVar3 = (int)puVar2;
      piVar5 = piRam2010a1ec;
      piVar11 = (int *)*piRam2010a1e8;
      if (piVar11 != (int *)0x0) {
        piRam2010a1e8 = piVar11;
      }
      piVar3 = (int *)*piVar3;
      bVar13 = piRam2010a1ec == piVar3;
      if (bVar13) {
        piVar11 = (int *)0x1;
      }
      uVar8 = SUB41(piVar11,0);
      if (!bVar13) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar3 + 3) = uVar8;
      if (!bVar13) {
        do {
          piVar11 = (int *)piVar3[2];
          if ((char)piVar11[3] != '\0') break;
          piVar12 = (int *)piVar11[2];
          piVar6 = (int *)*piVar12;
          if (piVar11 == piVar6) {
            piVar6 = (int *)piVar12[1];
            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              if ((int *)*piVar11 != piVar3) {
                piVar3 = (int *)piVar11[1];
                iVar4 = *piVar3;
                piVar11[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar11;
                  piVar12 = (int *)piVar11[2];
                }
                piVar3[2] = (int)piVar12;
                piVar5 = (int *)*piVar12;
                if (piVar11 == piVar5) {
                  *piVar12 = (int)piVar3;
                }
                if (piVar11 != piVar5) {
                  piVar12[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar11;
                piVar11[2] = (int)piVar3;
                piVar3 = piVar11;
              }
              piVar5 = *(int **)(piVar3[2] + 8);
              *(undefined1 *)(piVar3[2] + 0xc) = 1;
              iVar7 = *piVar5;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar4 = *(int *)(iVar7 + 4);
              *piVar5 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              piVar11 = (int *)piVar5[2];
              *(int **)(iVar7 + 8) = piVar11;
              piVar3 = (int *)*piVar11;
              if (piVar5 == piVar3) {
                *piVar11 = iVar7;
              }
              if (piVar5 != piVar3) {
                piVar11[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar5;
              piVar5[2] = iVar7;
              break;
            }
          }
          else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar11 == piVar3) {
              iVar4 = piVar3[1];
              *piVar11 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              piVar3[2] = (int)piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar11 == piVar5) {
                *piVar12 = (int)piVar3;
              }
              if (piVar11 != piVar5) {
                piVar12[1] = (int)piVar3;
              }
              piVar3[1] = (int)piVar11;
              piVar11[2] = (int)piVar3;
              piVar3 = piVar11;
            }
            iVar7 = *(int *)(piVar3[2] + 8);
            *(undefined1 *)(piVar3[2] + 0xc) = 1;
            piVar3 = *(int **)(iVar7 + 4);
            *(undefined1 *)(iVar7 + 0xc) = 0;
            iVar4 = *piVar3;
            *(int *)(iVar7 + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = iVar7;
            }
            piVar5 = *(int **)(iVar7 + 8);
            piVar3[2] = (int)piVar5;
            iVar4 = *piVar5;
            if (iVar7 == iVar4) {
              *piVar5 = (int)piVar3;
            }
            if (iVar7 != iVar4) {
              piVar5[1] = (int)piVar3;
            }
            *piVar3 = iVar7;
            *(int **)(iVar7 + 8) = piVar3;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar5 == piVar12;
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar3 = piVar12;
        } while (piVar5 != piVar12);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b8208:
    FUN_0c36dc04(uRam2010a120,2,0);
    if (uRam2010a120 == 0) {
      uVar1 = FUN_0c689664(0x10);
      if (uVar1 != 0) {
        FUN_0c36dbac(uVar1,0x2cb718c0);
      }
      uRam2010a120 = uVar1;
      if (piRam2010a1ec == (int *)0x0) {
        piVar11 = (int *)0x2010a1ec;
        piVar3 = piVar11;
      }
      else {
        piVar5 = piRam2010a1ec;
        piVar3 = (int *)0x2010a1ec;
        do {
          while( true ) {
            piVar11 = piVar5;
            uVar10 = piVar11[4];
            if (uVar10 <= uVar1) break;
            piVar5 = (int *)*piVar11;
            piVar3 = piVar11;
            if ((int *)*piVar11 == (int *)0x0) goto LAB_0c3b827e;
          }
          if (uVar10 > uVar1 || uVar1 == uVar10) {
            if (*piVar3 != 0) goto LAB_0c3b8218;
            goto LAB_0c3b827e;
          }
          piVar3 = piVar11 + 1;
          piVar5 = (int *)piVar11[1];
        } while ((int *)piVar11[1] != (int *)0x0);
        piVar3 = piVar11 + 1;
      }
LAB_0c3b827e:
      puVar2 = (undefined4 *)FUN_0c689664(0x14);
      puVar2[2] = piVar11;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar1;
      *piVar3 = (int)puVar2;
      piVar5 = piRam2010a1ec;
      piVar11 = (int *)*piRam2010a1e8;
      if (piVar11 != (int *)0x0) {
        piRam2010a1e8 = piVar11;
      }
      piVar3 = (int *)*piVar3;
      bVar13 = piRam2010a1ec == piVar3;
      if (bVar13) {
        piVar11 = (int *)0x1;
      }
      uVar8 = SUB41(piVar11,0);
      if (!bVar13) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar3 + 3) = uVar8;
      if (!bVar13) {
        do {
          piVar11 = (int *)piVar3[2];
          if ((char)piVar11[3] != '\0') break;
          piVar12 = (int *)piVar11[2];
          piVar6 = (int *)*piVar12;
          if (piVar11 == piVar6) {
            piVar6 = (int *)piVar12[1];
            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
              piVar5 = (int *)*piVar11;
              if (piVar3 != (int *)*piVar11) {
                piVar3 = (int *)piVar11[1];
                iVar4 = *piVar3;
                piVar11[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar11;
                  piVar12 = (int *)piVar11[2];
                }
                piVar3[2] = (int)piVar12;
                piVar5 = (int *)*piVar12;
                if (piVar11 == piVar5) {
                  *piVar12 = (int)piVar3;
                }
                if (piVar11 != piVar5) {
                  piVar12[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar11;
                piVar11[2] = (int)piVar3;
                piVar5 = piVar11;
              }
              piVar3 = *(int **)(piVar5[2] + 8);
              *(undefined1 *)(piVar5[2] + 0xc) = 1;
              iVar7 = *piVar3;
              *(undefined1 *)(piVar3 + 3) = 0;
              iVar4 = *(int *)(iVar7 + 4);
              *piVar3 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar3;
              }
              piVar11 = (int *)piVar3[2];
              *(int **)(iVar7 + 8) = piVar11;
              piVar5 = (int *)*piVar11;
              if (piVar3 == piVar5) {
                *piVar11 = iVar7;
              }
              if (piVar3 != piVar5) {
                piVar11[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar3;
              piVar3[2] = iVar7;
              break;
            }
          }
          else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            piVar5 = (int *)*piVar11;
            if (piVar3 == piVar5) {
              iVar4 = piVar5[1];
              *piVar11 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              piVar5[2] = (int)piVar12;
              piVar3 = (int *)*piVar12;
              if (piVar11 == piVar3) {
                *piVar12 = (int)piVar5;
              }
              if (piVar11 != piVar3) {
                piVar12[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar11;
              piVar11[2] = (int)piVar5;
              piVar3 = piVar11;
            }
            iVar7 = *(int *)(piVar3[2] + 8);
            *(undefined1 *)(piVar3[2] + 0xc) = 1;
            piVar3 = *(int **)(iVar7 + 4);
            *(undefined1 *)(iVar7 + 0xc) = 0;
            iVar4 = *piVar3;
            *(int *)(iVar7 + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = iVar7;
            }
            piVar5 = *(int **)(iVar7 + 8);
            piVar3[2] = (int)piVar5;
            iVar4 = *piVar5;
            if (iVar7 == iVar4) {
              *piVar5 = (int)piVar3;
            }
            if (iVar7 != iVar4) {
              piVar5[1] = (int)piVar3;
            }
            *piVar3 = iVar7;
            *(int **)(iVar7 + 8) = piVar3;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar5 == piVar12;
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar3 = piVar12;
        } while (piVar5 != piVar12);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b8218:
    FUN_0c36dc04(uRam2010a120,3,0);
  }
  return;
}


