// FUN_0c3ae404 @ 0xc3ae404  (thumb)

void FUN_0c3ae404(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int unaff_r4;
  int *unaff_r5;
  int *piVar11;
  int *piVar12;
  int *unaff_r6;
  int unaff_r9;
  bool bVar13;
  
  while (piVar12 = unaff_r5, param_4 != (int *)0x0) {
    while (unaff_r5 = param_4, (uint)unaff_r5[4] <= param_3) {
      if (param_3 <= (uint)unaff_r5[4]) {
        if (*piVar12 == 0) goto LAB_0c3ae5ec;
        piVar11 = (int *)(*piVar12 + 0x10);
        goto LAB_0c3ae864;
      }
      piVar12 = unaff_r5 + 1;
      param_4 = (int *)unaff_r5[1];
      if ((int *)unaff_r5[1] == (int *)0x0) goto LAB_0c3ae5ec;
    }
    param_4 = (int *)*unaff_r5;
  }
LAB_0c3ae5ec:
  piVar2 = (int *)FUN_0c689664(0x18);
  piVar11 = piVar2 + 4;
  if (piVar11 != (int *)0x0) {
    piVar2[4] = 0x2cd11314;
    piVar2[5] = 0;
  }
  piVar2[2] = (int)unaff_r5;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar12 = (int)piVar2;
  iVar9 = **(int **)(unaff_r4 + 0x5c);
  if (iVar9 != 0) {
    *(int *)(unaff_r4 + 0x5c) = iVar9;
    piVar2 = (int *)*piVar12;
  }
  piVar12 = *(int **)(unaff_r4 + 0x60);
  bVar13 = piVar12 == piVar2;
  if (bVar13) {
    iVar9 = 1;
  }
  uVar7 = (undefined1)iVar9;
  if (!bVar13) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar7;
  if (!bVar13) {
    do {
      piVar3 = (int *)piVar2[2];
      if ((char)piVar3[3] != '\0') break;
      piVar10 = (int *)piVar3[2];
      piVar5 = (int *)*piVar10;
      if (piVar3 == piVar5) {
        piVar5 = (int *)piVar10[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar3 != piVar2) {
            piVar12 = (int *)piVar3[1];
            iVar9 = *piVar12;
            piVar3[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar3;
              piVar10 = (int *)piVar3[2];
            }
            piVar12[2] = (int)piVar10;
            piVar2 = (int *)*piVar10;
            if (piVar3 == piVar2) {
              *piVar10 = (int)piVar12;
            }
            if (piVar3 != piVar2) {
              piVar10[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar3;
            piVar3[2] = (int)piVar12;
            piVar10 = (int *)piVar12[2];
            piVar3 = piVar12;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar6 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *(int *)(iVar6 + 4);
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          piVar12 = (int *)piVar10[2];
          *(int **)(iVar6 + 8) = piVar12;
          piVar2 = (int *)*piVar12;
          if (piVar2 == piVar10) {
            *piVar12 = iVar6;
          }
          if (piVar2 != piVar10) {
            piVar12[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar10;
          piVar10[2] = iVar6;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar3 == piVar2) {
          iVar9 = piVar2[1];
          *piVar3 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar3;
            piVar10 = (int *)piVar3[2];
          }
          piVar2[2] = (int)piVar10;
          piVar12 = (int *)*piVar10;
          if (piVar3 == piVar12) {
            *piVar10 = (int)piVar2;
          }
          if (piVar3 != piVar12) {
            piVar10[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar3;
          piVar3[2] = (int)piVar2;
          piVar10 = (int *)piVar2[2];
          piVar3 = piVar2;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar12 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar9 = *piVar12;
        piVar10[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar10;
        }
        puVar1 = (undefined4 *)piVar10[2];
        piVar12[2] = (int)puVar1;
        piVar2 = (int *)*puVar1;
        if (piVar2 == piVar10) {
          *puVar1 = piVar12;
        }
        if (piVar2 != piVar10) {
          puVar1[1] = piVar12;
        }
        *piVar12 = (int)piVar10;
        piVar10[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar12 == piVar10;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar2 = piVar10;
    } while (piVar12 != piVar10);
  }
  *(int *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + 1;
LAB_0c3ae864:
  piVar11[1] = unaff_r9;
  puVar1 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar1[9] = 0;
    *puVar1 = 0x2cd134f0;
    puVar1[10] = 0;
    *(undefined1 *)(puVar1 + 8) = 1;
    *(undefined1 *)(puVar1 + 6) = 0;
  }
  piVar11 = *(int **)(unaff_r4 + 0x60);
  piVar12 = unaff_r6;
  if (piVar11 != (int *)0x0) {
    uVar8 = piVar11[4];
    do {
      unaff_r6 = piVar11;
      if (uVar8 < 0x2cd4644d) {
        if (0x2cd4644b < uVar8) {
          if (*piVar12 != 0) {
            *(undefined4 **)(*piVar12 + 0x14) = puVar1;
            return;
          }
          break;
        }
        piVar11 = (int *)unaff_r6[1];
        piVar12 = unaff_r6 + 1;
      }
      else {
        piVar11 = (int *)*unaff_r6;
        piVar12 = unaff_r6;
      }
      if (piVar11 == (int *)0x0) break;
      uVar8 = piVar11[4];
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  if (piVar11 != (int *)0xfffffff0) {
    piVar11[4] = 0x2cd4644c;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)unaff_r6;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar12 = (int)piVar11;
  iVar9 = **(int **)(unaff_r4 + 0x5c);
  piVar2 = piVar11;
  if (iVar9 != 0) {
    *(int *)(unaff_r4 + 0x5c) = iVar9;
    piVar2 = (int *)*piVar12;
  }
  piVar12 = *(int **)(unaff_r4 + 0x60);
  bVar13 = piVar12 == piVar2;
  if (bVar13) {
    iVar9 = 1;
  }
  uVar7 = (undefined1)iVar9;
  if (!bVar13) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar7;
  if (!bVar13) {
    do {
      piVar3 = (int *)piVar2[2];
      if ((char)piVar3[3] != '\0') break;
      piVar10 = (int *)piVar3[2];
      piVar5 = (int *)*piVar10;
      if (piVar3 == piVar5) {
        iVar9 = piVar10[1];
        if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
          if ((int *)*piVar3 != piVar2) {
            piVar12 = (int *)piVar3[1];
            iVar9 = *piVar12;
            piVar3[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar3;
              piVar10 = (int *)piVar3[2];
            }
            piVar12[2] = (int)piVar10;
            piVar2 = (int *)*piVar10;
            if (piVar3 == piVar2) {
              *piVar10 = (int)piVar12;
            }
            if (piVar3 != piVar2) {
              piVar10[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar3;
            piVar3[2] = (int)piVar12;
            piVar10 = (int *)piVar12[2];
            piVar3 = piVar12;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar6 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *(int *)(iVar6 + 4);
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          piVar2 = (int *)piVar10[2];
          *(int **)(iVar6 + 8) = piVar2;
          piVar12 = (int *)*piVar2;
          if (piVar12 == piVar10) {
            *piVar2 = iVar6;
          }
          if (piVar12 != piVar10) {
            piVar2[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar10;
          piVar10[2] = iVar6;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar12 == piVar10;
        *(undefined1 *)(iVar9 + 0xc) = 1;
      }
      else {
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar3 == piVar2) {
            iVar9 = piVar2[1];
            *piVar3 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar3;
              piVar10 = (int *)piVar3[2];
            }
            piVar2[2] = (int)piVar10;
            piVar12 = (int *)*piVar10;
            if (piVar3 == piVar12) {
              *piVar10 = (int)piVar2;
            }
            if (piVar3 != piVar12) {
              piVar10[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar3;
            piVar3[2] = (int)piVar2;
            piVar10 = (int *)piVar2[2];
            piVar3 = piVar2;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar12 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *piVar12;
          piVar10[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar12[2] = (int)puVar4;
          piVar2 = (int *)*puVar4;
          if (piVar2 == piVar10) {
            *puVar4 = piVar12;
          }
          if (piVar2 != piVar10) {
            puVar4[1] = piVar12;
          }
          *piVar12 = (int)piVar10;
          piVar10[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar12 == piVar10;
        *(undefined1 *)(piVar5 + 3) = 1;
      }
      piVar2 = piVar10;
    } while (piVar12 != piVar10);
  }
  *(int *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + 1;
  piVar11[5] = (int)puVar1;
  return;
}


