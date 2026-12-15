// FUN_0c5b461c @ 0xc5b461c  (thumb)

void FUN_0c5b461c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  piVar10 = (int *)(param_1 + 0x38);
  piVar1 = *(int **)(param_1 + 0x34);
LAB_0c5b4630:
  if (piVar10 != piVar1) {
    while( true ) {
      piVar9 = (int *)piVar1[4];
      if ((*piVar9 == param_2) && (piVar9[1] == param_3)) {
        *(char *)(piVar9 + 2) = (char)piVar9[2] + '\x01';
        return;
      }
      piVar9 = (int *)piVar1[1];
      if ((int *)piVar1[1] == (int *)0x0) break;
      do {
        piVar1 = piVar9;
        piVar9 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
      if (piVar10 == piVar1) goto LAB_0c5b464c;
    }
    do {
      piVar9 = (int *)piVar1[2];
      bVar11 = piVar1 == (int *)*piVar9;
      piVar1 = piVar9;
      if (bVar11) break;
      piVar1 = (int *)piVar9[2];
    } while (piVar9 != (int *)*piVar1);
    goto LAB_0c5b4630;
  }
LAB_0c5b464c:
  piVar1 = (int *)FUN_0c9c1e5c(0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 2) = 0;
  }
  piVar9 = *(int **)(param_1 + 0x38);
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar7 = piVar10;
  if (piVar9 != (int *)0x0) {
    piVar3 = (int *)piVar9[4];
    bVar11 = piVar3 <= piVar1;
    piVar7 = piVar9;
    if (bVar11) goto LAB_0c5b4682;
    while (piVar10 = piVar9, piVar9 = (int *)*piVar10, piVar7 = piVar10, piVar9 != (int *)0x0) {
      while( true ) {
        piVar3 = (int *)piVar9[4];
        bVar11 = piVar3 <= piVar1;
        piVar7 = piVar9;
        if (!bVar11) break;
LAB_0c5b4682:
        if (!bVar11 || piVar1 == piVar3) {
          if (*piVar10 == 0) goto LAB_0c5b46c2;
          goto LAB_0c5b47a4;
        }
        piVar9 = (int *)piVar7[1];
        piVar10 = piVar7 + 1;
        if (piVar9 == (int *)0x0) {
          piVar10 = piVar7 + 1;
          goto LAB_0c5b46c2;
        }
      }
    }
  }
LAB_0c5b46c2:
  piVar9 = (int *)FUN_0c9c1e5c(0x14);
  piVar9[2] = (int)piVar7;
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[4] = (int)piVar1;
  *piVar10 = (int)piVar9;
  iVar6 = **(int **)(param_1 + 0x34);
  if (iVar6 != 0) {
    *(int *)(param_1 + 0x34) = iVar6;
    piVar9 = (int *)*piVar10;
  }
  piVar10 = *(int **)(param_1 + 0x38);
  bVar11 = piVar10 == piVar9;
  if (bVar11) {
    iVar6 = 1;
  }
  uVar5 = (undefined1)iVar6;
  if (!bVar11) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar5;
  if (!bVar11) {
    do {
      piVar7 = (int *)piVar9[2];
      if ((char)piVar7[3] != '\0') break;
      piVar4 = (int *)piVar7[2];
      piVar3 = (int *)*piVar4;
      if (piVar7 == piVar3) {
        piVar3 = (int *)piVar4[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar10 = piVar7;
          if ((int *)*piVar7 != piVar9) {
            piVar10 = (int *)piVar7[1];
            iVar6 = *piVar10;
            piVar7[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar4 = (int *)piVar7[2];
            }
            piVar10[2] = (int)piVar4;
            piVar9 = (int *)*piVar4;
            if (piVar7 == piVar9) {
              *piVar4 = (int)piVar10;
            }
            if (piVar7 != piVar9) {
              piVar4[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar7;
            piVar7[2] = (int)piVar10;
            piVar4 = (int *)piVar10[2];
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar8 = *piVar4;
          *(undefined1 *)(piVar4 + 3) = 0;
          iVar6 = *(int *)(iVar8 + 4);
          *piVar4 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar4;
          }
          piVar10 = (int *)piVar4[2];
          *(int **)(iVar8 + 8) = piVar10;
          piVar9 = (int *)*piVar10;
          if (piVar9 == piVar4) {
            *piVar10 = iVar8;
          }
          if (piVar9 != piVar4) {
            piVar10[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar4;
          piVar4[2] = iVar8;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar7 == piVar9) {
          iVar6 = piVar9[1];
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
            piVar4 = (int *)piVar7[2];
          }
          piVar9[2] = (int)piVar4;
          piVar10 = (int *)*piVar4;
          if (piVar7 == piVar10) {
            *piVar4 = (int)piVar9;
          }
          if (piVar7 != piVar10) {
            piVar4[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar7;
          piVar7[2] = (int)piVar9;
          piVar4 = (int *)piVar9[2];
          piVar7 = piVar9;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar10 = (int *)piVar4[1];
        *(undefined1 *)(piVar4 + 3) = 0;
        iVar6 = *piVar10;
        piVar4[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar4;
        }
        puVar2 = (undefined4 *)piVar4[2];
        piVar10[2] = (int)puVar2;
        piVar9 = (int *)*puVar2;
        if (piVar9 == piVar4) {
          *puVar2 = piVar10;
        }
        if (piVar9 != piVar4) {
          puVar2[1] = piVar10;
        }
        *piVar10 = (int)piVar4;
        piVar4[2] = (int)piVar10;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar4 + 3) = piVar10 == piVar4;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar9 = piVar4;
    } while (piVar10 != piVar4);
  }
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
LAB_0c5b47a4:
  FUN_0c54f0a8(param_1,param_2,0,0,param_3);
  *(char *)(piVar1 + 2) = (char)piVar1[2] + '\x01';
  return;
}


