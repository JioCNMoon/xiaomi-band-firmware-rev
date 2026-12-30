// FUN_0c3b5da8 @ 0xc3b5da8  (thumb)

void FUN_0c3b5da8(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  FUN_0c130d20(7,0x2cb7a108,0x2cb79628,param_4,param_4);
  if ((((*param_2 == '\x02') && (param_2[0xc0] == '\n')) && (*(short *)(param_2 + 8) == 0x204)) &&
     (*(short *)(param_2 + 0xc) == 2)) {
    if (uRam2010a12c == 0) {
      uVar2 = FUN_0c689664(0x6c);
      if (uVar2 != 0) {
        FUN_0c36d428(uVar2,0x2cb71868);
      }
      uRam2010a12c = uVar2;
      if (piRam2010a1ec == (int *)0x0) {
        piVar11 = (int *)0x2010a1ec;
        piVar4 = piVar11;
      }
      else {
        piVar6 = piRam2010a1ec;
        piVar4 = (int *)0x2010a1ec;
        do {
          while( true ) {
            piVar11 = piVar6;
            uVar10 = piVar11[4];
            if (uVar10 <= uVar2) break;
            piVar6 = (int *)*piVar11;
            piVar4 = piVar11;
            if ((int *)*piVar11 == (int *)0x0) goto LAB_0c3b5e3a;
          }
          if (uVar10 > uVar2 || uVar2 == uVar10) {
            if (*piVar4 == 0) goto LAB_0c3b5e3a;
            goto LAB_0c3b5de0;
          }
          piVar4 = piVar11 + 1;
          piVar6 = (int *)piVar11[1];
        } while ((int *)piVar11[1] != (int *)0x0);
        piVar4 = piVar11 + 1;
      }
LAB_0c3b5e3a:
      puVar3 = (undefined4 *)FUN_0c689664(0x14);
      puVar3[2] = piVar11;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = uVar2;
      *piVar4 = (int)puVar3;
      piVar6 = piRam2010a1ec;
      piVar11 = (int *)*piRam2010a1e8;
      if (piVar11 != (int *)0x0) {
        piRam2010a1e8 = piVar11;
      }
      piVar4 = (int *)*piVar4;
      bVar13 = piRam2010a1ec == piVar4;
      if (bVar13) {
        piVar11 = (int *)0x1;
      }
      uVar9 = SUB41(piVar11,0);
      if (!bVar13) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar9;
      if (!bVar13) {
        do {
          piVar11 = (int *)piVar4[2];
          if ((char)piVar11[3] != '\0') break;
          piVar12 = (int *)piVar11[2];
          piVar7 = (int *)*piVar12;
          if (piVar11 == piVar7) {
            piVar7 = (int *)piVar12[1];
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if ((int *)*piVar11 != piVar4) {
                piVar4 = (int *)piVar11[1];
                iVar5 = *piVar4;
                piVar11[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar11;
                  piVar12 = (int *)piVar11[2];
                }
                piVar4[2] = (int)piVar12;
                piVar6 = (int *)*piVar12;
                if (piVar11 == piVar6) {
                  *piVar12 = (int)piVar4;
                }
                if (piVar11 != piVar6) {
                  piVar12[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar11;
                piVar11[2] = (int)piVar4;
                piVar4 = piVar11;
              }
              piVar6 = *(int **)(piVar4[2] + 8);
              *(undefined1 *)(piVar4[2] + 0xc) = 1;
              iVar8 = *piVar6;
              *(undefined1 *)(piVar6 + 3) = 0;
              iVar5 = *(int *)(iVar8 + 4);
              *piVar6 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar6;
              }
              piVar11 = (int *)piVar6[2];
              *(int **)(iVar8 + 8) = piVar11;
              piVar4 = (int *)*piVar11;
              if (piVar6 == piVar4) {
                *piVar11 = iVar8;
              }
              if (piVar6 != piVar4) {
                piVar11[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar6;
              piVar6[2] = iVar8;
              break;
            }
          }
          else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar11 == piVar4) {
              iVar5 = piVar4[1];
              *piVar11 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar12;
              piVar6 = (int *)*piVar12;
              if (piVar11 == piVar6) {
                *piVar12 = (int)piVar4;
              }
              if (piVar11 != piVar6) {
                piVar12[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar4 = piVar11;
            }
            iVar8 = *(int *)(piVar4[2] + 8);
            *(undefined1 *)(piVar4[2] + 0xc) = 1;
            piVar4 = *(int **)(iVar8 + 4);
            *(undefined1 *)(iVar8 + 0xc) = 0;
            iVar5 = *piVar4;
            *(int *)(iVar8 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar8;
            }
            piVar6 = *(int **)(iVar8 + 8);
            piVar4[2] = (int)piVar6;
            iVar5 = *piVar6;
            if (iVar8 == iVar5) {
              *piVar6 = (int)piVar4;
            }
            if (iVar8 != iVar5) {
              piVar6[1] = (int)piVar4;
            }
            *piVar4 = iVar8;
            *(int **)(iVar8 + 8) = piVar4;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar6 == piVar12;
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar4 = piVar12;
        } while (piVar6 != piVar12);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b5de0:
    FUN_0c36d984(uRam2010a12c,10,1);
    if (uRam2010a12c == 0) {
      uVar2 = FUN_0c689664(0x6c);
      if (uVar2 != 0) {
        FUN_0c36d428(uVar2,0x2cb71868);
      }
      uRam2010a12c = uVar2;
      if (piRam2010a1ec == (int *)0x0) {
        piVar11 = (int *)0x2010a1ec;
        piVar4 = piVar11;
      }
      else {
        piVar6 = piRam2010a1ec;
        piVar4 = (int *)0x2010a1ec;
        do {
          while( true ) {
            piVar11 = piVar6;
            uVar10 = piVar11[4];
            if (uVar10 <= uVar2) break;
            piVar6 = (int *)*piVar11;
            piVar4 = piVar11;
            if ((int *)*piVar11 == (int *)0x0) goto LAB_0c3b5f5c;
          }
          if (uVar10 > uVar2 || uVar2 == uVar10) {
            if (*piVar4 == 0) goto LAB_0c3b5f5c;
            goto LAB_0c3b5df2;
          }
          piVar4 = piVar11 + 1;
          piVar6 = (int *)piVar11[1];
        } while ((int *)piVar11[1] != (int *)0x0);
        piVar4 = piVar11 + 1;
      }
LAB_0c3b5f5c:
      puVar3 = (undefined4 *)FUN_0c689664(0x14);
      puVar3[2] = piVar11;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = uVar2;
      *piVar4 = (int)puVar3;
      piVar6 = piRam2010a1ec;
      piVar11 = (int *)*piRam2010a1e8;
      if (piVar11 != (int *)0x0) {
        piRam2010a1e8 = piVar11;
      }
      piVar4 = (int *)*piVar4;
      bVar13 = piRam2010a1ec == piVar4;
      if (bVar13) {
        piVar11 = (int *)0x1;
      }
      uVar9 = SUB41(piVar11,0);
      if (!bVar13) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar9;
      if (!bVar13) {
        do {
          piVar11 = (int *)piVar4[2];
          if ((char)piVar11[3] != '\0') break;
          piVar12 = (int *)piVar11[2];
          piVar7 = (int *)*piVar12;
          if (piVar11 == piVar7) {
            piVar7 = (int *)piVar12[1];
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if ((int *)*piVar11 != piVar4) {
                piVar4 = (int *)piVar11[1];
                iVar5 = *piVar4;
                piVar11[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar11;
                  piVar12 = (int *)piVar11[2];
                }
                piVar4[2] = (int)piVar12;
                piVar6 = (int *)*piVar12;
                if (piVar11 == piVar6) {
                  *piVar12 = (int)piVar4;
                }
                if (piVar11 != piVar6) {
                  piVar12[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar11;
                piVar11[2] = (int)piVar4;
                piVar4 = piVar11;
              }
              piVar6 = *(int **)(piVar4[2] + 8);
              *(undefined1 *)(piVar4[2] + 0xc) = 1;
              iVar8 = *piVar6;
              *(undefined1 *)(piVar6 + 3) = 0;
              iVar5 = *(int *)(iVar8 + 4);
              *piVar6 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar6;
              }
              piVar11 = (int *)piVar6[2];
              *(int **)(iVar8 + 8) = piVar11;
              piVar4 = (int *)*piVar11;
              if (piVar6 == piVar4) {
                *piVar11 = iVar8;
              }
              if (piVar6 != piVar4) {
                piVar11[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar6;
              piVar6[2] = iVar8;
              break;
            }
          }
          else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar11 == piVar4) {
              iVar5 = piVar4[1];
              *piVar11 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar12;
              piVar6 = (int *)*piVar12;
              if (piVar11 == piVar6) {
                *piVar12 = (int)piVar4;
              }
              if (piVar11 != piVar6) {
                piVar12[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar4 = piVar11;
            }
            iVar8 = *(int *)(piVar4[2] + 8);
            *(undefined1 *)(piVar4[2] + 0xc) = 1;
            piVar4 = *(int **)(iVar8 + 4);
            *(undefined1 *)(iVar8 + 0xc) = 0;
            iVar5 = *piVar4;
            *(int *)(iVar8 + 4) = iVar5;
            if (iVar5 != 0) {
              *(int *)(iVar5 + 8) = iVar8;
            }
            piVar6 = *(int **)(iVar8 + 8);
            piVar4[2] = (int)piVar6;
            iVar5 = *piVar6;
            if (iVar8 == iVar5) {
              *piVar6 = (int)piVar4;
            }
            if (iVar8 != iVar5) {
              piVar6[1] = (int)piVar4;
            }
            *piVar4 = iVar8;
            *(int **)(iVar8 + 8) = piVar4;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar6 == piVar12;
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar4 = piVar12;
        } while (piVar6 != piVar12);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
LAB_0c3b5df2:
    uVar2 = uRam2010a12c;
    uVar1 = FUN_0c131664(0);
    FUN_0c36d984(uVar2,0xb,uVar1);
  }
  return;
}


