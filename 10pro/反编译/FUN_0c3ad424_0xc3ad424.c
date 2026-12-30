// FUN_0c3ad424 @ 0xc3ad424  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ad424(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int in_r12;
  char in_ZR;
  bool bVar14;
  
  if (in_ZR != '\0') {
    *param_4 = unaff_r4;
  }
  if (in_ZR == '\0') {
    param_4[1] = unaff_r4;
  }
  *(int *)(unaff_r4 + 4) = param_3;
  *(int *)(param_3 + 8) = unaff_r4;
  iVar13 = *(int *)(unaff_r4 + 8);
  *(undefined1 *)(unaff_r4 + 0xc) = 1;
  piVar8 = *(int **)(iVar13 + 4);
  *(undefined1 *)(iVar13 + 0xc) = 0;
  iVar6 = *piVar8;
  *(int *)(iVar13 + 4) = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 8) = iVar13;
  }
  piVar3 = *(int **)(iVar13 + 8);
  piVar8[2] = (int)piVar3;
  iVar6 = *piVar3;
  if (iVar6 == iVar13) {
    *piVar3 = (int)piVar8;
  }
  if (iVar6 != iVar13) {
    piVar3[1] = (int)piVar8;
  }
  *piVar8 = iVar13;
  *(int **)(iVar13 + 8) = piVar8;
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r8;
  puVar1 = (undefined4 *)FUN_0c689664(0x54);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0x7fffffff;
    puVar1[0x13] = 0;
    *puVar1 = 0x2cd13288;
    puVar1[9] = 0;
    puVar1[0xf] = 0;
    puVar1[8] = 0;
    puVar1[0xe] = 0;
    puVar1[0x14] = 0;
  }
  piVar8 = *(int **)(unaff_r5 + 0x60);
  piVar7 = unaff_r6;
  piVar3 = unaff_r6;
  if (piVar8 != (int *)0x0) {
    uVar10 = piVar8[4];
    do {
      piVar7 = piVar8;
      if (uVar10 < 0x2cd1137d) {
        if (0x2cd1137b < uVar10) {
          if (*piVar3 != 0) {
            piVar8 = (int *)(*piVar3 + 0x10);
            goto LAB_0c3acc8e;
          }
          break;
        }
        piVar11 = (int *)piVar8[1];
        piVar3 = piVar8 + 1;
      }
      else {
        piVar11 = (int *)*piVar8;
        piVar3 = piVar8;
      }
      if (piVar11 == (int *)0x0) break;
      uVar10 = piVar11[4];
      piVar8 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar11 + 4;
  if (piVar8 != (int *)0x0) {
    piVar11[4] = 0x2cd1137c;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar7;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar3 = (int)piVar11;
  iVar6 = **(int **)(unaff_r5 + 0x5c);
  if (iVar6 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar6;
    piVar11 = (int *)*piVar3;
  }
  piVar3 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar3 == piVar11;
  if (bVar14) {
    iVar6 = 1;
  }
  uVar9 = (undefined1)iVar6;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar7 = (int *)piVar11[2];
      if ((char)piVar7[3] != '\0') break;
      piVar12 = (int *)piVar7[2];
      piVar4 = (int *)*piVar12;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar7 != piVar11) {
            piVar3 = (int *)piVar7[1];
            iVar6 = *piVar3;
            piVar7[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar12 = (int *)piVar7[2];
            }
            piVar3[2] = (int)piVar12;
            piVar11 = (int *)*piVar12;
            if (piVar7 == piVar11) {
              *piVar12 = (int)piVar3;
            }
            if (piVar7 != piVar11) {
              piVar12[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar7;
            piVar7[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar7 = piVar3;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar13 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar6 = *(int *)(iVar13 + 4);
          *piVar12 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar12;
          }
          piVar3 = (int *)piVar12[2];
          *(int **)(iVar13 + 8) = piVar3;
          piVar7 = (int *)*piVar3;
          if (piVar7 == piVar12) {
            *piVar3 = iVar13;
          }
          if (piVar7 != piVar12) {
            piVar3[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar12;
          piVar12[2] = iVar13;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == piVar11) {
          iVar6 = piVar11[1];
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
            piVar12 = (int *)piVar7[2];
          }
          piVar11[2] = (int)piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar7 == piVar3) {
            *piVar12 = (int)piVar11;
          }
          if (piVar7 != piVar3) {
            piVar12[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar7;
          piVar7[2] = (int)piVar11;
          piVar12 = (int *)piVar11[2];
          piVar7 = piVar11;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar3 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar6 = *piVar3;
        piVar12[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar12;
        }
        puVar5 = (undefined4 *)piVar12[2];
        piVar3[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar12) {
          *puVar5 = piVar3;
        }
        if (piVar7 != piVar12) {
          puVar5[1] = piVar3;
        }
        *piVar3 = (int)piVar12;
        piVar12[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar3 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar11 = piVar12;
    } while (piVar3 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acc8e:
  piVar8[1] = (int)puVar1;
  puVar1 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar1[8] = 0;
    *puVar1 = 0x2cd132c0;
    *(undefined1 *)(puVar1 + 6) = 0;
  }
  piVar8 = *(int **)(unaff_r5 + 0x60);
  piVar7 = unaff_r6;
  piVar3 = unaff_r6;
  if (piVar8 != (int *)0x0) {
    uVar10 = piVar8[4];
    do {
      piVar7 = piVar8;
      if (uVar10 < 0x2cd11385) {
        if (0x2cd11383 < uVar10) {
          if (*piVar3 != 0) {
            piVar8 = (int *)(*piVar3 + 0x10);
            goto LAB_0c3acddc;
          }
          break;
        }
        piVar11 = (int *)piVar8[1];
        piVar3 = piVar8 + 1;
      }
      else {
        piVar11 = (int *)*piVar8;
        piVar3 = piVar8;
      }
      if (piVar11 == (int *)0x0) break;
      uVar10 = piVar11[4];
      piVar8 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar11 + 4;
  if (piVar8 != (int *)0x0) {
    piVar11[4] = 0x2cd11384;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar7;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar3 = (int)piVar11;
  iVar6 = **(int **)(unaff_r5 + 0x5c);
  if (iVar6 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar6;
    piVar11 = (int *)*piVar3;
  }
  piVar3 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar3 == piVar11;
  if (bVar14) {
    iVar6 = 1;
  }
  uVar9 = (undefined1)iVar6;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar7 = (int *)piVar11[2];
      if ((char)piVar7[3] != '\0') break;
      piVar12 = (int *)piVar7[2];
      piVar4 = (int *)*piVar12;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar7 != piVar11) {
            piVar3 = (int *)piVar7[1];
            iVar6 = *piVar3;
            piVar7[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar12 = (int *)piVar7[2];
            }
            piVar3[2] = (int)piVar12;
            piVar11 = (int *)*piVar12;
            if (piVar7 == piVar11) {
              *piVar12 = (int)piVar3;
            }
            if (piVar7 != piVar11) {
              piVar12[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar7;
            piVar7[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar7 = piVar3;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar13 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar6 = *(int *)(iVar13 + 4);
          *piVar12 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar12;
          }
          piVar3 = (int *)piVar12[2];
          *(int **)(iVar13 + 8) = piVar3;
          piVar7 = (int *)*piVar3;
          if (piVar7 == piVar12) {
            *piVar3 = iVar13;
          }
          if (piVar7 != piVar12) {
            piVar3[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar12;
          piVar12[2] = iVar13;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == piVar11) {
          iVar6 = piVar11[1];
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
            piVar12 = (int *)piVar7[2];
          }
          piVar11[2] = (int)piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar7 == piVar3) {
            *piVar12 = (int)piVar11;
          }
          if (piVar7 != piVar3) {
            piVar12[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar7;
          piVar7[2] = (int)piVar11;
          piVar12 = (int *)piVar11[2];
          piVar7 = piVar11;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar3 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar6 = *piVar3;
        piVar12[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar12;
        }
        puVar5 = (undefined4 *)piVar12[2];
        piVar3[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar12) {
          *puVar5 = piVar3;
        }
        if (piVar7 != piVar12) {
          puVar5[1] = piVar3;
        }
        *piVar3 = (int)piVar12;
        piVar12[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar3 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar11 = piVar12;
    } while (piVar3 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acddc:
  piVar8[1] = (int)puVar1;
  puVar1 = (undefined4 *)FUN_0c689664(0x38);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    *puVar1 = 0x2cd13368;
  }
  piVar8 = *(int **)(unaff_r5 + 0x60);
  piVar7 = unaff_r6;
  piVar3 = unaff_r6;
  if (piVar8 != (int *)0x0) {
    uVar10 = piVar8[4];
    do {
      piVar7 = piVar8;
      if (uVar10 < 0x2cd1139d) {
        if (0x2cd1139b < uVar10) {
          if (*piVar3 != 0) {
            piVar8 = (int *)(*piVar3 + 0x10);
            goto LAB_0c3acf1c;
          }
          break;
        }
        piVar11 = (int *)piVar8[1];
        piVar3 = piVar8 + 1;
      }
      else {
        piVar11 = (int *)*piVar8;
        piVar3 = piVar8;
      }
      if (piVar11 == (int *)0x0) break;
      uVar10 = piVar11[4];
      piVar8 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar11 + 4;
  if (piVar8 != (int *)0x0) {
    piVar11[4] = 0x2cd1139c;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar7;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar3 = (int)piVar11;
  iVar6 = **(int **)(unaff_r5 + 0x5c);
  if (iVar6 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar6;
    piVar11 = (int *)*piVar3;
  }
  piVar3 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar3 == piVar11;
  if (bVar14) {
    iVar6 = 1;
  }
  uVar9 = (undefined1)iVar6;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar7 = (int *)piVar11[2];
      if ((char)piVar7[3] != '\0') break;
      piVar12 = (int *)piVar7[2];
      piVar4 = (int *)*piVar12;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar7 != piVar11) {
            piVar3 = (int *)piVar7[1];
            iVar6 = *piVar3;
            piVar7[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar12 = (int *)piVar7[2];
            }
            piVar3[2] = (int)piVar12;
            piVar11 = (int *)*piVar12;
            if (piVar7 == piVar11) {
              *piVar12 = (int)piVar3;
            }
            if (piVar7 != piVar11) {
              piVar12[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar7;
            piVar7[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar7 = piVar3;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar13 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar6 = *(int *)(iVar13 + 4);
          *piVar12 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar12;
          }
          piVar3 = (int *)piVar12[2];
          *(int **)(iVar13 + 8) = piVar3;
          piVar7 = (int *)*piVar3;
          if (piVar7 == piVar12) {
            *piVar3 = iVar13;
          }
          if (piVar7 != piVar12) {
            piVar3[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar12;
          piVar12[2] = iVar13;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == piVar11) {
          iVar6 = piVar11[1];
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
            piVar12 = (int *)piVar7[2];
          }
          piVar11[2] = (int)piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar7 == piVar3) {
            *piVar12 = (int)piVar11;
          }
          if (piVar7 != piVar3) {
            piVar12[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar7;
          piVar7[2] = (int)piVar11;
          piVar12 = (int *)piVar11[2];
          piVar7 = piVar11;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar3 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar6 = *piVar3;
        piVar12[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar12;
        }
        puVar5 = (undefined4 *)piVar12[2];
        piVar3[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar12) {
          *puVar5 = piVar3;
        }
        if (piVar7 != piVar12) {
          puVar5[1] = piVar3;
        }
        *piVar3 = (int)piVar12;
        piVar12[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar3 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar11 = piVar12;
    } while (piVar3 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acf1c:
  piVar8[1] = (int)puVar1;
  puVar1 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar1[8] = 0xffffffff;
    *puVar1 = 0x2cd13480;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar2 = FUN_0c22965c(0x2cd46504,0,unaff_r7 + 4,3);
    puVar1[8] = uVar2;
  }
  piVar8 = *(int **)(unaff_r5 + 0x60);
  piVar7 = unaff_r6;
  piVar3 = unaff_r6;
  if (piVar8 != (int *)0x0) {
    uVar10 = piVar8[4];
    do {
      piVar7 = piVar8;
      if (uVar10 < 0x2cd11355) {
        if (0x2cd11353 < uVar10) {
          if (*piVar3 != 0) {
            piVar8 = (int *)(*piVar3 + 0x10);
            goto LAB_0c3ad080;
          }
          break;
        }
        piVar11 = (int *)piVar8[1];
        piVar3 = piVar8 + 1;
      }
      else {
        piVar11 = (int *)*piVar8;
        piVar3 = piVar8;
      }
      if (piVar11 == (int *)0x0) break;
      uVar10 = piVar11[4];
      piVar8 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar11 + 4;
  if (piVar8 != (int *)0x0) {
    piVar11[4] = 0x2cd11354;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar7;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar3 = (int)piVar11;
  iVar6 = **(int **)(unaff_r5 + 0x5c);
  if (iVar6 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar6;
    piVar11 = (int *)*piVar3;
  }
  piVar3 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar3 == piVar11;
  if (bVar14) {
    iVar6 = 1;
  }
  uVar9 = (undefined1)iVar6;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar7 = (int *)piVar11[2];
      if ((char)piVar7[3] != '\0') break;
      piVar12 = (int *)piVar7[2];
      piVar4 = (int *)*piVar12;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar7 != piVar11) {
            piVar3 = (int *)piVar7[1];
            iVar6 = *piVar3;
            piVar7[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar12 = (int *)piVar7[2];
            }
            piVar3[2] = (int)piVar12;
            piVar11 = (int *)*piVar12;
            if (piVar7 == piVar11) {
              *piVar12 = (int)piVar3;
            }
            if (piVar7 != piVar11) {
              piVar12[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar7;
            piVar7[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar7 = piVar3;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar13 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar6 = *(int *)(iVar13 + 4);
          *piVar12 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar12;
          }
          piVar3 = (int *)piVar12[2];
          *(int **)(iVar13 + 8) = piVar3;
          piVar7 = (int *)*piVar3;
          if (piVar7 == piVar12) {
            *piVar3 = iVar13;
          }
          if (piVar7 != piVar12) {
            piVar3[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar12;
          piVar12[2] = iVar13;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == piVar11) {
          iVar6 = piVar11[1];
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
            piVar12 = (int *)piVar7[2];
          }
          piVar11[2] = (int)piVar12;
          piVar3 = (int *)*piVar12;
          if (piVar7 == piVar3) {
            *piVar12 = (int)piVar11;
          }
          if (piVar7 != piVar3) {
            piVar12[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar7;
          piVar7[2] = (int)piVar11;
          piVar12 = (int *)piVar11[2];
          piVar7 = piVar11;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar3 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar6 = *piVar3;
        piVar12[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar12;
        }
        puVar5 = (undefined4 *)piVar12[2];
        piVar3[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar12) {
          *puVar5 = piVar3;
        }
        if (piVar7 != piVar12) {
          puVar5[1] = piVar3;
        }
        *piVar3 = (int)piVar12;
        piVar12[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar3 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar11 = piVar12;
    } while (piVar3 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3ad080:
  piVar8[1] = (int)puVar1;
  puVar1 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    uVar2 = _FUN_0c3ad360;
    puVar1[9] = 0;
    *puVar1 = uVar2;
    puVar1[10] = 0;
    *(undefined1 *)(puVar1 + 8) = 1;
    *(undefined1 *)(puVar1 + 6) = 0;
  }
  piVar3 = *(int **)(unaff_r5 + 0x60);
  piVar8 = unaff_r6;
  if (piVar3 != (int *)0x0) {
    uVar10 = piVar3[4];
    do {
      unaff_r6 = piVar3;
      if (uVar10 < 0x2cd4644d) {
        if (0x2cd4644b < uVar10) {
          if (*piVar8 != 0) {
            *(undefined4 **)(*piVar8 + 0x14) = puVar1;
            return;
          }
          break;
        }
        piVar3 = (int *)unaff_r6[1];
        piVar8 = unaff_r6 + 1;
      }
      else {
        piVar3 = (int *)*unaff_r6;
        piVar8 = unaff_r6;
      }
      if (piVar3 == (int *)0x0) break;
      uVar10 = piVar3[4];
    } while( true );
  }
  piVar3 = (int *)FUN_0c689664(0x18);
  if (piVar3 != (int *)0xfffffff0) {
    piVar3[4] = 0x2cd4644c;
    piVar3[5] = 0;
  }
  piVar3[2] = (int)unaff_r6;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar8 = (int)piVar3;
  iVar6 = **(int **)(unaff_r5 + 0x5c);
  piVar7 = piVar3;
  if (iVar6 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar6;
    piVar7 = (int *)*piVar8;
  }
  piVar8 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar8 == piVar7;
  if (bVar14) {
    iVar6 = 1;
  }
  uVar9 = (undefined1)iVar6;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar11 = (int *)piVar7[2];
      if ((char)piVar11[3] != '\0') break;
      piVar12 = (int *)piVar11[2];
      piVar4 = (int *)*piVar12;
      if (piVar11 == piVar4) {
        iVar6 = piVar12[1];
        if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
          if ((int *)*piVar11 != piVar7) {
            piVar8 = (int *)piVar11[1];
            iVar6 = *piVar8;
            piVar11[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar8[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar11 == piVar7) {
              *piVar12 = (int)piVar8;
            }
            if (piVar11 != piVar7) {
              piVar12[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar11;
            piVar11[2] = (int)piVar8;
            piVar12 = (int *)piVar8[2];
            piVar11 = piVar8;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar13 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar6 = *(int *)(iVar13 + 4);
          *piVar12 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar12;
          }
          piVar7 = (int *)piVar12[2];
          *(int **)(iVar13 + 8) = piVar7;
          piVar8 = (int *)*piVar7;
          if (piVar8 == piVar12) {
            *piVar7 = iVar13;
          }
          if (piVar8 != piVar12) {
            piVar7[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar12;
          piVar12[2] = iVar13;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar8 == piVar12;
        *(undefined1 *)(iVar6 + 0xc) = 1;
      }
      else {
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar11 == piVar7) {
            iVar6 = piVar7[1];
            *piVar11 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar12;
            piVar8 = (int *)*piVar12;
            if (piVar11 == piVar8) {
              *piVar12 = (int)piVar7;
            }
            if (piVar11 != piVar8) {
              piVar12[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar12 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar8 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar6 = *piVar8;
          piVar12[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar12;
          }
          puVar5 = (undefined4 *)piVar12[2];
          piVar8[2] = (int)puVar5;
          piVar7 = (int *)*puVar5;
          if (piVar7 == piVar12) {
            *puVar5 = piVar8;
          }
          if (piVar7 != piVar12) {
            puVar5[1] = piVar8;
          }
          *piVar8 = (int)piVar12;
          piVar12[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar8 == piVar12;
        *(undefined1 *)(piVar4 + 3) = 1;
      }
      piVar7 = piVar12;
    } while (piVar8 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar3[5] = (int)puVar1;
  return;
}


