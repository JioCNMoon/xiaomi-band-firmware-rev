// FUN_0c7de6ac @ 0xc7de6ac  (thumb)

void FUN_0c7de6ac(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  
  piVar9 = (int *)(param_1 + 0x1c);
  piVar8 = (int *)*piVar9;
  piVar2 = piVar9;
  if (piVar8 != (int *)0x0) {
    iVar4 = piVar8[4];
    iVar6 = iVar4 - param_2;
    if (iVar4 <= param_2) goto LAB_0c7de6d6;
    while (piVar5 = (int *)*piVar8, piVar9 = piVar8, piVar2 = piVar8, piVar5 != (int *)0x0) {
      while( true ) {
        iVar4 = piVar5[4];
        iVar6 = iVar4 - param_2;
        piVar8 = piVar5;
        if (param_2 < iVar4) break;
LAB_0c7de6d6:
        piVar9 = piVar8;
        if (iVar6 < 0 == SBORROW4(iVar4,param_2)) {
          if (*piVar2 != 0) {
            return;
          }
          goto LAB_0c7de6e2;
        }
        piVar5 = (int *)piVar8[1];
        piVar2 = piVar8 + 1;
        if (piVar5 == (int *)0x0) {
          piVar2 = piVar8 + 1;
          goto LAB_0c7de6e2;
        }
      }
    }
  }
LAB_0c7de6e2:
  piVar8 = (int *)FUN_0c689664(0x18);
  if (piVar8 != (int *)0xfffffff0) {
    piVar8[4] = param_2;
  }
  if (piVar8 != (int *)0xfffffff0) {
    piVar8[5] = param_3;
  }
  piVar8[2] = (int)piVar9;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar2 = (int)piVar8;
  iVar6 = **(int **)(param_1 + 0x18);
  if (iVar6 != 0) {
    *(int *)(param_1 + 0x18) = iVar6;
    piVar8 = (int *)*piVar2;
  }
  piVar9 = *(int **)(param_1 + 0x1c);
  bVar10 = piVar9 == piVar8;
  if (bVar10) {
    iVar6 = 1;
  }
  uVar3 = (undefined1)iVar6;
  if (!bVar10) {
    uVar3 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar3;
  if (!bVar10) {
    do {
      piVar2 = (int *)piVar8[2];
      if ((char)piVar2[3] != '\0') break;
      piVar7 = (int *)piVar2[2];
      piVar5 = (int *)*piVar7;
      if (piVar2 == piVar5) {
        iVar6 = piVar7[1];
        if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
          if (piVar8 != (int *)*piVar2) {
            piVar9 = (int *)piVar2[1];
            iVar6 = *piVar9;
            piVar2[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar2;
              piVar7 = (int *)piVar2[2];
            }
            piVar9[2] = (int)piVar7;
            piVar8 = (int *)*piVar7;
            if (piVar2 == piVar8) {
              *piVar7 = (int)piVar9;
            }
            if (piVar2 != piVar8) {
              piVar7[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar2;
            piVar2[2] = (int)piVar9;
            piVar7 = (int *)piVar9[2];
            piVar2 = piVar9;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar4 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar6 = *(int *)(iVar4 + 4);
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          piVar8 = (int *)piVar7[2];
          *(int **)(iVar4 + 8) = piVar8;
          piVar9 = (int *)*piVar8;
          if (piVar9 == piVar7) {
            *piVar8 = iVar4;
          }
          if (piVar9 != piVar7) {
            piVar8[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar7;
          piVar7[2] = iVar4;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar9 == piVar7;
        *(undefined1 *)(iVar6 + 0xc) = 1;
      }
      else {
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar9 = (int *)*piVar2;
          if (piVar8 == piVar9) {
            iVar6 = piVar9[1];
            *piVar2 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar2;
              piVar7 = (int *)piVar2[2];
            }
            piVar9[2] = (int)piVar7;
            piVar8 = (int *)*piVar7;
            if (piVar2 == piVar8) {
              *piVar7 = (int)piVar9;
            }
            if (piVar2 != piVar8) {
              piVar7[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar2;
            piVar2[2] = (int)piVar9;
            piVar7 = (int *)piVar9[2];
            piVar2 = piVar9;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar9 = (int *)piVar7[1];
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar6 = *piVar9;
          piVar7[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          puVar1 = (undefined4 *)piVar7[2];
          piVar9[2] = (int)puVar1;
          piVar8 = (int *)*puVar1;
          if (piVar8 == piVar7) {
            *puVar1 = piVar9;
          }
          if (piVar8 != piVar7) {
            puVar1[1] = piVar9;
          }
          *piVar9 = (int)piVar7;
          piVar7[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar9 == piVar7;
        *(undefined1 *)(piVar5 + 3) = 1;
      }
      piVar8 = piVar7;
    } while (piVar9 != piVar7);
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}


