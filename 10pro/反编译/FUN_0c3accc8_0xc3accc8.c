// FUN_0c3accc8 @ 0xc3accc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3accc8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *unaff_r4;
  int *piVar12;
  int *piVar13;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  bool bVar14;
  
  do {
    while (piVar12 = unaff_r4, param_3 < (uint)piVar12[4]) {
      unaff_r4 = (int *)*piVar12;
      unaff_r8 = piVar12;
      if ((int *)*piVar12 == (int *)0x0) goto LAB_0c3acce0;
    }
    if (param_3 <= (uint)piVar12[4]) {
      if (*unaff_r8 != 0) {
        piVar13 = (int *)(*unaff_r8 + 0x10);
        goto LAB_0c3acddc;
      }
      break;
    }
    unaff_r4 = (int *)piVar12[1];
    unaff_r8 = piVar12 + 1;
  } while ((int *)piVar12[1] != (int *)0x0);
LAB_0c3acce0:
  piVar1 = (int *)FUN_0c689664(0x18);
  piVar13 = piVar1 + 4;
  if (piVar13 != (int *)0x0) {
    piVar1[4] = 0x2cd11384;
    piVar1[5] = 0;
  }
  piVar1[2] = (int)piVar12;
  *piVar1 = 0;
  piVar1[1] = 0;
  *unaff_r8 = (int)piVar1;
  iVar9 = **(int **)(unaff_r5 + 0x5c);
  if (iVar9 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar9;
    piVar1 = (int *)*unaff_r8;
  }
  piVar12 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar12 == piVar1;
  if (bVar14) {
    iVar9 = 1;
  }
  uVar8 = (undefined1)iVar9;
  if (!bVar14) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar8;
  if (!bVar14) {
    do {
      piVar6 = (int *)piVar1[2];
      if ((char)piVar6[3] != '\0') break;
      piVar10 = (int *)piVar6[2];
      piVar4 = (int *)*piVar10;
      if (piVar6 == piVar4) {
        piVar4 = (int *)piVar10[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar6 != piVar1) {
            piVar12 = (int *)piVar6[1];
            iVar9 = *piVar12;
            piVar6[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar6;
              piVar10 = (int *)piVar6[2];
            }
            piVar12[2] = (int)piVar10;
            piVar1 = (int *)*piVar10;
            if (piVar6 == piVar1) {
              *piVar10 = (int)piVar12;
            }
            if (piVar6 != piVar1) {
              piVar10[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar6;
            piVar6[2] = (int)piVar12;
            piVar10 = (int *)piVar12[2];
            piVar6 = piVar12;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar7 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *(int *)(iVar7 + 4);
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          piVar12 = (int *)piVar10[2];
          *(int **)(iVar7 + 8) = piVar12;
          piVar1 = (int *)*piVar12;
          if (piVar1 == piVar10) {
            *piVar12 = iVar7;
          }
          if (piVar1 != piVar10) {
            piVar12[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar10;
          piVar10[2] = iVar7;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar6 == piVar1) {
          iVar9 = piVar1[1];
          *piVar6 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar6;
            piVar10 = (int *)piVar6[2];
          }
          piVar1[2] = (int)piVar10;
          piVar12 = (int *)*piVar10;
          if (piVar6 == piVar12) {
            *piVar10 = (int)piVar1;
          }
          if (piVar6 != piVar12) {
            piVar10[1] = (int)piVar1;
          }
          piVar1[1] = (int)piVar6;
          piVar6[2] = (int)piVar1;
          piVar10 = (int *)piVar1[2];
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar12 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar9 = *piVar12;
        piVar10[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar10;
        }
        puVar2 = (undefined4 *)piVar10[2];
        piVar12[2] = (int)puVar2;
        piVar1 = (int *)*puVar2;
        if (piVar1 == piVar10) {
          *puVar2 = piVar12;
        }
        if (piVar1 != piVar10) {
          puVar2[1] = piVar12;
        }
        *piVar12 = (int)piVar10;
        piVar10[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar12 == piVar10;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar1 = piVar10;
    } while (piVar12 != piVar10);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acddc:
  piVar13[1] = unaff_r9;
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
  piVar12 = *(int **)(unaff_r5 + 0x60);
  piVar1 = unaff_r6;
  piVar13 = unaff_r6;
  if (piVar12 != (int *)0x0) {
    uVar11 = piVar12[4];
    do {
      piVar1 = piVar12;
      if (uVar11 < 0x2cd1139d) {
        if (0x2cd1139b < uVar11) {
          if (*piVar13 != 0) {
            piVar12 = (int *)(*piVar13 + 0x10);
            goto LAB_0c3acf1c;
          }
          break;
        }
        piVar6 = (int *)piVar12[1];
        piVar13 = piVar12 + 1;
      }
      else {
        piVar6 = (int *)*piVar12;
        piVar13 = piVar12;
      }
      if (piVar6 == (int *)0x0) break;
      uVar11 = piVar6[4];
      piVar12 = piVar6;
    } while( true );
  }
  piVar6 = (int *)FUN_0c689664(0x18);
  piVar12 = piVar6 + 4;
  if (piVar12 != (int *)0x0) {
    piVar6[4] = 0x2cd1139c;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar1;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar13 = (int)piVar6;
  iVar9 = **(int **)(unaff_r5 + 0x5c);
  if (iVar9 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar9;
    piVar6 = (int *)*piVar13;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar13 == piVar6;
  if (bVar14) {
    iVar9 = 1;
  }
  uVar8 = (undefined1)iVar9;
  if (!bVar14) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar8;
  if (!bVar14) {
    do {
      piVar1 = (int *)piVar6[2];
      if ((char)piVar1[3] != '\0') break;
      piVar10 = (int *)piVar1[2];
      piVar4 = (int *)*piVar10;
      if (piVar1 == piVar4) {
        piVar4 = (int *)piVar10[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar1 != piVar6) {
            piVar13 = (int *)piVar1[1];
            iVar9 = *piVar13;
            piVar1[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar1;
              piVar10 = (int *)piVar1[2];
            }
            piVar13[2] = (int)piVar10;
            piVar6 = (int *)*piVar10;
            if (piVar1 == piVar6) {
              *piVar10 = (int)piVar13;
            }
            if (piVar1 != piVar6) {
              piVar10[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar1;
            piVar1[2] = (int)piVar13;
            piVar10 = (int *)piVar13[2];
            piVar1 = piVar13;
          }
          *(undefined1 *)(piVar1 + 3) = 1;
          iVar7 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *(int *)(iVar7 + 4);
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          piVar13 = (int *)piVar10[2];
          *(int **)(iVar7 + 8) = piVar13;
          piVar1 = (int *)*piVar13;
          if (piVar1 == piVar10) {
            *piVar13 = iVar7;
          }
          if (piVar1 != piVar10) {
            piVar13[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar10;
          piVar10[2] = iVar7;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar1 == piVar6) {
          iVar9 = piVar6[1];
          *piVar1 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar1;
            piVar10 = (int *)piVar1[2];
          }
          piVar6[2] = (int)piVar10;
          piVar13 = (int *)*piVar10;
          if (piVar1 == piVar13) {
            *piVar10 = (int)piVar6;
          }
          if (piVar1 != piVar13) {
            piVar10[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar1;
          piVar1[2] = (int)piVar6;
          piVar10 = (int *)piVar6[2];
          piVar1 = piVar6;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        piVar13 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar9 = *piVar13;
        piVar10[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar10;
        }
        puVar5 = (undefined4 *)piVar10[2];
        piVar13[2] = (int)puVar5;
        piVar1 = (int *)*puVar5;
        if (piVar1 == piVar10) {
          *puVar5 = piVar13;
        }
        if (piVar1 != piVar10) {
          puVar5[1] = piVar13;
        }
        *piVar13 = (int)piVar10;
        piVar10[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar1 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar13 == piVar10;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar6 = piVar10;
    } while (piVar13 != piVar10);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acf1c:
  piVar12[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[8] = 0xffffffff;
    *puVar2 = 0x2cd13480;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = FUN_0c22965c(0x2cd46504,0,unaff_r7 + 4,3);
    puVar2[8] = uVar3;
  }
  piVar12 = *(int **)(unaff_r5 + 0x60);
  piVar1 = unaff_r6;
  piVar13 = unaff_r6;
  if (piVar12 != (int *)0x0) {
    uVar11 = piVar12[4];
    do {
      piVar1 = piVar12;
      if (uVar11 < 0x2cd11355) {
        if (0x2cd11353 < uVar11) {
          if (*piVar13 != 0) {
            piVar12 = (int *)(*piVar13 + 0x10);
            goto LAB_0c3ad080;
          }
          break;
        }
        piVar6 = (int *)piVar12[1];
        piVar13 = piVar12 + 1;
      }
      else {
        piVar6 = (int *)*piVar12;
        piVar13 = piVar12;
      }
      if (piVar6 == (int *)0x0) break;
      uVar11 = piVar6[4];
      piVar12 = piVar6;
    } while( true );
  }
  piVar6 = (int *)FUN_0c689664(0x18);
  piVar12 = piVar6 + 4;
  if (piVar12 != (int *)0x0) {
    piVar6[4] = 0x2cd11354;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar1;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar13 = (int)piVar6;
  iVar9 = **(int **)(unaff_r5 + 0x5c);
  if (iVar9 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar9;
    piVar6 = (int *)*piVar13;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar13 == piVar6;
  if (bVar14) {
    iVar9 = 1;
  }
  uVar8 = (undefined1)iVar9;
  if (!bVar14) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar8;
  if (!bVar14) {
    do {
      piVar1 = (int *)piVar6[2];
      if ((char)piVar1[3] != '\0') break;
      piVar10 = (int *)piVar1[2];
      piVar4 = (int *)*piVar10;
      if (piVar1 == piVar4) {
        piVar4 = (int *)piVar10[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar1 != piVar6) {
            piVar13 = (int *)piVar1[1];
            iVar9 = *piVar13;
            piVar1[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar1;
              piVar10 = (int *)piVar1[2];
            }
            piVar13[2] = (int)piVar10;
            piVar6 = (int *)*piVar10;
            if (piVar1 == piVar6) {
              *piVar10 = (int)piVar13;
            }
            if (piVar1 != piVar6) {
              piVar10[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar1;
            piVar1[2] = (int)piVar13;
            piVar10 = (int *)piVar13[2];
            piVar1 = piVar13;
          }
          *(undefined1 *)(piVar1 + 3) = 1;
          iVar7 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *(int *)(iVar7 + 4);
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          piVar13 = (int *)piVar10[2];
          *(int **)(iVar7 + 8) = piVar13;
          piVar1 = (int *)*piVar13;
          if (piVar1 == piVar10) {
            *piVar13 = iVar7;
          }
          if (piVar1 != piVar10) {
            piVar13[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar10;
          piVar10[2] = iVar7;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar1 == piVar6) {
          iVar9 = piVar6[1];
          *piVar1 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar1;
            piVar10 = (int *)piVar1[2];
          }
          piVar6[2] = (int)piVar10;
          piVar13 = (int *)*piVar10;
          if (piVar1 == piVar13) {
            *piVar10 = (int)piVar6;
          }
          if (piVar1 != piVar13) {
            piVar10[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar1;
          piVar1[2] = (int)piVar6;
          piVar10 = (int *)piVar6[2];
          piVar1 = piVar6;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        piVar13 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar9 = *piVar13;
        piVar10[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar10;
        }
        puVar5 = (undefined4 *)piVar10[2];
        piVar13[2] = (int)puVar5;
        piVar1 = (int *)*puVar5;
        if (piVar1 == piVar10) {
          *puVar5 = piVar13;
        }
        if (piVar1 != piVar10) {
          puVar5[1] = piVar13;
        }
        *piVar13 = (int)piVar10;
        piVar10[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar1 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar13 == piVar10;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar6 = piVar10;
    } while (piVar13 != piVar10);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3ad080:
  piVar12[1] = (int)puVar2;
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
  piVar12 = unaff_r6;
  if (piVar13 != (int *)0x0) {
    uVar11 = piVar13[4];
    do {
      unaff_r6 = piVar13;
      if (uVar11 < 0x2cd4644d) {
        if (0x2cd4644b < uVar11) {
          if (*piVar12 != 0) {
            *(undefined4 **)(*piVar12 + 0x14) = puVar2;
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
      uVar11 = piVar13[4];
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
  iVar9 = **(int **)(unaff_r5 + 0x5c);
  piVar1 = piVar13;
  if (iVar9 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar9;
    piVar1 = (int *)*piVar12;
  }
  piVar12 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar12 == piVar1;
  if (bVar14) {
    iVar9 = 1;
  }
  uVar8 = (undefined1)iVar9;
  if (!bVar14) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar8;
  if (!bVar14) {
    do {
      piVar6 = (int *)piVar1[2];
      if ((char)piVar6[3] != '\0') break;
      piVar10 = (int *)piVar6[2];
      piVar4 = (int *)*piVar10;
      if (piVar6 == piVar4) {
        iVar9 = piVar10[1];
        if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
          if ((int *)*piVar6 != piVar1) {
            piVar12 = (int *)piVar6[1];
            iVar9 = *piVar12;
            piVar6[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar6;
              piVar10 = (int *)piVar6[2];
            }
            piVar12[2] = (int)piVar10;
            piVar1 = (int *)*piVar10;
            if (piVar6 == piVar1) {
              *piVar10 = (int)piVar12;
            }
            if (piVar6 != piVar1) {
              piVar10[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar6;
            piVar6[2] = (int)piVar12;
            piVar10 = (int *)piVar12[2];
            piVar6 = piVar12;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar7 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *(int *)(iVar7 + 4);
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          piVar1 = (int *)piVar10[2];
          *(int **)(iVar7 + 8) = piVar1;
          piVar12 = (int *)*piVar1;
          if (piVar12 == piVar10) {
            *piVar1 = iVar7;
          }
          if (piVar12 != piVar10) {
            piVar1[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar10;
          piVar10[2] = iVar7;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar12 == piVar10;
        *(undefined1 *)(iVar9 + 0xc) = 1;
      }
      else {
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar6 == piVar1) {
            iVar9 = piVar1[1];
            *piVar6 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar6;
              piVar10 = (int *)piVar6[2];
            }
            piVar1[2] = (int)piVar10;
            piVar12 = (int *)*piVar10;
            if (piVar6 == piVar12) {
              *piVar10 = (int)piVar1;
            }
            if (piVar6 != piVar12) {
              piVar10[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar6;
            piVar6[2] = (int)piVar1;
            piVar10 = (int *)piVar1[2];
            piVar6 = piVar1;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar12 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *piVar12;
          piVar10[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar12[2] = (int)puVar5;
          piVar1 = (int *)*puVar5;
          if (piVar1 == piVar10) {
            *puVar5 = piVar12;
          }
          if (piVar1 != piVar10) {
            puVar5[1] = piVar12;
          }
          *piVar12 = (int)piVar10;
          piVar10[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar12 == piVar10;
        *(undefined1 *)(piVar4 + 3) = 1;
      }
      piVar1 = piVar10;
    } while (piVar12 != piVar10);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar13[5] = (int)puVar2;
  return;
}


