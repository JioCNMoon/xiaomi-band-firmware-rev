// FUN_0c55665c @ 0xc55665c  (thumb)

void FUN_0c55665c(uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = FUN_0c9c1e5c(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    piVar12 = *(int **)(param_1 + 0x14);
    piVar11 = piVar12 + 1;
    piVar10 = (int *)*piVar11;
    piVar3 = piVar11;
    if (piVar10 != (int *)0x0) {
      uVar6 = piVar10[4];
      bVar13 = uVar6 <= param_1;
      if (bVar13) goto LAB_0c55668e;
      while (piVar7 = (int *)*piVar10, piVar11 = piVar10, piVar3 = piVar10, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar13 = uVar6 <= param_1;
          piVar10 = piVar7;
          if (!bVar13) break;
LAB_0c55668e:
          piVar11 = piVar10;
          if (!bVar13 || param_1 == uVar6) {
            if (*piVar3 != 0) {
              return;
            }
            goto LAB_0c5566a6;
          }
          piVar7 = (int *)piVar10[1];
          piVar3 = piVar10 + 1;
          if (piVar7 == (int *)0x0) {
            piVar3 = piVar10 + 1;
            goto LAB_0c5566a6;
          }
        }
      }
    }
LAB_0c5566a6:
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[4] = param_1;
    piVar10[2] = (int)piVar11;
    *piVar3 = (int)piVar10;
    iVar8 = *(int *)*piVar12;
    if (iVar8 != 0) {
      *piVar12 = iVar8;
      piVar10 = (int *)*piVar3;
    }
    piVar11 = (int *)piVar12[1];
    bVar13 = piVar11 == piVar10;
    if (bVar13) {
      iVar8 = 1;
    }
    uVar5 = (undefined1)iVar8;
    if (!bVar13) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar5;
    if (!bVar13) {
      do {
        piVar3 = (int *)piVar10[2];
        if ((char)piVar3[3] != '\0') break;
        piVar9 = (int *)piVar3[2];
        piVar7 = (int *)*piVar9;
        if (piVar3 == piVar7) {
          piVar7 = (int *)piVar9[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar3 != piVar10) {
              piVar11 = (int *)piVar3[1];
              iVar8 = *piVar11;
              piVar3[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar3;
                piVar9 = (int *)piVar3[2];
              }
              piVar11[2] = (int)piVar9;
              piVar10 = (int *)*piVar9;
              if (piVar3 == piVar10) {
                *piVar9 = (int)piVar11;
              }
              if (piVar3 != piVar10) {
                piVar9[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar3;
              piVar3[2] = (int)piVar11;
              piVar9 = (int *)piVar11[2];
              piVar3 = piVar11;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar4 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar8 = *(int *)(iVar4 + 4);
            *piVar9 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar9;
            }
            piVar10 = (int *)piVar9[2];
            *(int **)(iVar4 + 8) = piVar10;
            piVar11 = (int *)*piVar10;
            if (piVar11 == piVar9) {
              *piVar10 = iVar4;
            }
            if (piVar11 != piVar9) {
              piVar10[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar9;
            piVar9[2] = iVar4;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          piVar11 = (int *)*piVar3;
          if (piVar10 == piVar11) {
            iVar8 = piVar11[1];
            *piVar3 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar3;
              piVar9 = (int *)piVar3[2];
            }
            piVar11[2] = (int)piVar9;
            piVar10 = (int *)*piVar9;
            if (piVar3 == piVar10) {
              *piVar9 = (int)piVar11;
            }
            if (piVar3 != piVar10) {
              piVar9[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar3;
            piVar3[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar3 = piVar11;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar11 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *piVar11;
          piVar9[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          puVar2 = (undefined4 *)piVar9[2];
          piVar11[2] = (int)puVar2;
          piVar10 = (int *)*puVar2;
          if (piVar10 == piVar9) {
            *puVar2 = piVar11;
          }
          if (piVar10 != piVar9) {
            puVar2[1] = piVar11;
          }
          *piVar11 = (int)piVar9;
          piVar9[2] = (int)piVar11;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar11 == piVar9;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar10 = piVar9;
      } while (piVar11 != piVar9);
    }
    piVar12[2] = piVar12[2] + 1;
  }
  return;
}


