// FUN_0c4fc184 @ 0xc4fc184  (thumb)

void FUN_0c4fc184(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  if (*param_3 != 0) {
    piVar10 = (int *)(param_1 + 0xc);
    piVar9 = (int *)*piVar10;
    piVar1 = piVar10;
    if (piVar9 != (int *)0x0) {
      iVar5 = piVar9[4];
      iVar7 = iVar5 - param_2;
      if (iVar5 <= param_2) goto LAB_0c4fc1b0;
      while (piVar6 = (int *)*piVar9, piVar10 = piVar9, piVar1 = piVar9, piVar6 != (int *)0x0) {
        while( true ) {
          iVar5 = piVar6[4];
          iVar7 = iVar5 - param_2;
          piVar9 = piVar6;
          if (param_2 < iVar5) break;
LAB_0c4fc1b0:
          piVar10 = piVar9;
          if (iVar7 < 0 == SBORROW4(iVar5,param_2)) {
            if (*piVar1 == 0) goto LAB_0c4fc1c4;
            piVar9 = (int *)(*piVar1 + 0x10);
            goto LAB_0c4fc29c;
          }
          piVar6 = (int *)piVar9[1];
          piVar1 = piVar9 + 1;
          if (piVar6 == (int *)0x0) {
            piVar1 = piVar9 + 1;
            goto LAB_0c4fc1c4;
          }
        }
      }
    }
LAB_0c4fc1c4:
    piVar6 = (int *)FUN_0c9c1e5c(0x1c);
    piVar9 = piVar6 + 4;
    if (piVar9 != (int *)0x0) {
      piVar6[4] = param_2;
      piVar6[5] = 0;
      piVar6[6] = 0;
    }
    piVar6[2] = (int)piVar10;
    *piVar6 = 0;
    piVar6[1] = 0;
    *piVar1 = (int)piVar6;
    iVar7 = **(int **)(param_1 + 8);
    if (iVar7 != 0) {
      *(int *)(param_1 + 8) = iVar7;
      piVar6 = (int *)*piVar1;
    }
    piVar10 = *(int **)(param_1 + 0xc);
    bVar11 = piVar10 == piVar6;
    if (bVar11) {
      iVar7 = 1;
    }
    uVar4 = (undefined1)iVar7;
    if (!bVar11) {
      uVar4 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar4;
    if (!bVar11) {
      do {
        piVar1 = (int *)piVar6[2];
        if ((char)piVar1[3] != '\0') break;
        piVar8 = (int *)piVar1[2];
        piVar3 = (int *)*piVar8;
        if (piVar1 == piVar3) {
          piVar3 = (int *)piVar8[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar6 != (int *)*piVar1) {
              piVar10 = (int *)piVar1[1];
              iVar7 = *piVar10;
              piVar1[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar1;
                piVar8 = (int *)piVar1[2];
              }
              piVar10[2] = (int)piVar8;
              piVar6 = (int *)*piVar8;
              if (piVar1 == piVar6) {
                *piVar8 = (int)piVar10;
              }
              if (piVar1 != piVar6) {
                piVar8[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar1;
              piVar1[2] = (int)piVar10;
              piVar8 = (int *)piVar10[2];
              piVar1 = piVar10;
            }
            *(undefined1 *)(piVar1 + 3) = 1;
            iVar5 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *(int *)(iVar5 + 4);
            *piVar8 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
            }
            piVar1 = (int *)piVar8[2];
            *(int **)(iVar5 + 8) = piVar1;
            piVar10 = (int *)*piVar1;
            if (piVar10 == piVar8) {
              *piVar1 = iVar5;
            }
            if (piVar10 != piVar8) {
              piVar1[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar8;
            piVar8[2] = iVar5;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar10 = (int *)*piVar1;
          if (piVar6 == piVar10) {
            iVar7 = piVar10[1];
            *piVar1 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar1;
              piVar8 = (int *)piVar1[2];
            }
            piVar10[2] = (int)piVar8;
            piVar6 = (int *)*piVar8;
            if (piVar1 == piVar6) {
              *piVar8 = (int)piVar10;
            }
            if (piVar1 != piVar6) {
              piVar8[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar1;
            piVar1[2] = (int)piVar10;
            piVar8 = (int *)piVar10[2];
            piVar1 = piVar10;
          }
          *(undefined1 *)(piVar1 + 3) = 1;
          piVar10 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *piVar10;
          piVar8[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          puVar2 = (undefined4 *)piVar8[2];
          piVar10[2] = (int)puVar2;
          piVar1 = (int *)*puVar2;
          if (piVar1 == piVar8) {
            *puVar2 = piVar10;
          }
          if (piVar1 != piVar8) {
            puVar2[1] = piVar10;
          }
          *piVar10 = (int)piVar8;
          piVar8[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar10 == piVar8;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar6 = piVar8;
      } while (piVar10 != piVar8);
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
LAB_0c4fc29c:
    iVar7 = *param_3;
    iVar5 = param_3[1];
    *param_3 = 0;
    param_3[1] = 0;
    piVar10 = (int *)piVar9[2];
    piVar9[1] = iVar7;
    piVar9[2] = iVar5;
    if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)(*piVar10 + 8))(piVar10);
      piVar9 = piVar10 + 2;
      if (*piVar9 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar10 + 0x10))();
        return;
      }
      iVar7 = *piVar9;
      *piVar9 = iVar7 + -1;
      if (iVar7 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar10 + 0x10))();
      return;
    }
  }
  return;
}


