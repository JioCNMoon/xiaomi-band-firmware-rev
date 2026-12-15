// FUN_0c5a1b48 @ 0xc5a1b48  (thumb)

void FUN_0c5a1b48(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  
  (**(code **)(*param_1 + 8))();
  if ((*(code **)(*param_2 + 0x2c) != (code *)0xc5a1311) &&
     (iVar1 = (**(code **)(*param_2 + 0x2c))(param_2), iVar1 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc36de8,0x2cc36d0c,param_2[2]);
    piVar8 = (int *)param_1[0x4d];
    piVar3 = param_1 + 0x4d;
    piVar9 = piVar3;
    if (piVar8 != (int *)0x0) {
      piVar6 = (int *)piVar8[4];
      bVar10 = piVar6 <= param_2;
      piVar9 = piVar8;
      if (bVar10) goto LAB_0c5a1ba2;
      while (piVar7 = (int *)*piVar8, piVar9 = piVar8, piVar3 = piVar8, piVar7 != (int *)0x0) {
        while( true ) {
          piVar6 = (int *)piVar7[4];
          bVar10 = piVar6 <= param_2;
          piVar8 = piVar7;
          piVar9 = piVar7;
          if (!bVar10) break;
LAB_0c5a1ba2:
          if (!bVar10 || param_2 == piVar6) {
            if (*piVar3 != 0) {
              return;
            }
            goto LAB_0c5a1bb2;
          }
          piVar7 = (int *)piVar9[1];
          piVar3 = piVar9 + 1;
          if (piVar7 == (int *)0x0) {
            piVar3 = piVar9 + 1;
            goto LAB_0c5a1bb2;
          }
        }
      }
    }
LAB_0c5a1bb2:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = (int)param_2;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar9;
    *piVar3 = (int)piVar8;
    iVar1 = *(int *)param_1[0x4c];
    if (iVar1 != 0) {
      param_1[0x4c] = iVar1;
      piVar8 = (int *)*piVar3;
    }
    piVar9 = (int *)param_1[0x4d];
    bVar10 = piVar8 == piVar9;
    if (bVar10) {
      iVar1 = 1;
    }
    uVar5 = (undefined1)iVar1;
    if (!bVar10) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar5;
    if (!bVar10) {
      do {
        piVar3 = (int *)piVar8[2];
        if ((char)piVar3[3] != '\0') break;
        piVar7 = (int *)piVar3[2];
        piVar6 = (int *)*piVar7;
        if (piVar3 == piVar6) {
          piVar6 = (int *)piVar7[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar3 != piVar8) {
              piVar8 = (int *)piVar3[1];
              iVar1 = *piVar8;
              piVar3[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar3;
                piVar7 = (int *)piVar3[2];
              }
              piVar8[2] = (int)piVar7;
              piVar9 = (int *)*piVar7;
              if (piVar3 == piVar9) {
                *piVar7 = (int)piVar8;
              }
              if (piVar3 != piVar9) {
                piVar7[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar3;
              piVar3[2] = (int)piVar8;
              piVar7 = (int *)piVar8[2];
              piVar3 = piVar8;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar4 = *piVar7;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar1 = *(int *)(iVar4 + 4);
            *piVar7 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar7;
            }
            piVar9 = (int *)piVar7[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar8 = (int *)*piVar9;
            if (piVar8 == piVar7) {
              *piVar9 = iVar4;
            }
            if (piVar8 != piVar7) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar7;
            piVar7[2] = iVar4;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar3 == piVar8) {
            iVar1 = piVar8[1];
            *piVar3 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar3;
              piVar7 = (int *)piVar3[2];
            }
            piVar8[2] = (int)piVar7;
            piVar9 = (int *)*piVar7;
            if (piVar3 == piVar9) {
              *piVar7 = (int)piVar8;
            }
            if (piVar3 != piVar9) {
              piVar7[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar3;
            piVar3[2] = (int)piVar8;
            piVar7 = (int *)piVar8[2];
            piVar3 = piVar8;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar8 = (int *)piVar7[1];
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar1 = *piVar8;
          piVar7[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar7;
          }
          puVar2 = (undefined4 *)piVar7[2];
          piVar8[2] = (int)puVar2;
          piVar9 = (int *)*puVar2;
          if (piVar9 == piVar7) {
            *puVar2 = piVar8;
          }
          if (piVar9 != piVar7) {
            puVar2[1] = piVar8;
          }
          *piVar8 = (int)piVar7;
          piVar7[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar9 == piVar7;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar8 = piVar7;
      } while (piVar9 != piVar7);
    }
    param_1[0x4e] = param_1[0x4e] + 1;
  }
  return;
}


