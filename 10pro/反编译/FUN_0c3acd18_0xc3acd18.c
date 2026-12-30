// FUN_0c3acd18 @ 0xc3acd18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3acd18(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined1 uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int in_r12;
  char in_ZR;
  bool bVar14;
  
  *(undefined1 *)(param_1 + 3) = param_4;
  if (in_ZR == '\0') {
    do {
      piVar8 = (int *)param_1[2];
      if ((char)piVar8[3] != '\0') break;
      piVar11 = (int *)piVar8[2];
      piVar3 = (int *)*piVar11;
      if (piVar8 == piVar3) {
        piVar3 = (int *)piVar11[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar8 != param_1) {
            piVar3 = (int *)piVar8[1];
            iVar4 = *piVar3;
            piVar8[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar8;
              piVar11 = (int *)piVar8[2];
            }
            piVar3[2] = (int)piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar8 == piVar5) {
              *piVar11 = (int)piVar3;
            }
            if (piVar8 != piVar5) {
              piVar11[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar8;
            piVar8[2] = (int)piVar3;
            piVar11 = (int *)piVar3[2];
            piVar8 = piVar3;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar9 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar4 = *(int *)(iVar9 + 4);
          *piVar11 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
          }
          piVar8 = (int *)piVar11[2];
          *(int **)(iVar9 + 8) = piVar8;
          piVar3 = (int *)*piVar8;
          if (piVar3 == piVar11) {
            *piVar8 = iVar9;
          }
          if (piVar3 != piVar11) {
            piVar8[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar11;
          piVar11[2] = iVar9;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar8 == param_1) {
          iVar4 = param_1[1];
          *piVar8 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar8;
            piVar11 = (int *)piVar8[2];
          }
          param_1[2] = (int)piVar11;
          piVar3 = (int *)*piVar11;
          if (piVar8 == piVar3) {
            *piVar11 = (int)param_1;
          }
          if (piVar8 != piVar3) {
            piVar11[1] = (int)param_1;
          }
          param_1[1] = (int)piVar8;
          piVar8[2] = (int)param_1;
          piVar11 = (int *)param_1[2];
          piVar8 = param_1;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar8 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar4 = *piVar8;
        piVar11[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar11;
        }
        puVar1 = (undefined4 *)piVar11[2];
        piVar8[2] = (int)puVar1;
        piVar3 = (int *)*puVar1;
        if (piVar3 == piVar11) {
          *puVar1 = piVar8;
        }
        if (piVar3 != piVar11) {
          puVar1[1] = piVar8;
        }
        *piVar8 = (int)piVar11;
        piVar11[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar11 + 3) = unaff_r4 == piVar11;
      *(undefined1 *)(piVar3 + 3) = 1;
      param_1 = piVar11;
    } while (unaff_r4 != piVar11);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r9;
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
  piVar11 = unaff_r6;
  piVar3 = unaff_r6;
  if (piVar8 != (int *)0x0) {
    uVar12 = piVar8[4];
    do {
      piVar11 = piVar8;
      if (uVar12 < 0x2cd1139d) {
        if (0x2cd1139b < uVar12) {
          if (*piVar3 != 0) {
            piVar8 = (int *)(*piVar3 + 0x10);
            goto LAB_0c3acf1c;
          }
          break;
        }
        piVar5 = (int *)piVar8[1];
        piVar3 = piVar8 + 1;
      }
      else {
        piVar5 = (int *)*piVar8;
        piVar3 = piVar8;
      }
      if (piVar5 == (int *)0x0) break;
      uVar12 = piVar5[4];
      piVar8 = piVar5;
    } while( true );
  }
  piVar5 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar5 + 4;
  if (piVar8 != (int *)0x0) {
    piVar5[4] = 0x2cd1139c;
    piVar5[5] = 0;
  }
  piVar5[2] = (int)piVar11;
  *piVar5 = 0;
  piVar5[1] = 0;
  *piVar3 = (int)piVar5;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar5 = (int *)*piVar3;
  }
  piVar3 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar3 == piVar5;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar10 = (undefined1)iVar4;
  if (!bVar14) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar5 + 3) = uVar10;
  if (!bVar14) {
    do {
      piVar11 = (int *)piVar5[2];
      if ((char)piVar11[3] != '\0') break;
      piVar13 = (int *)piVar11[2];
      piVar6 = (int *)*piVar13;
      if (piVar11 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar11 != piVar5) {
            piVar3 = (int *)piVar11[1];
            iVar4 = *piVar3;
            piVar11[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
              piVar13 = (int *)piVar11[2];
            }
            piVar3[2] = (int)piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar11 == piVar5) {
              *piVar13 = (int)piVar3;
            }
            if (piVar11 != piVar5) {
              piVar13[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar11;
            piVar11[2] = (int)piVar3;
            piVar13 = (int *)piVar3[2];
            piVar11 = piVar3;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar9 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar9 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar3 = (int *)piVar13[2];
          *(int **)(iVar9 + 8) = piVar3;
          piVar11 = (int *)*piVar3;
          if (piVar11 == piVar13) {
            *piVar3 = iVar9;
          }
          if (piVar11 != piVar13) {
            piVar3[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar13;
          piVar13[2] = iVar9;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar11 == piVar5) {
          iVar4 = piVar5[1];
          *piVar11 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
            piVar13 = (int *)piVar11[2];
          }
          piVar5[2] = (int)piVar13;
          piVar3 = (int *)*piVar13;
          if (piVar11 == piVar3) {
            *piVar13 = (int)piVar5;
          }
          if (piVar11 != piVar3) {
            piVar13[1] = (int)piVar5;
          }
          piVar5[1] = (int)piVar11;
          piVar11[2] = (int)piVar5;
          piVar13 = (int *)piVar5[2];
          piVar11 = piVar5;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar3 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar4 = *piVar3;
        piVar13[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar13;
        }
        puVar7 = (undefined4 *)piVar13[2];
        piVar3[2] = (int)puVar7;
        piVar11 = (int *)*puVar7;
        if (piVar11 == piVar13) {
          *puVar7 = piVar3;
        }
        if (piVar11 != piVar13) {
          puVar7[1] = piVar3;
        }
        *piVar3 = (int)piVar13;
        piVar13[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar3 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar5 = piVar13;
    } while (piVar3 != piVar13);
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
  piVar11 = unaff_r6;
  piVar3 = unaff_r6;
  if (piVar8 != (int *)0x0) {
    uVar12 = piVar8[4];
    do {
      piVar11 = piVar8;
      if (uVar12 < 0x2cd11355) {
        if (0x2cd11353 < uVar12) {
          if (*piVar3 != 0) {
            piVar8 = (int *)(*piVar3 + 0x10);
            goto LAB_0c3ad080;
          }
          break;
        }
        piVar5 = (int *)piVar8[1];
        piVar3 = piVar8 + 1;
      }
      else {
        piVar5 = (int *)*piVar8;
        piVar3 = piVar8;
      }
      if (piVar5 == (int *)0x0) break;
      uVar12 = piVar5[4];
      piVar8 = piVar5;
    } while( true );
  }
  piVar5 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar5 + 4;
  if (piVar8 != (int *)0x0) {
    piVar5[4] = 0x2cd11354;
    piVar5[5] = 0;
  }
  piVar5[2] = (int)piVar11;
  *piVar5 = 0;
  piVar5[1] = 0;
  *piVar3 = (int)piVar5;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar5 = (int *)*piVar3;
  }
  piVar3 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar3 == piVar5;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar10 = (undefined1)iVar4;
  if (!bVar14) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar5 + 3) = uVar10;
  if (!bVar14) {
    do {
      piVar11 = (int *)piVar5[2];
      if ((char)piVar11[3] != '\0') break;
      piVar13 = (int *)piVar11[2];
      piVar6 = (int *)*piVar13;
      if (piVar11 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar11 != piVar5) {
            piVar3 = (int *)piVar11[1];
            iVar4 = *piVar3;
            piVar11[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
              piVar13 = (int *)piVar11[2];
            }
            piVar3[2] = (int)piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar11 == piVar5) {
              *piVar13 = (int)piVar3;
            }
            if (piVar11 != piVar5) {
              piVar13[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar11;
            piVar11[2] = (int)piVar3;
            piVar13 = (int *)piVar3[2];
            piVar11 = piVar3;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar9 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar9 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar3 = (int *)piVar13[2];
          *(int **)(iVar9 + 8) = piVar3;
          piVar11 = (int *)*piVar3;
          if (piVar11 == piVar13) {
            *piVar3 = iVar9;
          }
          if (piVar11 != piVar13) {
            piVar3[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar13;
          piVar13[2] = iVar9;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar11 == piVar5) {
          iVar4 = piVar5[1];
          *piVar11 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
            piVar13 = (int *)piVar11[2];
          }
          piVar5[2] = (int)piVar13;
          piVar3 = (int *)*piVar13;
          if (piVar11 == piVar3) {
            *piVar13 = (int)piVar5;
          }
          if (piVar11 != piVar3) {
            piVar13[1] = (int)piVar5;
          }
          piVar5[1] = (int)piVar11;
          piVar11[2] = (int)piVar5;
          piVar13 = (int *)piVar5[2];
          piVar11 = piVar5;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar3 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar4 = *piVar3;
        piVar13[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar13;
        }
        puVar7 = (undefined4 *)piVar13[2];
        piVar3[2] = (int)puVar7;
        piVar11 = (int *)*puVar7;
        if (piVar11 == piVar13) {
          *puVar7 = piVar3;
        }
        if (piVar11 != piVar13) {
          puVar7[1] = piVar3;
        }
        *piVar3 = (int)piVar13;
        piVar13[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar3 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar5 = piVar13;
    } while (piVar3 != piVar13);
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
    uVar12 = piVar3[4];
    do {
      unaff_r6 = piVar3;
      if (uVar12 < 0x2cd4644d) {
        if (0x2cd4644b < uVar12) {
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
      uVar12 = piVar3[4];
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
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  piVar11 = piVar3;
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar11 = (int *)*piVar8;
  }
  piVar8 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar8 == piVar11;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar10 = (undefined1)iVar4;
  if (!bVar14) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar10;
  if (!bVar14) {
    do {
      piVar5 = (int *)piVar11[2];
      if ((char)piVar5[3] != '\0') break;
      piVar13 = (int *)piVar5[2];
      piVar6 = (int *)*piVar13;
      if (piVar5 == piVar6) {
        iVar4 = piVar13[1];
        if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
          if ((int *)*piVar5 != piVar11) {
            piVar8 = (int *)piVar5[1];
            iVar4 = *piVar8;
            piVar5[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar13 = (int *)piVar5[2];
            }
            piVar8[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar5 == piVar11) {
              *piVar13 = (int)piVar8;
            }
            if (piVar5 != piVar11) {
              piVar13[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar5;
            piVar5[2] = (int)piVar8;
            piVar13 = (int *)piVar8[2];
            piVar5 = piVar8;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar9 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar9 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar11 = (int *)piVar13[2];
          *(int **)(iVar9 + 8) = piVar11;
          piVar8 = (int *)*piVar11;
          if (piVar8 == piVar13) {
            *piVar11 = iVar9;
          }
          if (piVar8 != piVar13) {
            piVar11[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar13;
          piVar13[2] = iVar9;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar8 == piVar13;
        *(undefined1 *)(iVar4 + 0xc) = 1;
      }
      else {
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar5 == piVar11) {
            iVar4 = piVar11[1];
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar13 = (int *)piVar5[2];
            }
            piVar11[2] = (int)piVar13;
            piVar8 = (int *)*piVar13;
            if (piVar5 == piVar8) {
              *piVar13 = (int)piVar11;
            }
            if (piVar5 != piVar8) {
              piVar13[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar5;
            piVar5[2] = (int)piVar11;
            piVar13 = (int *)piVar11[2];
            piVar5 = piVar11;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar8 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *piVar8;
          piVar13[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          puVar7 = (undefined4 *)piVar13[2];
          piVar8[2] = (int)puVar7;
          piVar11 = (int *)*puVar7;
          if (piVar11 == piVar13) {
            *puVar7 = piVar8;
          }
          if (piVar11 != piVar13) {
            puVar7[1] = piVar8;
          }
          *piVar8 = (int)piVar13;
          piVar13[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar8 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
      }
      piVar11 = piVar13;
    } while (piVar8 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar3[5] = (int)puVar1;
  return;
}


