// FUN_0c3acdec @ 0xc3acdec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3acdec(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  bool bVar14;
  
  FUN_0c3a8454();
  unaff_r9[8] = 0;
  unaff_r9[9] = 0;
  unaff_r9[10] = 0;
  unaff_r9[0xb] = 0;
  unaff_r9[0xc] = 0;
  unaff_r9[0xd] = 0;
  *unaff_r9 = 0x2cd13368;
  piVar12 = *(int **)(unaff_r5 + 0x60);
  piVar5 = unaff_r6;
  piVar13 = unaff_r6;
  if (piVar12 != (int *)0x0) {
    uVar8 = piVar12[4];
    do {
      piVar5 = piVar12;
      if (uVar8 < 0x2cd1139d) {
        if (0x2cd1139b < uVar8) {
          if (*piVar13 != 0) {
            piVar12 = (int *)(*piVar13 + 0x10);
            goto LAB_0c3acf1c;
          }
          break;
        }
        piVar9 = (int *)piVar12[1];
        piVar13 = piVar12 + 1;
      }
      else {
        piVar9 = (int *)*piVar12;
        piVar13 = piVar12;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar12 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar12 = piVar9 + 4;
  if (piVar12 != (int *)0x0) {
    piVar9[4] = 0x2cd1139c;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar5;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar13 = (int)piVar9;
  iVar10 = **(int **)(unaff_r5 + 0x5c);
  if (iVar10 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar10;
    piVar9 = (int *)*piVar13;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar13 == piVar9;
  if (bVar14) {
    iVar10 = 1;
  }
  uVar7 = (undefined1)iVar10;
  if (!bVar14) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar14) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar11 = (int *)piVar5[2];
      piVar3 = (int *)*piVar11;
      if (piVar5 == piVar3) {
        piVar3 = (int *)piVar11[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar5 != piVar9) {
            piVar13 = (int *)piVar5[1];
            iVar10 = *piVar13;
            piVar5[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar13[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar5 == piVar9) {
              *piVar11 = (int)piVar13;
            }
            if (piVar5 != piVar9) {
              piVar11[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar5;
            piVar5[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
            piVar5 = piVar13;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar6 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *(int *)(iVar6 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar13 = (int *)piVar11[2];
          *(int **)(iVar6 + 8) = piVar13;
          piVar5 = (int *)*piVar13;
          if (piVar5 == piVar11) {
            *piVar13 = iVar6;
          }
          if (piVar5 != piVar11) {
            piVar13[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar11;
          piVar11[2] = iVar6;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar5 == piVar9) {
          iVar10 = piVar9[1];
          *piVar5 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar5;
            piVar11 = (int *)piVar5[2];
          }
          piVar9[2] = (int)piVar11;
          piVar13 = (int *)*piVar11;
          if (piVar5 == piVar13) {
            *piVar11 = (int)piVar9;
          }
          if (piVar5 != piVar13) {
            piVar11[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar5;
          piVar5[2] = (int)piVar9;
          piVar11 = (int *)piVar9[2];
          piVar5 = piVar9;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar13 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar10 = *piVar13;
        piVar11[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar11;
        }
        puVar1 = (undefined4 *)piVar11[2];
        piVar13[2] = (int)puVar1;
        piVar5 = (int *)*puVar1;
        if (piVar5 == piVar11) {
          *puVar1 = piVar13;
        }
        if (piVar5 != piVar11) {
          puVar1[1] = piVar13;
        }
        *piVar13 = (int)piVar11;
        piVar11[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar13 == piVar11;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar9 = piVar11;
    } while (piVar13 != piVar11);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acf1c:
  piVar12[1] = (int)unaff_r9;
  puVar1 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar1[8] = 0xffffffff;
    *puVar1 = 0x2cd13480;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar2 = FUN_0c22965c(0x2cd46504,0,unaff_r7 + 4,3);
    puVar1[8] = uVar2;
  }
  piVar12 = *(int **)(unaff_r5 + 0x60);
  piVar5 = unaff_r6;
  piVar13 = unaff_r6;
  if (piVar12 != (int *)0x0) {
    uVar8 = piVar12[4];
    do {
      piVar5 = piVar12;
      if (uVar8 < 0x2cd11355) {
        if (0x2cd11353 < uVar8) {
          if (*piVar13 != 0) {
            piVar12 = (int *)(*piVar13 + 0x10);
            goto LAB_0c3ad080;
          }
          break;
        }
        piVar9 = (int *)piVar12[1];
        piVar13 = piVar12 + 1;
      }
      else {
        piVar9 = (int *)*piVar12;
        piVar13 = piVar12;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar12 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar12 = piVar9 + 4;
  if (piVar12 != (int *)0x0) {
    piVar9[4] = 0x2cd11354;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar5;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar13 = (int)piVar9;
  iVar10 = **(int **)(unaff_r5 + 0x5c);
  if (iVar10 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar10;
    piVar9 = (int *)*piVar13;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar13 == piVar9;
  if (bVar14) {
    iVar10 = 1;
  }
  uVar7 = (undefined1)iVar10;
  if (!bVar14) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar14) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar11 = (int *)piVar5[2];
      piVar3 = (int *)*piVar11;
      if (piVar5 == piVar3) {
        piVar3 = (int *)piVar11[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar5 != piVar9) {
            piVar13 = (int *)piVar5[1];
            iVar10 = *piVar13;
            piVar5[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar13[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar5 == piVar9) {
              *piVar11 = (int)piVar13;
            }
            if (piVar5 != piVar9) {
              piVar11[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar5;
            piVar5[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
            piVar5 = piVar13;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar6 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *(int *)(iVar6 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar13 = (int *)piVar11[2];
          *(int **)(iVar6 + 8) = piVar13;
          piVar5 = (int *)*piVar13;
          if (piVar5 == piVar11) {
            *piVar13 = iVar6;
          }
          if (piVar5 != piVar11) {
            piVar13[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar11;
          piVar11[2] = iVar6;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar5 == piVar9) {
          iVar10 = piVar9[1];
          *piVar5 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar5;
            piVar11 = (int *)piVar5[2];
          }
          piVar9[2] = (int)piVar11;
          piVar13 = (int *)*piVar11;
          if (piVar5 == piVar13) {
            *piVar11 = (int)piVar9;
          }
          if (piVar5 != piVar13) {
            piVar11[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar5;
          piVar5[2] = (int)piVar9;
          piVar11 = (int *)piVar9[2];
          piVar5 = piVar9;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar13 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar10 = *piVar13;
        piVar11[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar11;
        }
        puVar4 = (undefined4 *)piVar11[2];
        piVar13[2] = (int)puVar4;
        piVar5 = (int *)*puVar4;
        if (piVar5 == piVar11) {
          *puVar4 = piVar13;
        }
        if (piVar5 != piVar11) {
          puVar4[1] = piVar13;
        }
        *piVar13 = (int)piVar11;
        piVar11[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar13 == piVar11;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar9 = piVar11;
    } while (piVar13 != piVar11);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3ad080:
  piVar12[1] = (int)puVar1;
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
  piVar13 = *(int **)(unaff_r5 + 0x60);
  piVar12 = unaff_r6;
  if (piVar13 != (int *)0x0) {
    uVar8 = piVar13[4];
    do {
      unaff_r6 = piVar13;
      if (uVar8 < 0x2cd4644d) {
        if (0x2cd4644b < uVar8) {
          if (*piVar12 != 0) {
            *(undefined4 **)(*piVar12 + 0x14) = puVar1;
            return;
          }
          break;
        }
        piVar13 = (int *)unaff_r6[1];
        piVar12 = unaff_r6 + 1;
      }
      else {
        piVar13 = (int *)*unaff_r6;
        piVar12 = unaff_r6;
      }
      if (piVar13 == (int *)0x0) break;
      uVar8 = piVar13[4];
    } while( true );
  }
  piVar13 = (int *)FUN_0c689664(0x18);
  if (piVar13 != (int *)0xfffffff0) {
    piVar13[4] = 0x2cd4644c;
    piVar13[5] = 0;
  }
  piVar13[2] = (int)unaff_r6;
  *piVar13 = 0;
  piVar13[1] = 0;
  *piVar12 = (int)piVar13;
  iVar10 = **(int **)(unaff_r5 + 0x5c);
  piVar5 = piVar13;
  if (iVar10 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar10;
    piVar5 = (int *)*piVar12;
  }
  piVar12 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar12 == piVar5;
  if (bVar14) {
    iVar10 = 1;
  }
  uVar7 = (undefined1)iVar10;
  if (!bVar14) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar5 + 3) = uVar7;
  if (!bVar14) {
    do {
      piVar9 = (int *)piVar5[2];
      if ((char)piVar9[3] != '\0') break;
      piVar11 = (int *)piVar9[2];
      piVar3 = (int *)*piVar11;
      if (piVar9 == piVar3) {
        iVar10 = piVar11[1];
        if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
          if ((int *)*piVar9 != piVar5) {
            piVar12 = (int *)piVar9[1];
            iVar10 = *piVar12;
            piVar9[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar9;
              piVar11 = (int *)piVar9[2];
            }
            piVar12[2] = (int)piVar11;
            piVar5 = (int *)*piVar11;
            if (piVar9 == piVar5) {
              *piVar11 = (int)piVar12;
            }
            if (piVar9 != piVar5) {
              piVar11[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar9;
            piVar9[2] = (int)piVar12;
            piVar11 = (int *)piVar12[2];
            piVar9 = piVar12;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar6 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *(int *)(iVar6 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar5 = (int *)piVar11[2];
          *(int **)(iVar6 + 8) = piVar5;
          piVar12 = (int *)*piVar5;
          if (piVar12 == piVar11) {
            *piVar5 = iVar6;
          }
          if (piVar12 != piVar11) {
            piVar5[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar11;
          piVar11[2] = iVar6;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar12 == piVar11;
        *(undefined1 *)(iVar10 + 0xc) = 1;
      }
      else {
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar9 == piVar5) {
            iVar10 = piVar5[1];
            *piVar9 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar9;
              piVar11 = (int *)piVar9[2];
            }
            piVar5[2] = (int)piVar11;
            piVar12 = (int *)*piVar11;
            if (piVar9 == piVar12) {
              *piVar11 = (int)piVar5;
            }
            if (piVar9 != piVar12) {
              piVar11[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar9;
            piVar9[2] = (int)piVar5;
            piVar11 = (int *)piVar5[2];
            piVar9 = piVar5;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar12 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *piVar12;
          piVar11[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          puVar4 = (undefined4 *)piVar11[2];
          piVar12[2] = (int)puVar4;
          piVar5 = (int *)*puVar4;
          if (piVar5 == piVar11) {
            *puVar4 = piVar12;
          }
          if (piVar5 != piVar11) {
            puVar4[1] = piVar12;
          }
          *piVar12 = (int)piVar11;
          piVar11[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar12 == piVar11;
        *(undefined1 *)(piVar3 + 3) = 1;
      }
      piVar5 = piVar11;
    } while (piVar12 != piVar11);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar13[5] = (int)puVar1;
  return;
}


