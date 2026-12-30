// FUN_0c3acc40 @ 0xc3acc40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3acc40(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int in_r12;
  bool bVar14;
  
  *(int *)(param_2 + 8) = param_3;
  piVar10 = *(int **)(param_3 + 8);
  param_1[2] = (int)piVar10;
  iVar4 = *piVar10;
  if (param_3 == iVar4) {
    *piVar10 = (int)param_1;
  }
  if (param_3 != iVar4) {
    piVar10[1] = (int)param_1;
  }
  *param_1 = param_3;
  *(int **)(param_3 + 8) = param_1;
  piVar10 = (int *)param_1[2];
  *(undefined1 *)(param_1 + 3) = 1;
  iVar8 = *piVar10;
  *(undefined1 *)(piVar10 + 3) = 0;
  iVar4 = *(int *)(iVar8 + 4);
  *piVar10 = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = piVar10;
  }
  piVar1 = (int *)piVar10[2];
  *(int **)(iVar8 + 8) = piVar1;
  piVar5 = (int *)*piVar1;
  if (piVar5 == piVar10) {
    *piVar1 = iVar8;
  }
  if (piVar5 != piVar10) {
    piVar1[1] = iVar8;
  }
  *(int **)(iVar8 + 4) = piVar10;
  piVar10[2] = iVar8;
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r8;
  puVar2 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[8] = 0;
    *puVar2 = 0x2cd132c0;
    *(undefined1 *)(puVar2 + 6) = 0;
  }
  piVar10 = *(int **)(unaff_r5 + 0x60);
  piVar5 = unaff_r6;
  piVar1 = unaff_r6;
  if (piVar10 != (int *)0x0) {
    uVar11 = piVar10[4];
    do {
      piVar5 = piVar10;
      if (uVar11 < 0x2cd11385) {
        if (0x2cd11383 < uVar11) {
          if (*piVar1 != 0) {
            piVar10 = (int *)(*piVar1 + 0x10);
            goto LAB_0c3acddc;
          }
          break;
        }
        piVar12 = (int *)piVar10[1];
        piVar1 = piVar10 + 1;
      }
      else {
        piVar12 = (int *)*piVar10;
        piVar1 = piVar10;
      }
      if (piVar12 == (int *)0x0) break;
      uVar11 = piVar12[4];
      piVar10 = piVar12;
    } while( true );
  }
  piVar12 = (int *)FUN_0c689664(0x18);
  piVar10 = piVar12 + 4;
  if (piVar10 != (int *)0x0) {
    piVar12[4] = 0x2cd11384;
    piVar12[5] = 0;
  }
  piVar12[2] = (int)piVar5;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar1 = (int)piVar12;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar12 = (int *)*piVar1;
  }
  piVar1 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar1 == piVar12;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar9 = (undefined1)iVar4;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar5 = (int *)piVar12[2];
      if ((char)piVar5[3] != '\0') break;
      piVar13 = (int *)piVar5[2];
      piVar6 = (int *)*piVar13;
      if (piVar5 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar5 != piVar12) {
            piVar1 = (int *)piVar5[1];
            iVar4 = *piVar1;
            piVar5[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar13 = (int *)piVar5[2];
            }
            piVar1[2] = (int)piVar13;
            piVar12 = (int *)*piVar13;
            if (piVar5 == piVar12) {
              *piVar13 = (int)piVar1;
            }
            if (piVar5 != piVar12) {
              piVar13[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar13 = (int *)piVar1[2];
            piVar5 = piVar1;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar8 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar1 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar1;
          piVar5 = (int *)*piVar1;
          if (piVar5 == piVar13) {
            *piVar1 = iVar8;
          }
          if (piVar5 != piVar13) {
            piVar1[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar5 == piVar12) {
          iVar4 = piVar12[1];
          *piVar5 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
            piVar13 = (int *)piVar5[2];
          }
          piVar12[2] = (int)piVar13;
          piVar1 = (int *)*piVar13;
          if (piVar5 == piVar1) {
            *piVar13 = (int)piVar12;
          }
          if (piVar5 != piVar1) {
            piVar13[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar5;
          piVar5[2] = (int)piVar12;
          piVar13 = (int *)piVar12[2];
          piVar5 = piVar12;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar1 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar4 = *piVar1;
        piVar13[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar13;
        }
        puVar7 = (undefined4 *)piVar13[2];
        piVar1[2] = (int)puVar7;
        piVar5 = (int *)*puVar7;
        if (piVar5 == piVar13) {
          *puVar7 = piVar1;
        }
        if (piVar5 != piVar13) {
          puVar7[1] = piVar1;
        }
        *piVar1 = (int)piVar13;
        piVar13[2] = (int)piVar1;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar1 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar12 = piVar13;
    } while (piVar1 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acddc:
  piVar10[1] = (int)puVar2;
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
  piVar10 = *(int **)(unaff_r5 + 0x60);
  piVar5 = unaff_r6;
  piVar1 = unaff_r6;
  if (piVar10 != (int *)0x0) {
    uVar11 = piVar10[4];
    do {
      piVar5 = piVar10;
      if (uVar11 < 0x2cd1139d) {
        if (0x2cd1139b < uVar11) {
          if (*piVar1 != 0) {
            piVar10 = (int *)(*piVar1 + 0x10);
            goto LAB_0c3acf1c;
          }
          break;
        }
        piVar12 = (int *)piVar10[1];
        piVar1 = piVar10 + 1;
      }
      else {
        piVar12 = (int *)*piVar10;
        piVar1 = piVar10;
      }
      if (piVar12 == (int *)0x0) break;
      uVar11 = piVar12[4];
      piVar10 = piVar12;
    } while( true );
  }
  piVar12 = (int *)FUN_0c689664(0x18);
  piVar10 = piVar12 + 4;
  if (piVar10 != (int *)0x0) {
    piVar12[4] = 0x2cd1139c;
    piVar12[5] = 0;
  }
  piVar12[2] = (int)piVar5;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar1 = (int)piVar12;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar12 = (int *)*piVar1;
  }
  piVar1 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar1 == piVar12;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar9 = (undefined1)iVar4;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar5 = (int *)piVar12[2];
      if ((char)piVar5[3] != '\0') break;
      piVar13 = (int *)piVar5[2];
      piVar6 = (int *)*piVar13;
      if (piVar5 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar5 != piVar12) {
            piVar1 = (int *)piVar5[1];
            iVar4 = *piVar1;
            piVar5[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar13 = (int *)piVar5[2];
            }
            piVar1[2] = (int)piVar13;
            piVar12 = (int *)*piVar13;
            if (piVar5 == piVar12) {
              *piVar13 = (int)piVar1;
            }
            if (piVar5 != piVar12) {
              piVar13[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar13 = (int *)piVar1[2];
            piVar5 = piVar1;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar8 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar1 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar1;
          piVar5 = (int *)*piVar1;
          if (piVar5 == piVar13) {
            *piVar1 = iVar8;
          }
          if (piVar5 != piVar13) {
            piVar1[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar5 == piVar12) {
          iVar4 = piVar12[1];
          *piVar5 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
            piVar13 = (int *)piVar5[2];
          }
          piVar12[2] = (int)piVar13;
          piVar1 = (int *)*piVar13;
          if (piVar5 == piVar1) {
            *piVar13 = (int)piVar12;
          }
          if (piVar5 != piVar1) {
            piVar13[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar5;
          piVar5[2] = (int)piVar12;
          piVar13 = (int *)piVar12[2];
          piVar5 = piVar12;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar1 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar4 = *piVar1;
        piVar13[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar13;
        }
        puVar7 = (undefined4 *)piVar13[2];
        piVar1[2] = (int)puVar7;
        piVar5 = (int *)*puVar7;
        if (piVar5 == piVar13) {
          *puVar7 = piVar1;
        }
        if (piVar5 != piVar13) {
          puVar7[1] = piVar1;
        }
        *piVar1 = (int)piVar13;
        piVar13[2] = (int)piVar1;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar1 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar12 = piVar13;
    } while (piVar1 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acf1c:
  piVar10[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[8] = 0xffffffff;
    *puVar2 = 0x2cd13480;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = FUN_0c22965c(0x2cd46504,0,unaff_r7 + 4,3);
    puVar2[8] = uVar3;
  }
  piVar10 = *(int **)(unaff_r5 + 0x60);
  piVar5 = unaff_r6;
  piVar1 = unaff_r6;
  if (piVar10 != (int *)0x0) {
    uVar11 = piVar10[4];
    do {
      piVar5 = piVar10;
      if (uVar11 < 0x2cd11355) {
        if (0x2cd11353 < uVar11) {
          if (*piVar1 != 0) {
            piVar10 = (int *)(*piVar1 + 0x10);
            goto LAB_0c3ad080;
          }
          break;
        }
        piVar12 = (int *)piVar10[1];
        piVar1 = piVar10 + 1;
      }
      else {
        piVar12 = (int *)*piVar10;
        piVar1 = piVar10;
      }
      if (piVar12 == (int *)0x0) break;
      uVar11 = piVar12[4];
      piVar10 = piVar12;
    } while( true );
  }
  piVar12 = (int *)FUN_0c689664(0x18);
  piVar10 = piVar12 + 4;
  if (piVar10 != (int *)0x0) {
    piVar12[4] = 0x2cd11354;
    piVar12[5] = 0;
  }
  piVar12[2] = (int)piVar5;
  *piVar12 = 0;
  piVar12[1] = 0;
  *piVar1 = (int)piVar12;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar12 = (int *)*piVar1;
  }
  piVar1 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar1 == piVar12;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar9 = (undefined1)iVar4;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar5 = (int *)piVar12[2];
      if ((char)piVar5[3] != '\0') break;
      piVar13 = (int *)piVar5[2];
      piVar6 = (int *)*piVar13;
      if (piVar5 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar5 != piVar12) {
            piVar1 = (int *)piVar5[1];
            iVar4 = *piVar1;
            piVar5[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar13 = (int *)piVar5[2];
            }
            piVar1[2] = (int)piVar13;
            piVar12 = (int *)*piVar13;
            if (piVar5 == piVar12) {
              *piVar13 = (int)piVar1;
            }
            if (piVar5 != piVar12) {
              piVar13[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar13 = (int *)piVar1[2];
            piVar5 = piVar1;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar8 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar1 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar1;
          piVar5 = (int *)*piVar1;
          if (piVar5 == piVar13) {
            *piVar1 = iVar8;
          }
          if (piVar5 != piVar13) {
            piVar1[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar5 == piVar12) {
          iVar4 = piVar12[1];
          *piVar5 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
            piVar13 = (int *)piVar5[2];
          }
          piVar12[2] = (int)piVar13;
          piVar1 = (int *)*piVar13;
          if (piVar5 == piVar1) {
            *piVar13 = (int)piVar12;
          }
          if (piVar5 != piVar1) {
            piVar13[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar5;
          piVar5[2] = (int)piVar12;
          piVar13 = (int *)piVar12[2];
          piVar5 = piVar12;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar1 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar4 = *piVar1;
        piVar13[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar13;
        }
        puVar7 = (undefined4 *)piVar13[2];
        piVar1[2] = (int)puVar7;
        piVar5 = (int *)*puVar7;
        if (piVar5 == piVar13) {
          *puVar7 = piVar1;
        }
        if (piVar5 != piVar13) {
          puVar7[1] = piVar1;
        }
        *piVar1 = (int)piVar13;
        piVar13[2] = (int)piVar1;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar1 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar12 = piVar13;
    } while (piVar1 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3ad080:
  piVar10[1] = (int)puVar2;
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
  piVar1 = *(int **)(unaff_r5 + 0x60);
  piVar10 = unaff_r6;
  if (piVar1 != (int *)0x0) {
    uVar11 = piVar1[4];
    do {
      unaff_r6 = piVar1;
      if (uVar11 < 0x2cd4644d) {
        if (0x2cd4644b < uVar11) {
          if (*piVar10 != 0) {
            *(undefined4 **)(*piVar10 + 0x14) = puVar2;
            return;
          }
          break;
        }
        piVar1 = (int *)unaff_r6[1];
        piVar10 = unaff_r6 + 1;
      }
      else {
        piVar1 = (int *)*unaff_r6;
        piVar10 = unaff_r6;
      }
      if (piVar1 == (int *)0x0) break;
      uVar11 = piVar1[4];
    } while( true );
  }
  piVar1 = (int *)FUN_0c689664(0x18);
  if (piVar1 != (int *)0xfffffff0) {
    piVar1[4] = 0x2cd4644c;
    piVar1[5] = 0;
  }
  piVar1[2] = (int)unaff_r6;
  *piVar1 = 0;
  piVar1[1] = 0;
  *piVar10 = (int)piVar1;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  piVar5 = piVar1;
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar5 = (int *)*piVar10;
  }
  piVar10 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar10 == piVar5;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar9 = (undefined1)iVar4;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar5 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar12 = (int *)piVar5[2];
      if ((char)piVar12[3] != '\0') break;
      piVar13 = (int *)piVar12[2];
      piVar6 = (int *)*piVar13;
      if (piVar12 == piVar6) {
        iVar4 = piVar13[1];
        if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
          if ((int *)*piVar12 != piVar5) {
            piVar10 = (int *)piVar12[1];
            iVar4 = *piVar10;
            piVar12[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar10[2] = (int)piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar12 == piVar5) {
              *piVar13 = (int)piVar10;
            }
            if (piVar12 != piVar5) {
              piVar13[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar12;
            piVar12[2] = (int)piVar10;
            piVar13 = (int *)piVar10[2];
            piVar12 = piVar10;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          iVar8 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          piVar5 = (int *)piVar13[2];
          *(int **)(iVar8 + 8) = piVar5;
          piVar10 = (int *)*piVar5;
          if (piVar10 == piVar13) {
            *piVar5 = iVar8;
          }
          if (piVar10 != piVar13) {
            piVar5[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar13;
          piVar13[2] = iVar8;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar10 == piVar13;
        *(undefined1 *)(iVar4 + 0xc) = 1;
      }
      else {
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar12 == piVar5) {
            iVar4 = piVar5[1];
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar5[2] = (int)piVar13;
            piVar10 = (int *)*piVar13;
            if (piVar12 == piVar10) {
              *piVar13 = (int)piVar5;
            }
            if (piVar12 != piVar10) {
              piVar13[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar12;
            piVar12[2] = (int)piVar5;
            piVar13 = (int *)piVar5[2];
            piVar12 = piVar5;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar10 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar4 = *piVar10;
          piVar13[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
          }
          puVar7 = (undefined4 *)piVar13[2];
          piVar10[2] = (int)puVar7;
          piVar5 = (int *)*puVar7;
          if (piVar5 == piVar13) {
            *puVar7 = piVar10;
          }
          if (piVar5 != piVar13) {
            puVar7[1] = piVar10;
          }
          *piVar10 = (int)piVar13;
          piVar13[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar10 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
      }
      piVar5 = piVar13;
    } while (piVar10 != piVar13);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar1[5] = (int)puVar2;
  return;
}


