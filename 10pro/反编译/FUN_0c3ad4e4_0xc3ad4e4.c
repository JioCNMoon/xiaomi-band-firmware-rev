// FUN_0c3ad4e4 @ 0xc3ad4e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ad4e4(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  int unaff_r4;
  int unaff_r5;
  int iVar16;
  int unaff_r7;
  undefined4 *puVar17;
  int unaff_r8;
  undefined4 *puVar18;
  bool bVar19;
  undefined8 uVar20;
  
  uVar20 = FUN_0c689664();
  uVar3 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iVar11 = (int)uVar20;
  puVar6 = *(undefined4 **)(unaff_r5 + 0x54);
  puVar2 = *(undefined4 **)(unaff_r5 + 0x50);
  iVar16 = *(int *)(unaff_r5 + 0x58);
  puVar18 = (undefined4 *)(iVar11 + unaff_r4);
  if (puVar18 != (undefined4 *)0x0) {
    uVar3 = 0x2e;
  }
  if (puVar18 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar11 + unaff_r4) = uVar3;
  }
  puVar17 = puVar18 + 1;
  puVar10 = puVar6;
  puVar14 = puVar18;
  if (puVar6 != puVar2) {
    do {
      puVar10 = puVar10 + -1;
      puVar14[-1] = *puVar10;
      puVar14 = puVar14 + -1;
    } while (puVar10 != puVar2);
    puVar18 = (undefined4 *)((int)puVar18 + ~((int)puVar6 + (-4 - (int)puVar2) & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(unaff_r5 + 0x50) = puVar18;
  *(undefined4 **)(unaff_r5 + 0x54) = puVar17;
  *(int *)(unaff_r5 + 0x58) = iVar11 + unaff_r8;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c688864(puVar2,iVar16 - (int)puVar2);
  }
  puVar2 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x18] = 0;
    puVar2[0x19] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    *puVar2 = 0x2cd13330;
    *(undefined2 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)((int)puVar2 + 0x57) = 0;
  }
  piVar1 = (int *)(unaff_r5 + 0x60);
  piVar13 = (int *)*piVar1;
  piVar5 = piVar1;
  piVar15 = piVar1;
  if (piVar13 != (int *)0x0) {
    uVar8 = piVar13[4];
    do {
      piVar5 = piVar13;
      if (uVar8 < 0x2ccdb8c1) {
        if (0x2ccdb8bf < uVar8) {
          if (*piVar15 != 0) {
            piVar13 = (int *)(*piVar15 + 0x10);
            goto LAB_0c3acb30;
          }
          break;
        }
        piVar9 = (int *)piVar13[1];
        piVar15 = piVar13 + 1;
      }
      else {
        piVar9 = (int *)*piVar13;
        piVar15 = piVar13;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar13 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar13 = piVar9 + 4;
  if (piVar13 != (int *)0x0) {
    piVar9[4] = 0x2ccdb8c0;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar5;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar15 = (int)piVar9;
  iVar11 = **(int **)(unaff_r5 + 0x5c);
  if (iVar11 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar11;
    piVar9 = (int *)*piVar15;
  }
  piVar15 = *(int **)(unaff_r5 + 0x60);
  bVar19 = piVar15 == piVar9;
  if (bVar19) {
    iVar11 = 1;
  }
  uVar7 = (undefined1)iVar11;
  if (!bVar19) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar19) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar12 = (int *)piVar5[2];
      piVar4 = (int *)*piVar12;
      if (piVar5 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if (piVar9 != (int *)*piVar5) {
            piVar15 = (int *)piVar5[1];
            iVar11 = *piVar15;
            piVar5[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar15[2] = (int)piVar12;
            piVar9 = (int *)*piVar12;
            if (piVar5 == piVar9) {
              *piVar12 = (int)piVar15;
            }
            if (piVar5 != piVar9) {
              piVar12[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar5;
            piVar5[2] = (int)piVar15;
            piVar12 = (int *)piVar15[2];
            piVar5 = piVar15;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar16 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *(int *)(iVar16 + 4);
          *piVar12 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          piVar15 = (int *)piVar12[2];
          *(int **)(iVar16 + 8) = piVar15;
          piVar5 = (int *)*piVar15;
          if (piVar5 == piVar12) {
            *piVar15 = iVar16;
          }
          if (piVar5 != piVar12) {
            piVar15[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar12;
          piVar12[2] = iVar16;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        piVar15 = (int *)*piVar5;
        if (piVar9 == piVar15) {
          iVar11 = piVar15[1];
          *piVar5 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar5;
            piVar12 = (int *)piVar5[2];
          }
          piVar15[2] = (int)piVar12;
          piVar9 = (int *)*piVar12;
          if (piVar5 == piVar9) {
            *piVar12 = (int)piVar15;
          }
          if (piVar5 != piVar9) {
            piVar12[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar5;
          piVar5[2] = (int)piVar15;
          piVar12 = (int *)piVar15[2];
          piVar5 = piVar15;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar15 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar11 = *piVar15;
        piVar12[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar12;
        }
        puVar6 = (undefined4 *)piVar12[2];
        piVar15[2] = (int)puVar6;
        piVar5 = (int *)*puVar6;
        if (piVar5 == piVar12) {
          *puVar6 = piVar15;
        }
        if (piVar5 != piVar12) {
          puVar6[1] = piVar15;
        }
        *piVar15 = (int)piVar12;
        piVar12[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar15 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar9 = piVar12;
    } while (piVar15 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acb30:
  piVar13[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x54);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0x7fffffff;
    puVar2[0x13] = 0;
    *puVar2 = 0x2cd13288;
    puVar2[9] = 0;
    puVar2[0xf] = 0;
    puVar2[8] = 0;
    puVar2[0xe] = 0;
    puVar2[0x14] = 0;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  piVar5 = piVar1;
  piVar15 = piVar1;
  if (piVar13 != (int *)0x0) {
    uVar8 = piVar13[4];
    do {
      piVar5 = piVar13;
      if (uVar8 < 0x2cd1137d) {
        if (0x2cd1137b < uVar8) {
          if (*piVar15 != 0) {
            piVar13 = (int *)(*piVar15 + 0x10);
            goto LAB_0c3acc8e;
          }
          break;
        }
        piVar9 = (int *)piVar13[1];
        piVar15 = piVar13 + 1;
      }
      else {
        piVar9 = (int *)*piVar13;
        piVar15 = piVar13;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar13 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar13 = piVar9 + 4;
  if (piVar13 != (int *)0x0) {
    piVar9[4] = 0x2cd1137c;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar5;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar15 = (int)piVar9;
  iVar11 = **(int **)(unaff_r5 + 0x5c);
  if (iVar11 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar11;
    piVar9 = (int *)*piVar15;
  }
  piVar15 = *(int **)(unaff_r5 + 0x60);
  bVar19 = piVar15 == piVar9;
  if (bVar19) {
    iVar11 = 1;
  }
  uVar7 = (undefined1)iVar11;
  if (!bVar19) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar19) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar12 = (int *)piVar5[2];
      piVar4 = (int *)*piVar12;
      if (piVar5 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar5 != piVar9) {
            piVar15 = (int *)piVar5[1];
            iVar11 = *piVar15;
            piVar5[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar15[2] = (int)piVar12;
            piVar9 = (int *)*piVar12;
            if (piVar5 == piVar9) {
              *piVar12 = (int)piVar15;
            }
            if (piVar5 != piVar9) {
              piVar12[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar5;
            piVar5[2] = (int)piVar15;
            piVar12 = (int *)piVar15[2];
            piVar5 = piVar15;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar16 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *(int *)(iVar16 + 4);
          *piVar12 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          piVar15 = (int *)piVar12[2];
          *(int **)(iVar16 + 8) = piVar15;
          piVar5 = (int *)*piVar15;
          if (piVar5 == piVar12) {
            *piVar15 = iVar16;
          }
          if (piVar5 != piVar12) {
            piVar15[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar12;
          piVar12[2] = iVar16;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar5 == piVar9) {
          iVar11 = piVar9[1];
          *piVar5 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar5;
            piVar12 = (int *)piVar5[2];
          }
          piVar9[2] = (int)piVar12;
          piVar15 = (int *)*piVar12;
          if (piVar5 == piVar15) {
            *piVar12 = (int)piVar9;
          }
          if (piVar5 != piVar15) {
            piVar12[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar5;
          piVar5[2] = (int)piVar9;
          piVar12 = (int *)piVar9[2];
          piVar5 = piVar9;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar15 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar11 = *piVar15;
        piVar12[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar12;
        }
        puVar6 = (undefined4 *)piVar12[2];
        piVar15[2] = (int)puVar6;
        piVar5 = (int *)*puVar6;
        if (piVar5 == piVar12) {
          *puVar6 = piVar15;
        }
        if (piVar5 != piVar12) {
          puVar6[1] = piVar15;
        }
        *piVar15 = (int)piVar12;
        piVar12[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar15 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar9 = piVar12;
    } while (piVar15 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acc8e:
  piVar13[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[8] = 0;
    *puVar2 = 0x2cd132c0;
    *(undefined1 *)(puVar2 + 6) = 0;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  piVar5 = piVar1;
  piVar15 = piVar1;
  if (piVar13 != (int *)0x0) {
    uVar8 = piVar13[4];
    do {
      piVar5 = piVar13;
      if (uVar8 < 0x2cd11385) {
        if (0x2cd11383 < uVar8) {
          if (*piVar15 != 0) {
            piVar13 = (int *)(*piVar15 + 0x10);
            goto LAB_0c3acddc;
          }
          break;
        }
        piVar9 = (int *)piVar13[1];
        piVar15 = piVar13 + 1;
      }
      else {
        piVar9 = (int *)*piVar13;
        piVar15 = piVar13;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar13 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar13 = piVar9 + 4;
  if (piVar13 != (int *)0x0) {
    piVar9[4] = 0x2cd11384;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar5;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar15 = (int)piVar9;
  iVar11 = **(int **)(unaff_r5 + 0x5c);
  if (iVar11 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar11;
    piVar9 = (int *)*piVar15;
  }
  piVar15 = *(int **)(unaff_r5 + 0x60);
  bVar19 = piVar15 == piVar9;
  if (bVar19) {
    iVar11 = 1;
  }
  uVar7 = (undefined1)iVar11;
  if (!bVar19) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar19) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar12 = (int *)piVar5[2];
      piVar4 = (int *)*piVar12;
      if (piVar5 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar5 != piVar9) {
            piVar15 = (int *)piVar5[1];
            iVar11 = *piVar15;
            piVar5[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar15[2] = (int)piVar12;
            piVar9 = (int *)*piVar12;
            if (piVar5 == piVar9) {
              *piVar12 = (int)piVar15;
            }
            if (piVar5 != piVar9) {
              piVar12[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar5;
            piVar5[2] = (int)piVar15;
            piVar12 = (int *)piVar15[2];
            piVar5 = piVar15;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar16 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *(int *)(iVar16 + 4);
          *piVar12 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          piVar15 = (int *)piVar12[2];
          *(int **)(iVar16 + 8) = piVar15;
          piVar5 = (int *)*piVar15;
          if (piVar5 == piVar12) {
            *piVar15 = iVar16;
          }
          if (piVar5 != piVar12) {
            piVar15[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar12;
          piVar12[2] = iVar16;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar5 == piVar9) {
          iVar11 = piVar9[1];
          *piVar5 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar5;
            piVar12 = (int *)piVar5[2];
          }
          piVar9[2] = (int)piVar12;
          piVar15 = (int *)*piVar12;
          if (piVar5 == piVar15) {
            *piVar12 = (int)piVar9;
          }
          if (piVar5 != piVar15) {
            piVar12[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar5;
          piVar5[2] = (int)piVar9;
          piVar12 = (int *)piVar9[2];
          piVar5 = piVar9;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar15 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar11 = *piVar15;
        piVar12[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar12;
        }
        puVar6 = (undefined4 *)piVar12[2];
        piVar15[2] = (int)puVar6;
        piVar5 = (int *)*puVar6;
        if (piVar5 == piVar12) {
          *puVar6 = piVar15;
        }
        if (piVar5 != piVar12) {
          puVar6[1] = piVar15;
        }
        *piVar15 = (int)piVar12;
        piVar12[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar15 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar9 = piVar12;
    } while (piVar15 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acddc:
  piVar13[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x38);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    *puVar2 = 0x2cd13368;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  piVar5 = piVar1;
  piVar15 = piVar1;
  if (piVar13 != (int *)0x0) {
    uVar8 = piVar13[4];
    do {
      piVar5 = piVar13;
      if (uVar8 < 0x2cd1139d) {
        if (0x2cd1139b < uVar8) {
          if (*piVar15 != 0) {
            piVar13 = (int *)(*piVar15 + 0x10);
            goto LAB_0c3acf1c;
          }
          break;
        }
        piVar9 = (int *)piVar13[1];
        piVar15 = piVar13 + 1;
      }
      else {
        piVar9 = (int *)*piVar13;
        piVar15 = piVar13;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar13 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar13 = piVar9 + 4;
  if (piVar13 != (int *)0x0) {
    piVar9[4] = 0x2cd1139c;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar5;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar15 = (int)piVar9;
  iVar11 = **(int **)(unaff_r5 + 0x5c);
  if (iVar11 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar11;
    piVar9 = (int *)*piVar15;
  }
  piVar15 = *(int **)(unaff_r5 + 0x60);
  bVar19 = piVar15 == piVar9;
  if (bVar19) {
    iVar11 = 1;
  }
  uVar7 = (undefined1)iVar11;
  if (!bVar19) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar19) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar12 = (int *)piVar5[2];
      piVar4 = (int *)*piVar12;
      if (piVar5 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar5 != piVar9) {
            piVar15 = (int *)piVar5[1];
            iVar11 = *piVar15;
            piVar5[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar15[2] = (int)piVar12;
            piVar9 = (int *)*piVar12;
            if (piVar5 == piVar9) {
              *piVar12 = (int)piVar15;
            }
            if (piVar5 != piVar9) {
              piVar12[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar5;
            piVar5[2] = (int)piVar15;
            piVar12 = (int *)piVar15[2];
            piVar5 = piVar15;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar16 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *(int *)(iVar16 + 4);
          *piVar12 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          piVar15 = (int *)piVar12[2];
          *(int **)(iVar16 + 8) = piVar15;
          piVar5 = (int *)*piVar15;
          if (piVar5 == piVar12) {
            *piVar15 = iVar16;
          }
          if (piVar5 != piVar12) {
            piVar15[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar12;
          piVar12[2] = iVar16;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar5 == piVar9) {
          iVar11 = piVar9[1];
          *piVar5 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar5;
            piVar12 = (int *)piVar5[2];
          }
          piVar9[2] = (int)piVar12;
          piVar15 = (int *)*piVar12;
          if (piVar5 == piVar15) {
            *piVar12 = (int)piVar9;
          }
          if (piVar5 != piVar15) {
            piVar12[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar5;
          piVar5[2] = (int)piVar9;
          piVar12 = (int *)piVar9[2];
          piVar5 = piVar9;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar15 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar11 = *piVar15;
        piVar12[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar12;
        }
        puVar6 = (undefined4 *)piVar12[2];
        piVar15[2] = (int)puVar6;
        piVar5 = (int *)*puVar6;
        if (piVar5 == piVar12) {
          *puVar6 = piVar15;
        }
        if (piVar5 != piVar12) {
          puVar6[1] = piVar15;
        }
        *piVar15 = (int)piVar12;
        piVar12[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar15 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar9 = piVar12;
    } while (piVar15 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acf1c:
  piVar13[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[8] = 0xffffffff;
    *puVar2 = 0x2cd13480;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = FUN_0c22965c(0x2cd46504,0,unaff_r7 + 4,3);
    puVar2[8] = uVar3;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  piVar5 = piVar1;
  piVar15 = piVar1;
  if (piVar13 != (int *)0x0) {
    uVar8 = piVar13[4];
    do {
      piVar5 = piVar13;
      if (uVar8 < 0x2cd11355) {
        if (0x2cd11353 < uVar8) {
          if (*piVar15 != 0) {
            piVar13 = (int *)(*piVar15 + 0x10);
            goto LAB_0c3ad080;
          }
          break;
        }
        piVar9 = (int *)piVar13[1];
        piVar15 = piVar13 + 1;
      }
      else {
        piVar9 = (int *)*piVar13;
        piVar15 = piVar13;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar13 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar13 = piVar9 + 4;
  if (piVar13 != (int *)0x0) {
    piVar9[4] = 0x2cd11354;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar5;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar15 = (int)piVar9;
  iVar11 = **(int **)(unaff_r5 + 0x5c);
  if (iVar11 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar11;
    piVar9 = (int *)*piVar15;
  }
  piVar15 = *(int **)(unaff_r5 + 0x60);
  bVar19 = piVar15 == piVar9;
  if (bVar19) {
    iVar11 = 1;
  }
  uVar7 = (undefined1)iVar11;
  if (!bVar19) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar19) {
    do {
      piVar5 = (int *)piVar9[2];
      if ((char)piVar5[3] != '\0') break;
      piVar12 = (int *)piVar5[2];
      piVar4 = (int *)*piVar12;
      if (piVar5 == piVar4) {
        piVar4 = (int *)piVar12[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar5 != piVar9) {
            piVar15 = (int *)piVar5[1];
            iVar11 = *piVar15;
            piVar5[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar15[2] = (int)piVar12;
            piVar9 = (int *)*piVar12;
            if (piVar5 == piVar9) {
              *piVar12 = (int)piVar15;
            }
            if (piVar5 != piVar9) {
              piVar12[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar5;
            piVar5[2] = (int)piVar15;
            piVar12 = (int *)piVar15[2];
            piVar5 = piVar15;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar16 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar11 = *(int *)(iVar16 + 4);
          *piVar12 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar12;
          }
          piVar15 = (int *)piVar12[2];
          *(int **)(iVar16 + 8) = piVar15;
          piVar5 = (int *)*piVar15;
          if (piVar5 == piVar12) {
            *piVar15 = iVar16;
          }
          if (piVar5 != piVar12) {
            piVar15[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar12;
          piVar12[2] = iVar16;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar5 == piVar9) {
          iVar11 = piVar9[1];
          *piVar5 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar5;
            piVar12 = (int *)piVar5[2];
          }
          piVar9[2] = (int)piVar12;
          piVar15 = (int *)*piVar12;
          if (piVar5 == piVar15) {
            *piVar12 = (int)piVar9;
          }
          if (piVar5 != piVar15) {
            piVar12[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar5;
          piVar5[2] = (int)piVar9;
          piVar12 = (int *)piVar9[2];
          piVar5 = piVar9;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar15 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar11 = *piVar15;
        piVar12[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar12;
        }
        puVar6 = (undefined4 *)piVar12[2];
        piVar15[2] = (int)puVar6;
        piVar5 = (int *)*puVar6;
        if (piVar5 == piVar12) {
          *puVar6 = piVar15;
        }
        if (piVar5 != piVar12) {
          puVar6[1] = piVar15;
        }
        *piVar15 = (int)piVar12;
        piVar12[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar15 == piVar12;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar9 = piVar12;
    } while (piVar15 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3ad080:
  piVar13[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    uVar3 = _FUN_0c3ad360;
    puVar2[9] = 0;
    *puVar2 = uVar3;
    puVar2[10] = 0;
    *(undefined1 *)(puVar2 + 8) = 1;
    *(undefined1 *)(puVar2 + 6) = 0;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  piVar15 = piVar1;
  if (piVar13 != (int *)0x0) {
    uVar8 = piVar13[4];
    piVar1 = piVar13;
    do {
      if (uVar8 < 0x2cd4644d) {
        if (0x2cd4644b < uVar8) {
          if (*piVar15 != 0) {
            *(undefined4 **)(*piVar15 + 0x14) = puVar2;
            return;
          }
          break;
        }
        piVar13 = (int *)piVar1[1];
        piVar15 = piVar1 + 1;
      }
      else {
        piVar13 = (int *)*piVar1;
        piVar15 = piVar1;
      }
      if (piVar13 == (int *)0x0) break;
      uVar8 = piVar13[4];
      piVar1 = piVar13;
    } while( true );
  }
  piVar13 = (int *)FUN_0c689664(0x18);
  if (piVar13 != (int *)0xfffffff0) {
    piVar13[4] = 0x2cd4644c;
    piVar13[5] = 0;
  }
  piVar13[2] = (int)piVar1;
  *piVar13 = 0;
  piVar13[1] = 0;
  *piVar15 = (int)piVar13;
  iVar11 = **(int **)(unaff_r5 + 0x5c);
  piVar1 = piVar13;
  if (iVar11 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar11;
    piVar1 = (int *)*piVar15;
  }
  piVar15 = *(int **)(unaff_r5 + 0x60);
  bVar19 = piVar15 == piVar1;
  if (bVar19) {
    iVar11 = 1;
  }
  uVar7 = (undefined1)iVar11;
  if (!bVar19) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar7;
  if (!bVar19) {
    do {
      piVar5 = (int *)piVar1[2];
      if ((char)piVar5[3] != '\0') break;
      piVar4 = (int *)piVar5[2];
      piVar9 = (int *)*piVar4;
      if (piVar5 == piVar9) {
        iVar11 = piVar4[1];
        if ((iVar11 == 0) || (*(char *)(iVar11 + 0xc) != '\0')) {
          if ((int *)*piVar5 != piVar1) {
            piVar1 = (int *)piVar5[1];
            iVar11 = *piVar1;
            piVar5[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar4 = (int *)piVar5[2];
            }
            piVar1[2] = (int)piVar4;
            piVar15 = (int *)*piVar4;
            if (piVar5 == piVar15) {
              *piVar4 = (int)piVar1;
            }
            if (piVar5 != piVar15) {
              piVar4[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar4 = (int *)piVar1[2];
            piVar5 = piVar1;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar16 = *piVar4;
          *(undefined1 *)(piVar4 + 3) = 0;
          iVar11 = *(int *)(iVar16 + 4);
          *piVar4 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar4;
          }
          piVar15 = (int *)piVar4[2];
          *(int **)(iVar16 + 8) = piVar15;
          piVar1 = (int *)*piVar15;
          if (piVar1 == piVar4) {
            *piVar15 = iVar16;
          }
          if (piVar1 != piVar4) {
            piVar15[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar4;
          piVar4[2] = iVar16;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar4 + 3) = piVar15 == piVar4;
        *(undefined1 *)(iVar11 + 0xc) = 1;
      }
      else {
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar5 == piVar1) {
            iVar11 = piVar1[1];
            *piVar5 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar4 = (int *)piVar5[2];
            }
            piVar1[2] = (int)piVar4;
            piVar15 = (int *)*piVar4;
            if (piVar5 == piVar15) {
              *piVar4 = (int)piVar1;
            }
            if (piVar5 != piVar15) {
              piVar4[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar4 = (int *)piVar1[2];
            piVar5 = piVar1;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar1 = (int *)piVar4[1];
          *(undefined1 *)(piVar4 + 3) = 0;
          iVar11 = *piVar1;
          piVar4[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar4;
          }
          puVar6 = (undefined4 *)piVar4[2];
          piVar1[2] = (int)puVar6;
          piVar15 = (int *)*puVar6;
          if (piVar15 == piVar4) {
            *puVar6 = piVar1;
          }
          if (piVar15 != piVar4) {
            puVar6[1] = piVar1;
          }
          *piVar1 = (int)piVar4;
          piVar4[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar4 + 3) = piVar15 == piVar4;
        *(undefined1 *)(piVar9 + 3) = 1;
      }
      piVar1 = piVar4;
    } while (piVar15 != piVar4);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar13[5] = (int)puVar2;
  return;
}


