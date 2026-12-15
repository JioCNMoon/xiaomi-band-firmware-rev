// FUN_0c5aa238 @ 0xc5aa238  (thumb)

void FUN_0c5aa238(int param_1,byte *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  byte bVar14;
  bool bVar15;
  bool bVar16;
  
  *(undefined2 *)(param_1 + 0x5f5) = *(undefined2 *)param_2;
  bVar14 = *param_2 & 4;
  if ((*param_2 & 4) == 0) {
    bVar15 = true;
    *(undefined1 *)(param_1 + 0x404) = 1;
    piVar8 = *(int **)(param_1 + 0x68);
  }
  else {
    bVar15 = (param_2[1] & 4) == 0;
    *(bool *)(param_1 + 0x404) = bVar15;
    piVar8 = *(int **)(param_1 + 0x68);
    bVar14 = !bVar15;
  }
  if (piVar8 != (int *)0x0) {
    piVar5 = (int *)(param_1 + 0x68);
    piVar9 = piVar5;
    piVar1 = piVar8;
    do {
      if ((uint)piVar1[4] < 0x2cdbc2cc) {
        piVar4 = (int *)piVar1[1];
      }
      else {
        piVar4 = (int *)*piVar1;
        piVar9 = piVar1;
      }
      piVar1 = piVar4;
    } while (piVar4 != (int *)0x0);
    piVar1 = piVar5;
    piVar4 = piVar8;
    if ((piVar5 != piVar9) && ((uint)piVar9[4] < 0x2cdbc2cd)) {
      FUN_0ca4ef40(6,0,0x2cc37a4c,0x2cc37010,0xffffffff);
      piVar8 = *(int **)(param_1 + 0x68);
      piVar4 = piVar5;
      piVar9 = piVar5;
      if (piVar8 != (int *)0x0) {
        uVar10 = piVar8[4];
        do {
          piVar4 = piVar8;
          if (uVar10 < 0x2cdbc2cd) {
            if (0x2cdbc2cb < uVar10) {
              if (*piVar9 != 0) {
                piVar8 = (int *)(*piVar9 + 0x10);
                goto LAB_0c5aa688;
              }
              break;
            }
            piVar12 = (int *)piVar8[1];
            piVar9 = piVar8 + 1;
            if (piVar12 == (int *)0x0) {
              piVar9 = piVar8 + 1;
              break;
            }
          }
          else {
            piVar12 = (int *)*piVar8;
            piVar9 = piVar8;
            if (piVar12 == (int *)0x0) break;
          }
          uVar10 = piVar12[4];
          piVar8 = piVar12;
        } while( true );
      }
      piVar12 = (int *)FUN_0c9c1e5c(0x18);
      piVar8 = piVar12 + 4;
      if (piVar8 != (int *)0x0) {
        piVar12[4] = 0x2cdbc2cc;
        piVar12[5] = 0;
      }
      piVar12[2] = (int)piVar4;
      *piVar12 = 0;
      piVar12[1] = 0;
      *piVar9 = (int)piVar12;
      iVar11 = **(int **)(param_1 + 100);
      if (iVar11 != 0) {
        *(int *)(param_1 + 100) = iVar11;
        piVar12 = (int *)*piVar9;
      }
      piVar9 = *(int **)(param_1 + 0x68);
      bVar16 = piVar9 == piVar12;
      if (bVar16) {
        iVar11 = 1;
      }
      uVar7 = (undefined1)iVar11;
      if (!bVar16) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar7;
      if (!bVar16) {
        do {
          piVar4 = (int *)piVar12[2];
          if ((char)piVar4[3] != '\0') break;
          piVar13 = (int *)piVar4[2];
          piVar2 = (int *)*piVar13;
          if (piVar4 == piVar2) {
            piVar2 = (int *)piVar13[1];
            if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
              if ((int *)*piVar4 != piVar12) {
                piVar9 = (int *)piVar4[1];
                iVar11 = *piVar9;
                piVar4[1] = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar4;
                  piVar13 = (int *)piVar4[2];
                }
                piVar9[2] = (int)piVar13;
                piVar12 = (int *)*piVar13;
                if (piVar4 == piVar12) {
                  *piVar13 = (int)piVar9;
                }
                if (piVar4 != piVar12) {
                  piVar13[1] = (int)piVar9;
                }
                *piVar9 = (int)piVar4;
                piVar4[2] = (int)piVar9;
                piVar13 = (int *)piVar9[2];
                piVar4 = piVar9;
              }
              *(undefined1 *)(piVar4 + 3) = 1;
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar6 = *piVar13;
              iVar11 = *(int *)(iVar6 + 4);
              *piVar13 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar13;
              }
              piVar9 = (int *)piVar13[2];
              *(int **)(iVar6 + 8) = piVar9;
              piVar4 = (int *)*piVar9;
              if (piVar4 == piVar13) {
                *piVar9 = iVar6;
              }
              if (piVar4 != piVar13) {
                piVar9[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar13;
              piVar13[2] = iVar6;
              break;
            }
          }
          else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if ((int *)*piVar4 == piVar12) {
              iVar11 = piVar12[1];
              *piVar4 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar4;
                piVar13 = (int *)piVar4[2];
              }
              piVar12[2] = (int)piVar13;
              piVar9 = (int *)*piVar13;
              if (piVar4 == piVar9) {
                *piVar13 = (int)piVar12;
              }
              if (piVar4 != piVar9) {
                piVar13[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar4;
              piVar4[2] = (int)piVar12;
              piVar13 = (int *)piVar12[2];
              piVar4 = piVar12;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar9 = (int *)piVar13[1];
            iVar11 = *piVar9;
            piVar13[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar13;
            }
            puVar3 = (undefined4 *)piVar13[2];
            piVar9[2] = (int)puVar3;
            piVar4 = (int *)*puVar3;
            if (piVar4 == piVar13) {
              *puVar3 = piVar9;
            }
            if (piVar4 != piVar13) {
              puVar3[1] = piVar9;
            }
            *piVar9 = (int)piVar13;
            piVar13[2] = (int)piVar9;
            break;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar9 == piVar13;
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar12 = piVar13;
        } while (piVar9 != piVar13);
      }
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
LAB_0c5aa688:
      (**(code **)(*(int *)piVar8[1] + 0x24))((int *)piVar8[1],bVar14,0xffffffff);
      piVar8 = *(int **)(param_1 + 0x68);
      piVar4 = piVar8;
      if (piVar8 == (int *)0x0) {
        return;
      }
    }
    do {
      if ((uint)piVar8[4] < 0x2cdbc2b4) {
        piVar9 = (int *)piVar8[1];
      }
      else {
        piVar9 = (int *)*piVar8;
        piVar1 = piVar8;
      }
      piVar8 = piVar9;
    } while (piVar9 != (int *)0x0);
    piVar8 = piVar5;
    if ((piVar5 != piVar1) && ((uint)piVar1[4] < 0x2cdbc2b5)) {
      FUN_0ca4ef40(6,0,0x2cc37a5c,0x2cc37010,0x1f);
      piVar9 = *(int **)(param_1 + 0x68);
      piVar4 = piVar5;
      piVar1 = piVar5;
      if (piVar9 != (int *)0x0) {
        uVar10 = piVar9[4];
        do {
          piVar4 = piVar9;
          if (uVar10 < 0x2cdbc2b5) {
            if (0x2cdbc2b3 < uVar10) {
              if (*piVar1 != 0) {
                piVar9 = (int *)(*piVar1 + 0x10);
                goto LAB_0c5aa6b0;
              }
              break;
            }
            piVar12 = (int *)piVar9[1];
            piVar1 = piVar9 + 1;
            if (piVar12 == (int *)0x0) {
              piVar1 = piVar9 + 1;
              break;
            }
          }
          else {
            piVar12 = (int *)*piVar9;
            piVar1 = piVar9;
            if (piVar12 == (int *)0x0) break;
          }
          uVar10 = piVar12[4];
          piVar9 = piVar12;
        } while( true );
      }
      piVar12 = (int *)FUN_0c9c1e5c(0x18);
      piVar9 = piVar12 + 4;
      if (piVar9 != (int *)0x0) {
        piVar12[4] = 0x2cdbc2b4;
        piVar12[5] = 0;
      }
      piVar12[2] = (int)piVar4;
      *piVar12 = 0;
      piVar12[1] = 0;
      *piVar1 = (int)piVar12;
      iVar11 = **(int **)(param_1 + 100);
      if (iVar11 != 0) {
        *(int *)(param_1 + 100) = iVar11;
        piVar12 = (int *)*piVar1;
      }
      piVar1 = *(int **)(param_1 + 0x68);
      bVar16 = piVar1 == piVar12;
      if (bVar16) {
        iVar11 = 1;
      }
      uVar7 = (undefined1)iVar11;
      if (!bVar16) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar7;
      if (!bVar16) {
        do {
          piVar4 = (int *)piVar12[2];
          if ((char)piVar4[3] != '\0') break;
          piVar13 = (int *)piVar4[2];
          piVar2 = (int *)*piVar13;
          if (piVar4 == piVar2) {
            piVar2 = (int *)piVar13[1];
            if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
              if ((int *)*piVar4 != piVar12) {
                piVar1 = (int *)piVar4[1];
                iVar11 = *piVar1;
                piVar4[1] = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar4;
                  piVar13 = (int *)piVar4[2];
                }
                piVar1[2] = (int)piVar13;
                piVar12 = (int *)*piVar13;
                if (piVar4 == piVar12) {
                  *piVar13 = (int)piVar1;
                }
                if (piVar4 != piVar12) {
                  piVar13[1] = (int)piVar1;
                }
                *piVar1 = (int)piVar4;
                piVar4[2] = (int)piVar1;
                piVar13 = (int *)piVar1[2];
                piVar4 = piVar1;
              }
              *(undefined1 *)(piVar4 + 3) = 1;
              iVar6 = *piVar13;
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar11 = *(int *)(iVar6 + 4);
              *piVar13 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar13;
              }
              piVar1 = (int *)piVar13[2];
              *(int **)(iVar6 + 8) = piVar1;
              piVar4 = (int *)*piVar1;
              if (piVar4 == piVar13) {
                *piVar1 = iVar6;
              }
              if (piVar4 != piVar13) {
                piVar1[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar13;
              piVar13[2] = iVar6;
              break;
            }
          }
          else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
            if ((int *)*piVar4 == piVar12) {
              iVar11 = piVar12[1];
              *piVar4 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar4;
                piVar13 = (int *)piVar4[2];
              }
              piVar12[2] = (int)piVar13;
              piVar1 = (int *)*piVar13;
              if (piVar4 == piVar1) {
                *piVar13 = (int)piVar12;
              }
              if (piVar4 != piVar1) {
                piVar13[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar4;
              piVar4[2] = (int)piVar12;
              piVar13 = (int *)piVar12[2];
              piVar4 = piVar12;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar1 = (int *)piVar13[1];
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar11 = *piVar1;
            piVar13[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar13;
            }
            puVar3 = (undefined4 *)piVar13[2];
            piVar1[2] = (int)puVar3;
            piVar4 = (int *)*puVar3;
            if (piVar4 == piVar13) {
              *puVar3 = piVar1;
            }
            if (piVar4 != piVar13) {
              puVar3[1] = piVar1;
            }
            *piVar1 = (int)piVar13;
            piVar13[2] = (int)piVar1;
            break;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar1 == piVar13;
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar12 = piVar13;
        } while (piVar1 != piVar13);
      }
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
LAB_0c5aa6b0:
      (**(code **)(*(int *)piVar9[1] + 0x24))((int *)piVar9[1],bVar15,0x1f);
      piVar4 = *(int **)(param_1 + 0x68);
      if (piVar4 == (int *)0x0) {
        return;
      }
    }
    do {
      if ((uint)piVar4[4] < 0x2cdbc224) {
        piVar9 = (int *)piVar4[1];
      }
      else {
        piVar9 = (int *)*piVar4;
        piVar8 = piVar4;
      }
      piVar4 = piVar9;
    } while (piVar9 != (int *)0x0);
    if ((piVar8 != piVar5) && ((uint)piVar8[4] < 0x2cdbc225)) {
      FUN_0ca4ef40(6,0,0x2cc37a70,0x2cc37010,1);
      piVar9 = *(int **)(param_1 + 0x68);
      piVar8 = piVar5;
      if (piVar9 != (int *)0x0) {
        uVar10 = piVar9[4];
        do {
          piVar5 = piVar9;
          if (uVar10 < 0x2cdbc225) {
            if (0x2cdbc223 < uVar10) {
              if (*piVar8 != 0) {
                piVar9 = (int *)(*piVar8 + 0x10);
                goto LAB_0c5aa6d4;
              }
              break;
            }
            piVar9 = (int *)piVar5[1];
            piVar8 = piVar5 + 1;
            if (piVar9 == (int *)0x0) {
              piVar8 = piVar5 + 1;
              break;
            }
          }
          else {
            piVar9 = (int *)*piVar5;
            piVar8 = piVar5;
            if (piVar9 == (int *)0x0) break;
          }
          uVar10 = piVar9[4];
        } while( true );
      }
      piVar1 = (int *)FUN_0c9c1e5c(0x18);
      piVar9 = piVar1 + 4;
      if (piVar9 != (int *)0x0) {
        piVar1[4] = 0x2cdbc224;
        piVar1[5] = 0;
      }
      piVar1[2] = (int)piVar5;
      *piVar1 = 0;
      piVar1[1] = 0;
      *piVar8 = (int)piVar1;
      iVar11 = **(int **)(param_1 + 100);
      if (iVar11 != 0) {
        *(int *)(param_1 + 100) = iVar11;
        piVar1 = (int *)*piVar8;
      }
      piVar8 = *(int **)(param_1 + 0x68);
      bVar16 = piVar8 == piVar1;
      if (bVar16) {
        iVar11 = 1;
      }
      uVar7 = (undefined1)iVar11;
      if (!bVar16) {
        uVar7 = 0;
      }
      *(undefined1 *)(piVar1 + 3) = uVar7;
      if (!bVar16) {
        do {
          piVar5 = (int *)piVar1[2];
          if ((char)piVar5[3] != '\0') break;
          piVar12 = (int *)piVar5[2];
          piVar4 = (int *)*piVar12;
          if (piVar5 == piVar4) {
            piVar4 = (int *)piVar12[1];
            if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
              if (piVar1 != (int *)*piVar5) {
                piVar8 = (int *)piVar5[1];
                iVar11 = *piVar8;
                piVar5[1] = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar5;
                  piVar12 = (int *)piVar5[2];
                }
                piVar8[2] = (int)piVar12;
                piVar1 = (int *)*piVar12;
                if (piVar5 == piVar1) {
                  *piVar12 = (int)piVar8;
                }
                if (piVar5 != piVar1) {
                  piVar12[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar5;
                piVar5[2] = (int)piVar8;
                piVar12 = (int *)piVar8[2];
                piVar5 = piVar8;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              iVar6 = *piVar12;
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar11 = *(int *)(iVar6 + 4);
              *piVar12 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar12;
              }
              piVar5 = (int *)piVar12[2];
              *(int **)(iVar6 + 8) = piVar5;
              piVar8 = (int *)*piVar5;
              if (piVar8 == piVar12) {
                *piVar5 = iVar6;
              }
              if (piVar8 != piVar12) {
                piVar5[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar12;
              piVar12[2] = iVar6;
              break;
            }
          }
          else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            piVar8 = (int *)*piVar5;
            if (piVar1 == piVar8) {
              iVar11 = piVar8[1];
              *piVar5 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar5;
                piVar12 = (int *)piVar5[2];
              }
              piVar8[2] = (int)piVar12;
              piVar1 = (int *)*piVar12;
              if (piVar5 == piVar1) {
                *piVar12 = (int)piVar8;
              }
              if (piVar5 != piVar1) {
                piVar12[1] = (int)piVar8;
              }
              piVar8[1] = (int)piVar5;
              piVar5[2] = (int)piVar8;
              piVar12 = (int *)piVar8[2];
              piVar5 = piVar8;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar8 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar11 = *piVar8;
            piVar12[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar12;
            }
            puVar3 = (undefined4 *)piVar12[2];
            piVar8[2] = (int)puVar3;
            piVar5 = (int *)*puVar3;
            if (piVar5 == piVar12) {
              *puVar3 = piVar8;
            }
            if (piVar5 != piVar12) {
              puVar3[1] = piVar8;
            }
            *piVar8 = (int)piVar12;
            piVar12[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar8 == piVar12;
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar1 = piVar12;
        } while (piVar8 != piVar12);
      }
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
LAB_0c5aa6d4:
                    /* WARNING: Could not recover jumptable at 0x0c5aa6e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)piVar9[1] + 0x24))((int *)piVar9[1],bVar15,1);
      return;
    }
  }
  return;
}


