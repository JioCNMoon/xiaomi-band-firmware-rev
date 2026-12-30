// FUN_0c3acda4 @ 0xc3acda4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3acda4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int in_r12;
  bool bVar14;
  
  piVar1 = *(int **)(param_4 + 8);
  *(int **)(param_3 + 8) = piVar1;
  iVar4 = *piVar1;
  if (iVar4 == param_4) {
    *piVar1 = param_3;
  }
  if (iVar4 != param_4) {
    piVar1[1] = param_3;
  }
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r9;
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
  piVar1 = *(int **)(unaff_r5 + 0x60);
  piVar7 = unaff_r6;
  piVar13 = unaff_r6;
  if (piVar1 != (int *)0x0) {
    uVar10 = piVar1[4];
    do {
      piVar7 = piVar1;
      if (uVar10 < 0x2cd1139d) {
        if (0x2cd1139b < uVar10) {
          if (*piVar13 != 0) {
            piVar1 = (int *)(*piVar13 + 0x10);
            goto LAB_0c3acf1c;
          }
          break;
        }
        piVar11 = (int *)piVar1[1];
        piVar13 = piVar1 + 1;
      }
      else {
        piVar11 = (int *)*piVar1;
        piVar13 = piVar1;
      }
      if (piVar11 == (int *)0x0) break;
      uVar10 = piVar11[4];
      piVar1 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar1 = piVar11 + 4;
  if (piVar1 != (int *)0x0) {
    piVar11[4] = 0x2cd1139c;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar7;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar13 = (int)piVar11;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar11 = (int *)*piVar13;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar13 == piVar11;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar9 = (undefined1)iVar4;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar7 = (int *)piVar11[2];
      if ((char)piVar7[3] != '\0') break;
      piVar12 = (int *)piVar7[2];
      piVar5 = (int *)*piVar12;
      if (piVar7 == piVar5) {
        piVar5 = (int *)piVar12[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar7 != piVar11) {
            piVar13 = (int *)piVar7[1];
            iVar4 = *piVar13;
            piVar7[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar7;
              piVar12 = (int *)piVar7[2];
            }
            piVar13[2] = (int)piVar12;
            piVar11 = (int *)*piVar12;
            if (piVar7 == piVar11) {
              *piVar12 = (int)piVar13;
            }
            if (piVar7 != piVar11) {
              piVar12[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar7;
            piVar7[2] = (int)piVar13;
            piVar12 = (int *)piVar13[2];
            piVar7 = piVar13;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar8 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar12 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          piVar13 = (int *)piVar12[2];
          *(int **)(iVar8 + 8) = piVar13;
          piVar7 = (int *)*piVar13;
          if (piVar7 == piVar12) {
            *piVar13 = iVar8;
          }
          if (piVar7 != piVar12) {
            piVar13[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar12;
          piVar12[2] = iVar8;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar7 == piVar11) {
          iVar4 = piVar11[1];
          *piVar7 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar7;
            piVar12 = (int *)piVar7[2];
          }
          piVar11[2] = (int)piVar12;
          piVar13 = (int *)*piVar12;
          if (piVar7 == piVar13) {
            *piVar12 = (int)piVar11;
          }
          if (piVar7 != piVar13) {
            piVar12[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar7;
          piVar7[2] = (int)piVar11;
          piVar12 = (int *)piVar11[2];
          piVar7 = piVar11;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar13 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar4 = *piVar13;
        piVar12[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar12;
        }
        puVar6 = (undefined4 *)piVar12[2];
        piVar13[2] = (int)puVar6;
        piVar7 = (int *)*puVar6;
        if (piVar7 == piVar12) {
          *puVar6 = piVar13;
        }
        if (piVar7 != piVar12) {
          puVar6[1] = piVar13;
        }
        *piVar13 = (int)piVar12;
        piVar12[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar13 == piVar12;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar11 = piVar12;
    } while (piVar13 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3acf1c:
  piVar1[1] = (int)puVar2;
  puVar2 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar2[8] = 0xffffffff;
    *puVar2 = 0x2cd13480;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar3 = FUN_0c22965c(0x2cd46504,0,unaff_r7 + 4,3);
    puVar2[8] = uVar3;
  }
  piVar1 = *(int **)(unaff_r5 + 0x60);
  piVar7 = unaff_r6;
  piVar13 = unaff_r6;
  if (piVar1 != (int *)0x0) {
    uVar10 = piVar1[4];
    do {
      piVar7 = piVar1;
      if (uVar10 < 0x2cd11355) {
        if (0x2cd11353 < uVar10) {
          if (*piVar13 != 0) {
            piVar1 = (int *)(*piVar13 + 0x10);
            goto LAB_0c3ad080;
          }
          break;
        }
        piVar11 = (int *)piVar1[1];
        piVar13 = piVar1 + 1;
      }
      else {
        piVar11 = (int *)*piVar1;
        piVar13 = piVar1;
      }
      if (piVar11 == (int *)0x0) break;
      uVar10 = piVar11[4];
      piVar1 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar1 = piVar11 + 4;
  if (piVar1 != (int *)0x0) {
    piVar11[4] = 0x2cd11354;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar7;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar13 = (int)piVar11;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar11 = (int *)*piVar13;
  }
  piVar13 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar13 == piVar11;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar9 = (undefined1)iVar4;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar7 = (int *)piVar11[2];
      if ((char)piVar7[3] != '\0') break;
      piVar12 = (int *)piVar7[2];
      piVar5 = (int *)*piVar12;
      if (piVar7 == piVar5) {
        piVar5 = (int *)piVar12[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar7 != piVar11) {
            piVar13 = (int *)piVar7[1];
            iVar4 = *piVar13;
            piVar7[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar7;
              piVar12 = (int *)piVar7[2];
            }
            piVar13[2] = (int)piVar12;
            piVar11 = (int *)*piVar12;
            if (piVar7 == piVar11) {
              *piVar12 = (int)piVar13;
            }
            if (piVar7 != piVar11) {
              piVar12[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar7;
            piVar7[2] = (int)piVar13;
            piVar12 = (int *)piVar13[2];
            piVar7 = piVar13;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar8 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar12 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          piVar13 = (int *)piVar12[2];
          *(int **)(iVar8 + 8) = piVar13;
          piVar7 = (int *)*piVar13;
          if (piVar7 == piVar12) {
            *piVar13 = iVar8;
          }
          if (piVar7 != piVar12) {
            piVar13[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar12;
          piVar12[2] = iVar8;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar7 == piVar11) {
          iVar4 = piVar11[1];
          *piVar7 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar7;
            piVar12 = (int *)piVar7[2];
          }
          piVar11[2] = (int)piVar12;
          piVar13 = (int *)*piVar12;
          if (piVar7 == piVar13) {
            *piVar12 = (int)piVar11;
          }
          if (piVar7 != piVar13) {
            piVar12[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar7;
          piVar7[2] = (int)piVar11;
          piVar12 = (int *)piVar11[2];
          piVar7 = piVar11;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar13 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar4 = *piVar13;
        piVar12[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar12;
        }
        puVar6 = (undefined4 *)piVar12[2];
        piVar13[2] = (int)puVar6;
        piVar7 = (int *)*puVar6;
        if (piVar7 == piVar12) {
          *puVar6 = piVar13;
        }
        if (piVar7 != piVar12) {
          puVar6[1] = piVar13;
        }
        *piVar13 = (int)piVar12;
        piVar12[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar13 == piVar12;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar11 = piVar12;
    } while (piVar13 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3ad080:
  piVar1[1] = (int)puVar2;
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
  piVar1 = unaff_r6;
  if (piVar13 != (int *)0x0) {
    uVar10 = piVar13[4];
    do {
      unaff_r6 = piVar13;
      if (uVar10 < 0x2cd4644d) {
        if (0x2cd4644b < uVar10) {
          if (*piVar1 != 0) {
            *(undefined4 **)(*piVar1 + 0x14) = puVar2;
            return;
          }
          break;
        }
        piVar13 = (int *)unaff_r6[1];
        piVar1 = unaff_r6 + 1;
      }
      else {
        piVar13 = (int *)*unaff_r6;
        piVar1 = unaff_r6;
      }
      if (piVar13 == (int *)0x0) break;
      uVar10 = piVar13[4];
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
  *piVar1 = (int)piVar13;
  iVar4 = **(int **)(unaff_r5 + 0x5c);
  piVar7 = piVar13;
  if (iVar4 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar4;
    piVar7 = (int *)*piVar1;
  }
  piVar1 = *(int **)(unaff_r5 + 0x60);
  bVar14 = piVar1 == piVar7;
  if (bVar14) {
    iVar4 = 1;
  }
  uVar9 = (undefined1)iVar4;
  if (!bVar14) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar9;
  if (!bVar14) {
    do {
      piVar11 = (int *)piVar7[2];
      if ((char)piVar11[3] != '\0') break;
      piVar12 = (int *)piVar11[2];
      piVar5 = (int *)*piVar12;
      if (piVar11 == piVar5) {
        iVar4 = piVar12[1];
        if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
          if ((int *)*piVar11 != piVar7) {
            piVar1 = (int *)piVar11[1];
            iVar4 = *piVar1;
            piVar11[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar1[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar11 == piVar7) {
              *piVar12 = (int)piVar1;
            }
            if (piVar11 != piVar7) {
              piVar12[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar11;
            piVar11[2] = (int)piVar1;
            piVar12 = (int *)piVar1[2];
            piVar11 = piVar1;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar8 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar4 = *(int *)(iVar8 + 4);
          *piVar12 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          piVar7 = (int *)piVar12[2];
          *(int **)(iVar8 + 8) = piVar7;
          piVar1 = (int *)*piVar7;
          if (piVar1 == piVar12) {
            *piVar7 = iVar8;
          }
          if (piVar1 != piVar12) {
            piVar7[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar12;
          piVar12[2] = iVar8;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar1 == piVar12;
        *(undefined1 *)(iVar4 + 0xc) = 1;
      }
      else {
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar11 == piVar7) {
            iVar4 = piVar7[1];
            *piVar11 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar12;
            piVar1 = (int *)*piVar12;
            if (piVar11 == piVar1) {
              *piVar12 = (int)piVar7;
            }
            if (piVar11 != piVar1) {
              piVar12[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar12 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar1 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar4 = *piVar1;
          piVar12[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          puVar6 = (undefined4 *)piVar12[2];
          piVar1[2] = (int)puVar6;
          piVar7 = (int *)*puVar6;
          if (piVar7 == piVar12) {
            *puVar6 = piVar1;
          }
          if (piVar7 != piVar12) {
            puVar6[1] = piVar1;
          }
          *piVar1 = (int)piVar12;
          piVar12[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar1 == piVar12;
        *(undefined1 *)(piVar5 + 3) = 1;
      }
      piVar7 = piVar12;
    } while (piVar1 != piVar12);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar13[5] = (int)puVar2;
  return;
}


