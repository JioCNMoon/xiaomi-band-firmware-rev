// FUN_0c3a6250 @ 0xc3a6250  (thumb)

void FUN_0c3a6250(int param_1,byte *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined1 uVar14;
  byte bVar15;
  bool bVar16;
  
  *(undefined2 *)(param_1 + 0x5e6) = *(undefined2 *)param_2;
  bVar15 = *param_2 & 4;
  if ((*param_2 & 4) == 0) {
    uVar14 = 1;
  }
  else if ((param_2[1] & 4) == 0) {
    bVar15 = 0;
    uVar14 = 1;
  }
  else {
    bVar15 = 1;
    uVar14 = 0;
  }
  *(undefined1 *)(param_1 + 0x3bc) = uVar14;
  piVar13 = (int *)(param_1 + 0x60);
  piVar7 = (int *)*piVar13;
  piVar8 = piVar13;
  piVar4 = piVar7;
  if (piVar7 != (int *)0x0) {
    do {
      if ((uint)piVar4[4] < 0x2cd1134c) {
        piVar3 = (int *)piVar4[1];
      }
      else {
        piVar3 = (int *)*piVar4;
        piVar8 = piVar4;
      }
      piVar4 = piVar3;
    } while (piVar3 != (int *)0x0);
    piVar4 = piVar13;
    piVar3 = piVar7;
    if ((piVar13 != piVar8) && ((uint)piVar8[4] < 0x2cd1134d)) {
      FUN_0c130d20(6,0x2cb78f28,0x2cb78308,0xffffffff);
      piVar7 = *(int **)(param_1 + 0x60);
      piVar3 = piVar13;
      piVar8 = piVar13;
      if (piVar7 != (int *)0x0) {
        uVar9 = piVar7[4];
        do {
          piVar3 = piVar7;
          if (uVar9 < 0x2cd1134d) {
            if (0x2cd1134b < uVar9) {
              if (*piVar8 != 0) {
                piVar7 = (int *)(*piVar8 + 0x10);
                goto LAB_0c3a669e;
              }
              break;
            }
            piVar12 = (int *)piVar7[1];
            piVar8 = piVar7 + 1;
            if (piVar12 == (int *)0x0) {
              piVar8 = piVar7 + 1;
              break;
            }
          }
          else {
            piVar12 = (int *)*piVar7;
            piVar8 = piVar7;
            if (piVar12 == (int *)0x0) break;
          }
          uVar9 = piVar12[4];
          piVar7 = piVar12;
        } while( true );
      }
      piVar12 = (int *)FUN_0c689664(0x18);
      piVar7 = piVar12 + 4;
      if (piVar7 != (int *)0x0) {
        piVar12[4] = 0x2cd1134c;
        piVar12[5] = 0;
      }
      piVar12[2] = (int)piVar3;
      *piVar12 = 0;
      piVar12[1] = 0;
      *piVar8 = (int)piVar12;
      iVar11 = **(int **)(param_1 + 0x5c);
      if (iVar11 != 0) {
        *(int *)(param_1 + 0x5c) = iVar11;
        piVar12 = (int *)*piVar8;
      }
      piVar8 = *(int **)(param_1 + 0x60);
      bVar16 = piVar8 == piVar12;
      if (bVar16) {
        iVar11 = 1;
      }
      uVar6 = (undefined1)iVar11;
      if (!bVar16) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar6;
      if (!bVar16) {
        do {
          piVar3 = (int *)piVar12[2];
          if ((char)piVar3[3] != '\0') break;
          piVar10 = (int *)piVar3[2];
          piVar1 = (int *)*piVar10;
          if (piVar3 == piVar1) {
            piVar1 = (int *)piVar10[1];
            if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
              if ((int *)*piVar3 != piVar12) {
                piVar8 = (int *)piVar3[1];
                iVar11 = *piVar8;
                piVar3[1] = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar3;
                  piVar10 = (int *)piVar3[2];
                }
                piVar8[2] = (int)piVar10;
                piVar12 = (int *)*piVar10;
                if (piVar3 == piVar12) {
                  *piVar10 = (int)piVar8;
                }
                if (piVar3 != piVar12) {
                  piVar10[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar3;
                piVar3[2] = (int)piVar8;
                piVar10 = (int *)piVar8[2];
                piVar3 = piVar8;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              *(undefined1 *)(piVar10 + 3) = 0;
              iVar5 = *piVar10;
              iVar11 = *(int *)(iVar5 + 4);
              *piVar10 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar10;
              }
              piVar8 = (int *)piVar10[2];
              *(int **)(iVar5 + 8) = piVar8;
              piVar3 = (int *)*piVar8;
              if (piVar3 == piVar10) {
                *piVar8 = iVar5;
              }
              if (piVar3 != piVar10) {
                piVar8[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar10;
              piVar10[2] = iVar5;
              break;
            }
          }
          else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
            if ((int *)*piVar3 == piVar12) {
              iVar11 = piVar12[1];
              *piVar3 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar3;
                piVar10 = (int *)piVar3[2];
              }
              piVar12[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar3 == piVar8) {
                *piVar10 = (int)piVar12;
              }
              if (piVar3 != piVar8) {
                piVar10[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar3;
              piVar3[2] = (int)piVar12;
              piVar10 = (int *)piVar12[2];
              piVar3 = piVar12;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            piVar8 = (int *)piVar10[1];
            iVar11 = *piVar8;
            piVar10[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar10;
            }
            puVar2 = (undefined4 *)piVar10[2];
            piVar8[2] = (int)puVar2;
            piVar3 = (int *)*puVar2;
            if (piVar3 == piVar10) {
              *puVar2 = piVar8;
            }
            if (piVar3 != piVar10) {
              puVar2[1] = piVar8;
            }
            *piVar8 = (int)piVar10;
            piVar10[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar8 == piVar10;
          *(undefined1 *)(piVar1 + 3) = 1;
          piVar12 = piVar10;
        } while (piVar8 != piVar10);
      }
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
LAB_0c3a669e:
      (**(code **)(*(int *)piVar7[1] + 0x24))((int *)piVar7[1],bVar15,0xffffffff);
      piVar7 = *(int **)(param_1 + 0x60);
      piVar3 = piVar7;
      if (piVar7 == (int *)0x0) {
        return;
      }
    }
    do {
      if ((uint)piVar7[4] < 0x2cd1137c) {
        piVar8 = (int *)piVar7[1];
      }
      else {
        piVar8 = (int *)*piVar7;
        piVar4 = piVar7;
      }
      piVar7 = piVar8;
    } while (piVar8 != (int *)0x0);
    piVar8 = piVar13;
    if ((piVar13 != piVar4) && ((uint)piVar4[4] < 0x2cd1137d)) {
      FUN_0c130d20(6,0x2cb78f38,0x2cb78308,0x1f);
      piVar7 = *(int **)(param_1 + 0x60);
      piVar3 = piVar13;
      piVar4 = piVar13;
      if (piVar7 != (int *)0x0) {
        uVar9 = piVar7[4];
        do {
          piVar3 = piVar7;
          if (uVar9 < 0x2cd1137d) {
            if (0x2cd1137b < uVar9) {
              if (*piVar4 != 0) {
                piVar7 = (int *)(*piVar4 + 0x10);
                goto LAB_0c3a66c6;
              }
              break;
            }
            piVar12 = (int *)piVar7[1];
            piVar4 = piVar7 + 1;
            if (piVar12 == (int *)0x0) {
              piVar4 = piVar7 + 1;
              break;
            }
          }
          else {
            piVar12 = (int *)*piVar7;
            piVar4 = piVar7;
            if (piVar12 == (int *)0x0) break;
          }
          uVar9 = piVar12[4];
          piVar7 = piVar12;
        } while( true );
      }
      piVar12 = (int *)FUN_0c689664(0x18);
      piVar7 = piVar12 + 4;
      if (piVar7 != (int *)0x0) {
        piVar12[4] = 0x2cd1137c;
        piVar12[5] = 0;
      }
      piVar12[2] = (int)piVar3;
      *piVar12 = 0;
      piVar12[1] = 0;
      *piVar4 = (int)piVar12;
      iVar11 = **(int **)(param_1 + 0x5c);
      if (iVar11 != 0) {
        *(int *)(param_1 + 0x5c) = iVar11;
        piVar12 = (int *)*piVar4;
      }
      piVar4 = *(int **)(param_1 + 0x60);
      bVar16 = piVar4 == piVar12;
      if (bVar16) {
        iVar11 = 1;
      }
      uVar6 = (undefined1)iVar11;
      if (!bVar16) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar6;
      if (!bVar16) {
        do {
          piVar3 = (int *)piVar12[2];
          if ((char)piVar3[3] != '\0') break;
          piVar10 = (int *)piVar3[2];
          piVar1 = (int *)*piVar10;
          if (piVar3 == piVar1) {
            piVar1 = (int *)piVar10[1];
            if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
              if ((int *)*piVar3 != piVar12) {
                piVar4 = (int *)piVar3[1];
                iVar11 = *piVar4;
                piVar3[1] = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar3;
                  piVar10 = (int *)piVar3[2];
                }
                piVar4[2] = (int)piVar10;
                piVar12 = (int *)*piVar10;
                if (piVar3 == piVar12) {
                  *piVar10 = (int)piVar4;
                }
                if (piVar3 != piVar12) {
                  piVar10[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar3;
                piVar3[2] = (int)piVar4;
                piVar10 = (int *)piVar4[2];
                piVar3 = piVar4;
              }
              *(undefined1 *)(piVar3 + 3) = 1;
              iVar5 = *piVar10;
              *(undefined1 *)(piVar10 + 3) = 0;
              iVar11 = *(int *)(iVar5 + 4);
              *piVar10 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar10;
              }
              piVar4 = (int *)piVar10[2];
              *(int **)(iVar5 + 8) = piVar4;
              piVar3 = (int *)*piVar4;
              if (piVar3 == piVar10) {
                *piVar4 = iVar5;
              }
              if (piVar3 != piVar10) {
                piVar4[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar10;
              piVar10[2] = iVar5;
              break;
            }
          }
          else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
            if ((int *)*piVar3 == piVar12) {
              iVar11 = piVar12[1];
              *piVar3 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar3;
                piVar10 = (int *)piVar3[2];
              }
              piVar12[2] = (int)piVar10;
              piVar4 = (int *)*piVar10;
              if (piVar3 == piVar4) {
                *piVar10 = (int)piVar12;
              }
              if (piVar3 != piVar4) {
                piVar10[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar3;
              piVar3[2] = (int)piVar12;
              piVar10 = (int *)piVar12[2];
              piVar3 = piVar12;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar4 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar11 = *piVar4;
            piVar10[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar10;
            }
            puVar2 = (undefined4 *)piVar10[2];
            piVar4[2] = (int)puVar2;
            piVar3 = (int *)*puVar2;
            if (piVar3 == piVar10) {
              *puVar2 = piVar4;
            }
            if (piVar3 != piVar10) {
              puVar2[1] = piVar4;
            }
            *piVar4 = (int)piVar10;
            piVar10[2] = (int)piVar4;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar4 == piVar10;
          *(undefined1 *)(piVar1 + 3) = 1;
          piVar12 = piVar10;
        } while (piVar4 != piVar10);
      }
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
LAB_0c3a66c6:
      (**(code **)(*(int *)piVar7[1] + 0x24))((int *)piVar7[1],uVar14,0x1f);
      piVar3 = *(int **)(param_1 + 0x60);
      if (piVar3 == (int *)0x0) {
        return;
      }
    }
    do {
      if ((uint)piVar3[4] < 0x2cd11384) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
        piVar8 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if ((piVar8 != piVar13) && ((uint)piVar8[4] < 0x2cd11385)) {
      FUN_0c130d20(6,0x2cb78f4c,0x2cb78308,1);
      piVar4 = *(int **)(param_1 + 0x60);
      piVar8 = piVar13;
      if (piVar4 != (int *)0x0) {
        uVar9 = piVar4[4];
        piVar13 = piVar4;
        do {
          if (uVar9 < 0x2cd11385) {
            if (0x2cd11383 < uVar9) {
              if (*piVar8 != 0) {
                piVar4 = (int *)(*piVar8 + 0x10);
                goto LAB_0c3a633c;
              }
              break;
            }
            piVar4 = (int *)piVar13[1];
            piVar8 = piVar13 + 1;
            if (piVar4 == (int *)0x0) {
              piVar8 = piVar13 + 1;
              break;
            }
          }
          else {
            piVar4 = (int *)*piVar13;
            piVar8 = piVar13;
            if (piVar4 == (int *)0x0) break;
          }
          uVar9 = piVar4[4];
          piVar13 = piVar4;
        } while( true );
      }
      piVar7 = (int *)FUN_0c689664(0x18);
      piVar4 = piVar7 + 4;
      if (piVar4 != (int *)0x0) {
        piVar7[4] = 0x2cd11384;
        piVar7[5] = 0;
      }
      piVar7[2] = (int)piVar13;
      *piVar7 = 0;
      piVar7[1] = 0;
      *piVar8 = (int)piVar7;
      iVar11 = **(int **)(param_1 + 0x5c);
      if (iVar11 != 0) {
        *(int *)(param_1 + 0x5c) = iVar11;
        piVar7 = (int *)*piVar8;
      }
      piVar13 = *(int **)(param_1 + 0x60);
      bVar16 = piVar13 == piVar7;
      if (bVar16) {
        iVar11 = 1;
      }
      uVar6 = (undefined1)iVar11;
      if (!bVar16) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar7 + 3) = uVar6;
      if (!bVar16) {
        do {
          piVar8 = (int *)piVar7[2];
          if ((char)piVar8[3] != '\0') break;
          piVar12 = (int *)piVar8[2];
          piVar3 = (int *)*piVar12;
          if (piVar8 == piVar3) {
            piVar3 = (int *)piVar12[1];
            if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
              if (piVar7 != (int *)*piVar8) {
                piVar13 = (int *)piVar8[1];
                iVar11 = *piVar13;
                piVar8[1] = iVar11;
                if (iVar11 != 0) {
                  *(int **)(iVar11 + 8) = piVar8;
                  piVar12 = (int *)piVar8[2];
                }
                piVar13[2] = (int)piVar12;
                piVar7 = (int *)*piVar12;
                if (piVar8 == piVar7) {
                  *piVar12 = (int)piVar13;
                }
                if (piVar8 != piVar7) {
                  piVar12[1] = (int)piVar13;
                }
                *piVar13 = (int)piVar8;
                piVar8[2] = (int)piVar13;
                piVar12 = (int *)piVar13[2];
                piVar8 = piVar13;
              }
              *(undefined1 *)(piVar8 + 3) = 1;
              iVar5 = *piVar12;
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar11 = *(int *)(iVar5 + 4);
              *piVar12 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar12;
              }
              piVar8 = (int *)piVar12[2];
              *(int **)(iVar5 + 8) = piVar8;
              piVar13 = (int *)*piVar8;
              if (piVar13 == piVar12) {
                *piVar8 = iVar5;
              }
              if (piVar13 != piVar12) {
                piVar8[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar12;
              piVar12[2] = iVar5;
              break;
            }
          }
          else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            piVar13 = (int *)*piVar8;
            if (piVar7 == piVar13) {
              iVar11 = piVar13[1];
              *piVar8 = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar8;
                piVar12 = (int *)piVar8[2];
              }
              piVar13[2] = (int)piVar12;
              piVar7 = (int *)*piVar12;
              if (piVar8 == piVar7) {
                *piVar12 = (int)piVar13;
              }
              if (piVar8 != piVar7) {
                piVar12[1] = (int)piVar13;
              }
              piVar13[1] = (int)piVar8;
              piVar8[2] = (int)piVar13;
              piVar12 = (int *)piVar13[2];
              piVar8 = piVar13;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            piVar13 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar11 = *piVar13;
            piVar12[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar12;
            }
            puVar2 = (undefined4 *)piVar12[2];
            piVar13[2] = (int)puVar2;
            piVar8 = (int *)*puVar2;
            if (piVar8 == piVar12) {
              *puVar2 = piVar13;
            }
            if (piVar8 != piVar12) {
              puVar2[1] = piVar13;
            }
            *piVar13 = (int)piVar12;
            piVar12[2] = (int)piVar13;
            break;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar13 == piVar12;
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar7 = piVar12;
        } while (piVar13 != piVar12);
      }
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
LAB_0c3a633c:
      (**(code **)(*(int *)piVar4[1] + 0x24))((int *)piVar4[1],uVar14,1);
    }
  }
  return;
}


