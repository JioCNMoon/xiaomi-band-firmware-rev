// FUN_0c5b262c @ 0xc5b262c  (thumb)

void FUN_0c5b262c(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 unaff_r9;
  int in_r12;
  int *piVar12;
  char in_ZR;
  bool bVar13;
  
  if (in_ZR == '\0') {
    param_1[4] = 0x2cdbc28c;
    *(undefined4 *)(in_r12 + 4) = 0;
  }
  param_1[2] = unaff_r4;
  *param_1 = 0;
  param_1[1] = 0;
  *unaff_r8 = param_1;
  iVar8 = **(int **)(unaff_r5 + 100);
  if (iVar8 != 0) {
    *(int *)(unaff_r5 + 100) = iVar8;
    param_1 = (int *)*unaff_r8;
  }
  piVar12 = *(int **)(unaff_r5 + 0x68);
  bVar13 = piVar12 == param_1;
  if (bVar13) {
    iVar8 = 1;
  }
  uVar7 = (undefined1)iVar8;
  if (!bVar13) {
    uVar7 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar7;
  if (!bVar13) {
    do {
      piVar2 = (int *)param_1[2];
      if ((char)piVar2[3] != '\0') break;
      piVar9 = (int *)piVar2[2];
      piVar4 = (int *)*piVar9;
      if (piVar2 == piVar4) {
        piVar4 = (int *)piVar9[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar2 != param_1) {
            piVar12 = (int *)piVar2[1];
            iVar8 = *piVar12;
            piVar2[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar2;
              piVar9 = (int *)piVar2[2];
            }
            piVar12[2] = (int)piVar9;
            piVar4 = (int *)*piVar9;
            if (piVar2 == piVar4) {
              *piVar9 = (int)piVar12;
            }
            if (piVar2 != piVar4) {
              piVar9[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar2;
            piVar2[2] = (int)piVar12;
            piVar9 = (int *)piVar12[2];
            piVar2 = piVar12;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar5 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *(int *)(iVar5 + 4);
          *piVar9 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          piVar12 = (int *)piVar9[2];
          *(int **)(iVar5 + 8) = piVar12;
          piVar2 = (int *)*piVar12;
          if (piVar2 == piVar9) {
            *piVar12 = iVar5;
          }
          if (piVar2 != piVar9) {
            piVar12[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar9;
          piVar9[2] = iVar5;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar2 == param_1) {
          iVar8 = param_1[1];
          *piVar2 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar2;
            piVar9 = (int *)piVar2[2];
          }
          param_1[2] = (int)piVar9;
          piVar12 = (int *)*piVar9;
          if (piVar2 == piVar12) {
            *piVar9 = (int)param_1;
          }
          if (piVar2 != piVar12) {
            piVar9[1] = (int)param_1;
          }
          param_1[1] = (int)piVar2;
          piVar2[2] = (int)param_1;
          piVar9 = (int *)param_1[2];
          piVar2 = param_1;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar12 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar8 = *piVar12;
        piVar9[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar9;
        }
        puVar1 = (undefined4 *)piVar9[2];
        piVar12[2] = (int)puVar1;
        piVar2 = (int *)*puVar1;
        if (piVar2 == piVar9) {
          *puVar1 = piVar12;
        }
        if (piVar2 != piVar9) {
          puVar1[1] = piVar12;
        }
        *piVar12 = (int)piVar9;
        piVar9[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar12 == piVar9;
      *(undefined1 *)(piVar4 + 3) = 1;
      param_1 = piVar9;
    } while (piVar12 != piVar9);
  }
  *(int *)(unaff_r5 + 0x6c) = *(int *)(unaff_r5 + 0x6c) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r9;
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c5acb4c();
    *(undefined1 *)(puVar1 + 6) = 0;
    *puVar1 = 0x2cdbe79c;
  }
  piVar12 = *(int **)(unaff_r5 + 0x68);
  piVar4 = unaff_r6;
  piVar2 = unaff_r6;
  if (piVar12 != (int *)0x0) {
    uVar10 = piVar12[4];
    do {
      piVar4 = piVar12;
      if (uVar10 < 0x2cdbc295) {
        if (0x2cdbc293 < uVar10) {
          if (*piVar2 != 0) {
            piVar12 = (int *)(*piVar2 + 0x10);
            goto LAB_0c5b285a;
          }
          break;
        }
        piVar9 = (int *)piVar12[1];
        piVar2 = piVar12 + 1;
      }
      else {
        piVar9 = (int *)*piVar12;
        piVar2 = piVar12;
      }
      if (piVar9 == (int *)0x0) break;
      uVar10 = piVar9[4];
      piVar12 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c9c1e5c(0x18);
  piVar12 = piVar9 + 4;
  if (piVar12 != (int *)0x0) {
    piVar9[4] = 0x2cdbc294;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar4;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar2 = (int)piVar9;
  iVar8 = **(int **)(unaff_r5 + 100);
  if (iVar8 != 0) {
    *(int *)(unaff_r5 + 100) = iVar8;
    piVar9 = (int *)*piVar2;
  }
  piVar2 = *(int **)(unaff_r5 + 0x68);
  bVar13 = piVar2 == piVar9;
  if (bVar13) {
    iVar8 = 1;
  }
  uVar7 = (undefined1)iVar8;
  if (!bVar13) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar7;
  if (!bVar13) {
    do {
      piVar4 = (int *)piVar9[2];
      if ((char)piVar4[3] != '\0') break;
      piVar11 = (int *)piVar4[2];
      piVar6 = (int *)*piVar11;
      if (piVar4 == piVar6) {
        piVar6 = (int *)piVar11[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar4 != piVar9) {
            piVar2 = (int *)piVar4[1];
            iVar8 = *piVar2;
            piVar4[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar4;
              piVar11 = (int *)piVar4[2];
            }
            piVar2[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar4 == piVar9) {
              *piVar11 = (int)piVar2;
            }
            if (piVar4 != piVar9) {
              piVar11[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar4;
            piVar4[2] = (int)piVar2;
            piVar11 = (int *)piVar2[2];
            piVar4 = piVar2;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar5 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar8 = *(int *)(iVar5 + 4);
          *piVar11 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar11;
          }
          piVar2 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar2;
          piVar4 = (int *)*piVar2;
          if (piVar4 == piVar11) {
            *piVar2 = iVar5;
          }
          if (piVar4 != piVar11) {
            piVar2[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar11;
          piVar11[2] = iVar5;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar4 == piVar9) {
          iVar8 = piVar9[1];
          *piVar4 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar4;
            piVar11 = (int *)piVar4[2];
          }
          piVar9[2] = (int)piVar11;
          piVar2 = (int *)*piVar11;
          if (piVar4 == piVar2) {
            *piVar11 = (int)piVar9;
          }
          if (piVar4 != piVar2) {
            piVar11[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar4;
          piVar4[2] = (int)piVar9;
          piVar11 = (int *)piVar9[2];
          piVar4 = piVar9;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar2 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar8 = *piVar2;
        piVar11[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar11;
        }
        puVar3 = (undefined4 *)piVar11[2];
        piVar2[2] = (int)puVar3;
        piVar4 = (int *)*puVar3;
        if (piVar4 == piVar11) {
          *puVar3 = piVar2;
        }
        if (piVar4 != piVar11) {
          puVar3[1] = piVar2;
        }
        *piVar2 = (int)piVar11;
        piVar11[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar2 == piVar11;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar9 = piVar11;
    } while (piVar2 != piVar11);
  }
  *(int *)(unaff_r5 + 0x6c) = *(int *)(unaff_r5 + 0x6c) + 1;
LAB_0c5b285a:
  piVar12[1] = (int)puVar1;
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c5acb4c();
    *puVar1 = 0x2cdbe8f0;
  }
  piVar2 = *(int **)(unaff_r5 + 0x68);
  piVar12 = unaff_r6;
  if (piVar2 != (int *)0x0) {
    uVar10 = piVar2[4];
    do {
      unaff_r6 = piVar2;
      if (uVar10 < 0x2cdbc255) {
        if (0x2cdbc253 < uVar10) {
          if (*piVar12 != 0) {
            *(undefined4 **)(*piVar12 + 0x14) = puVar1;
            return;
          }
          break;
        }
        piVar2 = (int *)unaff_r6[1];
        piVar12 = unaff_r6 + 1;
      }
      else {
        piVar2 = (int *)*unaff_r6;
        piVar12 = unaff_r6;
      }
      if (piVar2 == (int *)0x0) break;
      uVar10 = piVar2[4];
    } while( true );
  }
  piVar2 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar2 != (int *)0xfffffff0) {
    piVar2[4] = 0x2cdbc254;
    piVar2[5] = 0;
  }
  piVar2[2] = (int)unaff_r6;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar12 = (int)piVar2;
  iVar8 = **(int **)(unaff_r5 + 100);
  piVar4 = piVar2;
  if (iVar8 != 0) {
    *(int *)(unaff_r5 + 100) = iVar8;
    piVar4 = (int *)*piVar12;
  }
  piVar12 = *(int **)(unaff_r5 + 0x68);
  bVar13 = piVar12 == piVar4;
  if (bVar13) {
    iVar8 = 1;
  }
  uVar7 = (undefined1)iVar8;
  if (!bVar13) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar7;
  if (!bVar13) {
    do {
      piVar9 = (int *)piVar4[2];
      if ((char)piVar9[3] != '\0') break;
      piVar11 = (int *)piVar9[2];
      piVar6 = (int *)*piVar11;
      if (piVar9 == piVar6) {
        iVar8 = piVar11[1];
        if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
          if ((int *)*piVar9 != piVar4) {
            piVar12 = (int *)piVar9[1];
            iVar8 = *piVar12;
            piVar9[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
              piVar11 = (int *)piVar9[2];
            }
            piVar12[2] = (int)piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar9 == piVar4) {
              *piVar11 = (int)piVar12;
            }
            if (piVar9 != piVar4) {
              piVar11[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar9;
            piVar9[2] = (int)piVar12;
            piVar11 = (int *)piVar12[2];
            piVar9 = piVar12;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar5 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar8 = *(int *)(iVar5 + 4);
          *piVar11 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar11;
          }
          piVar4 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar4;
          piVar12 = (int *)*piVar4;
          if (piVar12 == piVar11) {
            *piVar4 = iVar5;
          }
          if (piVar12 != piVar11) {
            piVar4[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar11;
          piVar11[2] = iVar5;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar12 == piVar11;
        *(undefined1 *)(iVar8 + 0xc) = 1;
      }
      else {
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar9 == piVar4) {
            iVar8 = piVar4[1];
            *piVar9 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
              piVar11 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar11;
            piVar12 = (int *)*piVar11;
            if (piVar9 == piVar12) {
              *piVar11 = (int)piVar4;
            }
            if (piVar9 != piVar12) {
              piVar11[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar11 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar12 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar8 = *piVar12;
          piVar11[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar11;
          }
          puVar3 = (undefined4 *)piVar11[2];
          piVar12[2] = (int)puVar3;
          piVar4 = (int *)*puVar3;
          if (piVar4 == piVar11) {
            *puVar3 = piVar12;
          }
          if (piVar4 != piVar11) {
            puVar3[1] = piVar12;
          }
          *piVar12 = (int)piVar11;
          piVar11[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar12 == piVar11;
        *(undefined1 *)(piVar6 + 3) = 1;
      }
      piVar4 = piVar11;
    } while (piVar12 != piVar11);
  }
  *(int *)(unaff_r5 + 0x6c) = *(int *)(unaff_r5 + 0x6c) + 1;
  piVar2[5] = (int)puVar1;
  return;
}


