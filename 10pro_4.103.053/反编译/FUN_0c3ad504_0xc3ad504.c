// FUN_0c3ad504 @ 0xc3ad504  (thumb)

undefined4 FUN_0c3ad504(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 extraout_r1;
  int *piVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (param_2 < 1) {
    return 0;
  }
  piVar6 = *(int **)(param_1 + 8);
  while( true ) {
    while( true ) {
      if (piVar6 == (int *)0x0) {
        FUN_0c3a9ae0(3,0x2cc0cc90,0x2cc0cc80,0x4b,param_2);
        return 0;
      }
      if (piVar6[4] <= param_2) break;
      piVar6 = (int *)*piVar6;
    }
    if (param_2 <= piVar6[4]) break;
    piVar6 = (int *)piVar6[1];
  }
  uVar16 = FUN_0c3a00f0(*(undefined4 *)(*(int *)(*(int *)(param_1 + -0x2c) + 0xc) + 0x14));
  piVar3 = (int *)((ulonglong)uVar16 >> 0x20);
  piVar6 = (int *)(param_1 + 8);
  piVar12 = (int *)*piVar6;
  piVar13 = piVar6;
  piVar4 = piVar6;
  if (piVar12 != (int *)0x0) {
    iVar7 = piVar12[4];
    iVar9 = iVar7 - param_2;
    if (iVar7 <= param_2) goto LAB_0c3ad56e;
    while (piVar8 = (int *)*piVar12, piVar13 = piVar12, piVar4 = piVar12, piVar8 != (int *)0x0) {
      while( true ) {
        iVar7 = piVar8[4];
        iVar9 = iVar7 - param_2;
        piVar12 = piVar8;
        if (param_2 < iVar7) break;
LAB_0c3ad56e:
        piVar13 = piVar12;
        if (iVar9 < 0 == SBORROW4(iVar7,param_2)) {
          if (*piVar4 == 0) goto LAB_0c3ad57e;
          piVar12 = (int *)(*piVar4 + 0x10);
          goto LAB_0c3ad66c;
        }
        piVar8 = (int *)piVar12[1];
        piVar4 = piVar12 + 1;
        if (piVar8 == (int *)0x0) {
          piVar4 = piVar12 + 1;
          goto LAB_0c3ad57e;
        }
      }
    }
  }
LAB_0c3ad57e:
  uVar17 = FUN_0c9c1e5c(0x18);
  piVar3 = (int *)((ulonglong)uVar17 >> 0x20);
  piVar8 = (int *)uVar17;
  piVar12 = piVar8 + 4;
  if (piVar12 != (int *)0x0) {
    piVar8[4] = param_2;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar13;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar4 = (int)piVar8;
  iVar9 = **(int **)(param_1 + 4);
  if (iVar9 != 0) {
    *(int *)(param_1 + 4) = iVar9;
    piVar8 = (int *)*piVar4;
  }
  piVar13 = *(int **)(param_1 + 8);
  bVar15 = piVar13 == piVar8;
  if (bVar15) {
    iVar9 = 1;
  }
  uVar5 = (undefined1)iVar9;
  if (!bVar15) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar5;
  if (!bVar15) {
    do {
      piVar4 = (int *)piVar8[2];
      if ((char)piVar4[3] != '\0') break;
      piVar10 = (int *)piVar4[2];
      piVar3 = (int *)*piVar10;
      if (piVar4 == piVar3) {
        piVar3 = (int *)piVar10[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar4 != piVar8) {
            piVar13 = (int *)piVar4[1];
            iVar9 = *piVar13;
            piVar4[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar4;
              piVar10 = (int *)piVar4[2];
            }
            piVar13[2] = (int)piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar4 == piVar3) {
              *piVar10 = (int)piVar13;
            }
            if (piVar4 != piVar3) {
              piVar10[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar4;
            piVar4[2] = (int)piVar13;
            piVar10 = (int *)piVar13[2];
            piVar4 = piVar13;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar3 = (int *)*piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = piVar3[1];
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          puVar1 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar1;
          piVar13 = (int *)*puVar1;
          if (piVar13 == piVar10) {
            *puVar1 = piVar3;
          }
          if (piVar13 != piVar10) {
            puVar1[1] = piVar3;
          }
          piVar3[1] = (int)piVar10;
          piVar10[2] = (int)piVar3;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar4 == piVar8) {
          iVar9 = piVar8[1];
          *piVar4 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar4;
            piVar10 = (int *)piVar4[2];
          }
          piVar8[2] = (int)piVar10;
          piVar13 = (int *)*piVar10;
          if (piVar4 == piVar13) {
            *piVar10 = (int)piVar8;
          }
          if (piVar4 != piVar13) {
            piVar10[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar4;
          piVar4[2] = (int)piVar8;
          piVar10 = (int *)piVar8[2];
          piVar4 = piVar8;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar3 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar9 = *piVar3;
        piVar10[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar10;
        }
        puVar1 = (undefined4 *)piVar10[2];
        piVar3[2] = (int)puVar1;
        piVar13 = (int *)*puVar1;
        if (piVar13 == piVar10) {
          *puVar1 = piVar3;
        }
        if (piVar13 != piVar10) {
          puVar1[1] = piVar3;
        }
        *piVar3 = (int)piVar10;
        piVar10[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar13 == piVar10;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar8 = piVar10;
    } while (piVar13 != piVar10);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_0c3ad66c:
  piVar13 = *(int **)piVar12[1];
  uVar14 = ((undefined4 *)piVar12[1])[1];
  if (0xfffffff4 < uVar14) {
    FUN_0c271450((int)uVar16,piVar3,piVar13,uVar14);
    iVar9 = *piVar13;
    *piVar13 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c217620((int)uVar16,extraout_r1,piVar13,uVar14);
    }
  }
  piVar13 = *(int **)(param_1 + 8);
  piVar4 = piVar6;
  piVar3 = piVar6;
  piVar12 = piVar6;
  if (piVar13 != (int *)0x0) {
    iVar7 = piVar13[4];
    iVar9 = iVar7 - param_2;
    piVar4 = piVar13;
    if (iVar7 <= param_2) goto LAB_0c3ad69c;
    while (piVar8 = (int *)*piVar4, piVar3 = piVar4, piVar8 != (int *)0x0) {
      while( true ) {
        iVar7 = piVar8[4];
        iVar9 = iVar7 - param_2;
        piVar4 = piVar8;
        if (param_2 < iVar7) break;
LAB_0c3ad69c:
        if (iVar9 < 0 == SBORROW4(iVar7,param_2)) {
          if (*piVar3 == 0) goto LAB_0c3ad6ae;
          iVar9 = *(int *)(*piVar3 + 0x14);
          piVar4 = piVar13;
          if (iVar9 == 0) goto LAB_0c3ad7a6;
          goto LAB_0c3ad798;
        }
        piVar8 = (int *)piVar4[1];
        piVar3 = piVar4 + 1;
        if (piVar8 == (int *)0x0) {
          piVar3 = piVar4 + 1;
          goto LAB_0c3ad6ae;
        }
      }
    }
  }
LAB_0c3ad6ae:
  piVar13 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar13 != (int *)0xfffffff0) {
    piVar13[4] = param_2;
    piVar13[5] = 0;
  }
  piVar13[2] = (int)piVar4;
  *piVar13 = 0;
  piVar13[1] = 0;
  *piVar3 = (int)piVar13;
  iVar9 = **(int **)(param_1 + 4);
  piVar4 = piVar13;
  if (iVar9 != 0) {
    *(int *)(param_1 + 4) = iVar9;
    piVar4 = (int *)*piVar3;
  }
  piVar3 = *(int **)(param_1 + 8);
  bVar15 = piVar3 == piVar4;
  if (bVar15) {
    iVar9 = 1;
  }
  uVar5 = (undefined1)iVar9;
  if (!bVar15) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar5;
  if (!bVar15) {
    do {
      piVar8 = (int *)piVar4[2];
      if ((char)piVar8[3] != '\0') break;
      piVar11 = (int *)piVar8[2];
      piVar10 = (int *)*piVar11;
      if (piVar8 == piVar10) {
        piVar10 = (int *)piVar11[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar8 != piVar4) {
            piVar4 = (int *)piVar8[1];
            iVar9 = *piVar4;
            piVar8[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar8;
              piVar11 = (int *)piVar8[2];
            }
            piVar4[2] = (int)piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar8 == piVar3) {
              *piVar11 = (int)piVar4;
            }
            if (piVar8 != piVar3) {
              piVar11[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar8;
            piVar8[2] = (int)piVar4;
            piVar11 = (int *)piVar4[2];
            piVar8 = piVar4;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar7 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar9 = *(int *)(iVar7 + 4);
          *piVar11 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar11;
          }
          piVar4 = (int *)piVar11[2];
          *(int **)(iVar7 + 8) = piVar4;
          piVar3 = (int *)*piVar4;
          if (piVar3 == piVar11) {
            *piVar4 = iVar7;
          }
          if (piVar3 != piVar11) {
            piVar4[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar11;
          piVar11[2] = iVar7;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar8 == piVar4) {
          iVar9 = piVar4[1];
          *piVar8 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar8;
            piVar11 = (int *)piVar8[2];
          }
          piVar4[2] = (int)piVar11;
          piVar3 = (int *)*piVar11;
          if (piVar8 == piVar3) {
            *piVar11 = (int)piVar4;
          }
          if (piVar8 != piVar3) {
            piVar11[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar8;
          piVar8[2] = (int)piVar4;
          piVar11 = (int *)piVar4[2];
          piVar8 = piVar4;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar4 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar9 = *piVar4;
        piVar11[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar11;
        }
        puVar1 = (undefined4 *)piVar11[2];
        piVar4[2] = (int)puVar1;
        piVar3 = (int *)*puVar1;
        if (piVar3 == piVar11) {
          *puVar1 = piVar4;
        }
        if (piVar3 != piVar11) {
          puVar1[1] = piVar4;
        }
        *piVar4 = (int)piVar11;
        piVar11[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar3 == piVar11;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar4 = piVar11;
    } while (piVar3 != piVar11);
  }
  iVar9 = piVar13[5];
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (iVar9 != 0) {
LAB_0c3ad798:
    FUN_0c9c1eac(iVar9,0x10);
  }
  piVar13 = *(int **)(param_1 + 8);
  piVar4 = piVar13;
  if (piVar13 == (int *)0x0) {
    return 1;
  }
LAB_0c3ad7a6:
  do {
    if (piVar13[4] < param_2) {
      piVar3 = (int *)piVar13[1];
    }
    else {
      piVar3 = (int *)*piVar13;
      piVar12 = piVar13;
    }
    piVar13 = piVar3;
  } while (piVar3 != (int *)0x0);
  if (piVar6 == piVar12) {
    return 1;
  }
  if (param_2 < piVar12[4]) {
    return 1;
  }
  piVar6 = piVar12;
  piVar13 = (int *)piVar12[1];
  if ((int *)piVar12[1] == (int *)0x0) {
    do {
      piVar8 = (int *)piVar6[2];
      bVar15 = piVar6 != (int *)*piVar8;
      piVar6 = piVar8;
    } while (bVar15);
  }
  else {
    do {
      piVar8 = piVar13;
      piVar13 = (int *)*piVar8;
    } while ((int *)*piVar8 != (int *)0x0);
  }
  if (piVar12 == *(int **)(param_1 + 4)) {
    *(int **)(param_1 + 4) = piVar8;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  piVar13 = (int *)*piVar12;
  piVar6 = piVar12;
  if (piVar13 == (int *)0x0) {
LAB_0c3ad7f4:
    piVar13 = (int *)piVar6[1];
    if (piVar13 != (int *)0x0) goto LAB_0c3ad7f8;
  }
  else {
    piVar8 = (int *)piVar12[1];
    if ((int *)piVar12[1] != (int *)0x0) {
      do {
        piVar13 = (int *)*piVar8;
        piVar6 = piVar8;
        piVar8 = piVar13;
      } while (piVar13 != (int *)0x0);
      goto LAB_0c3ad7f4;
    }
LAB_0c3ad7f8:
    piVar13[2] = piVar6[2];
  }
  puVar1 = (undefined4 *)piVar6[2];
  if ((int *)*puVar1 == piVar6) {
    *puVar1 = piVar13;
    piVar8 = piVar13;
    if (piVar6 != piVar4) {
      piVar3 = *(int **)(piVar6[2] + 4);
      piVar8 = piVar4;
    }
  }
  else {
    puVar1[1] = piVar13;
    piVar3 = *(int **)piVar6[2];
    piVar8 = piVar4;
  }
  iVar9 = piVar6[3];
  if (piVar12 == piVar6) {
LAB_0c3ad836:
    if (((char)iVar9 == '\0') || (piVar6 = piVar8, piVar8 == (int *)0x0)) goto LAB_0c3ad846;
  }
  else {
    puVar1 = (undefined4 *)piVar12[2];
    piVar6[2] = (int)puVar1;
    piVar4 = (int *)*puVar1;
    if (piVar12 == piVar4) {
      *puVar1 = piVar6;
    }
    if (piVar12 != piVar4) {
      puVar1[1] = piVar6;
    }
    iVar7 = *piVar12;
    *piVar6 = iVar7;
    *(int **)(iVar7 + 8) = piVar6;
    iVar7 = piVar12[1];
    piVar6[1] = iVar7;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 8) = piVar6;
    }
    *(char *)(piVar6 + 3) = (char)piVar12[3];
    if (piVar12 != piVar8) goto LAB_0c3ad836;
    if ((char)iVar9 == '\0') goto LAB_0c3ad846;
  }
  if (piVar13 == (int *)0x0) {
LAB_0c3ad8c2:
    puVar1 = (undefined4 *)piVar3[2];
    cVar2 = (char)piVar3[3];
    if (piVar3 == (int *)*puVar1) goto LAB_0c3ad938;
    while( true ) {
      if (cVar2 == '\0') {
        *(undefined1 *)(piVar3 + 3) = 1;
        *(undefined1 *)(puVar1 + 3) = 0;
        iVar9 = piVar3[2];
        piVar13 = *(int **)(iVar9 + 4);
        iVar7 = *piVar13;
        *(int *)(iVar9 + 4) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 8) = iVar9;
        }
        piVar4 = *(int **)(iVar9 + 8);
        piVar13[2] = (int)piVar4;
        iVar7 = *piVar4;
        if (iVar9 == iVar7) {
          *piVar4 = (int)piVar13;
        }
        if (iVar9 != iVar7) {
          piVar4[1] = (int)piVar13;
        }
        *piVar13 = iVar9;
        *(int **)(iVar9 + 8) = piVar13;
        if ((int *)*piVar3 == piVar6) {
          piVar6 = piVar3;
        }
        piVar3 = (int *)((int *)*piVar3)[1];
      }
      iVar9 = *piVar3;
      if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) break;
      iVar7 = piVar3[1];
      if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c3ada34:
        piVar6 = piVar3;
        if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_0c3ada38;
        goto LAB_0c3ada5e;
      }
      piVar13 = (int *)piVar3[2];
      *(undefined1 *)(piVar3 + 3) = 0;
      if ((piVar13 == piVar6) || ((char)piVar13[3] == '\0')) {
LAB_0c3ad98e:
        *(undefined1 *)(piVar13 + 3) = 1;
        goto LAB_0c3ad846;
      }
      while( true ) {
        piVar3 = *(int **)piVar13[2];
        if (piVar13 != piVar3) goto LAB_0c3ad8c2;
        piVar3 = (int *)((undefined4 *)piVar13[2])[1];
        puVar1 = (undefined4 *)piVar3[2];
        cVar2 = (char)piVar3[3];
        if (piVar3 != (int *)*puVar1) break;
LAB_0c3ad938:
        if (cVar2 == '\0') {
          *(undefined1 *)(piVar3 + 3) = 1;
          *(undefined1 *)(puVar1 + 3) = 0;
          piVar13 = (int *)piVar3[2];
          iVar7 = *piVar13;
          iVar9 = *(int *)(iVar7 + 4);
          *piVar13 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar13;
          }
          piVar4 = (int *)piVar13[2];
          *(int **)(iVar7 + 8) = piVar4;
          piVar8 = (int *)*piVar4;
          if (piVar13 == piVar8) {
            *piVar4 = iVar7;
          }
          if (piVar13 != piVar8) {
            piVar4[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar13;
          piVar13[2] = iVar7;
          if (piVar6 == (int *)piVar3[1]) {
            piVar6 = piVar3;
          }
          piVar3 = *(int **)piVar3[1];
        }
        iVar9 = *piVar3;
        if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
LAB_0c3adab6:
          *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(piVar3[2] + 0xc);
          *(undefined1 *)(piVar3[2] + 0xc) = 1;
          *(undefined1 *)(*piVar3 + 0xc) = 1;
          piVar6 = (int *)piVar3[2];
          iVar7 = *piVar6;
          iVar9 = *(int *)(iVar7 + 4);
          *piVar6 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar6;
          }
          piVar13 = (int *)piVar6[2];
          *(int **)(iVar7 + 8) = piVar13;
          piVar4 = (int *)*piVar13;
          if (piVar6 == piVar4) {
            *piVar13 = iVar7;
          }
          if (piVar6 != piVar4) {
            piVar13[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar6;
          piVar6[2] = iVar7;
          goto LAB_0c3ad846;
        }
        iVar7 = piVar3[1];
        if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
          if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
            *(undefined1 *)(iVar7 + 0xc) = 1;
            piVar6 = (int *)piVar3[1];
            *(undefined1 *)(piVar3 + 3) = 0;
            iVar9 = *piVar6;
            piVar3[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar3;
            }
            puVar1 = (undefined4 *)piVar3[2];
            piVar6[2] = (int)puVar1;
            piVar13 = (int *)*puVar1;
            if (piVar3 == piVar13) {
              *puVar1 = piVar6;
            }
            if (piVar3 != piVar13) {
              puVar1[1] = piVar6;
            }
            *piVar6 = (int)piVar3;
            piVar3[2] = (int)piVar6;
            piVar3 = piVar6;
          }
          goto LAB_0c3adab6;
        }
        piVar13 = (int *)piVar3[2];
        *(undefined1 *)(piVar3 + 3) = 0;
        if (((char)piVar13[3] == '\0') || (piVar13 == piVar6)) goto LAB_0c3ad98e;
      }
    }
    iVar7 = piVar3[1];
    if (iVar7 != 0) goto LAB_0c3ada34;
LAB_0c3ada38:
    *(undefined1 *)(iVar9 + 0xc) = 1;
    piVar6 = (int *)*piVar3;
    *(undefined1 *)(piVar3 + 3) = 0;
    iVar9 = piVar6[1];
    *piVar3 = iVar9;
    if (iVar9 != 0) {
      *(int **)(iVar9 + 8) = piVar3;
    }
    puVar1 = (undefined4 *)piVar3[2];
    piVar6[2] = (int)puVar1;
    piVar13 = (int *)*puVar1;
    if (piVar3 == piVar13) {
      *puVar1 = piVar6;
    }
    if (piVar3 != piVar13) {
      puVar1[1] = piVar6;
    }
    piVar6[1] = (int)piVar3;
    piVar3[2] = (int)piVar6;
LAB_0c3ada5e:
    *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(piVar6[2] + 0xc);
    *(undefined1 *)(piVar6[2] + 0xc) = 1;
    *(undefined1 *)(piVar6[1] + 0xc) = 1;
    iVar7 = piVar6[2];
    piVar6 = *(int **)(iVar7 + 4);
    iVar9 = *piVar6;
    *(int *)(iVar7 + 4) = iVar9;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 8) = iVar7;
    }
    piVar13 = *(int **)(iVar7 + 8);
    piVar6[2] = (int)piVar13;
    iVar9 = *piVar13;
    if (iVar7 == iVar9) {
      *piVar13 = (int)piVar6;
    }
    if (iVar7 != iVar9) {
      piVar13[1] = (int)piVar6;
    }
    *piVar6 = iVar7;
    *(int **)(iVar7 + 8) = piVar6;
  }
  else {
    *(undefined1 *)(piVar13 + 3) = 1;
  }
LAB_0c3ad846:
  FUN_0c9c1eac(piVar12,0x18);
  return 1;
}


