// FUN_0c80553c @ 0xc80553c  (thumb)

void FUN_0c80553c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  uVar1 = FUN_0c81d05c(param_2,0,param_3,param_2,param_4);
  piVar2 = (int *)(param_1 + 0x20);
  piVar11 = (int *)*piVar2;
  piVar12 = piVar2;
  if (piVar11 != (int *)0x0) {
    uVar7 = piVar11[4];
    bVar13 = uVar7 <= uVar1;
    if (bVar13) goto LAB_0c805570;
    while (piVar8 = (int *)*piVar11, piVar2 = piVar11, piVar12 = piVar11, piVar8 != (int *)0x0) {
      while( true ) {
        uVar7 = piVar8[4];
        bVar13 = uVar7 <= uVar1;
        piVar11 = piVar8;
        if (!bVar13) break;
LAB_0c805570:
        piVar2 = piVar11;
        if (!bVar13 || uVar1 == uVar7) {
          if (*piVar12 != 0) {
            *(char *)(*piVar12 + 0x14) = (char)param_3;
            return;
          }
          goto LAB_0c80557c;
        }
        piVar8 = (int *)piVar11[1];
        piVar12 = piVar11 + 1;
        if (piVar8 == (int *)0x0) {
          piVar12 = piVar11 + 1;
          goto LAB_0c80557c;
        }
      }
    }
  }
LAB_0c80557c:
  piVar11 = (int *)FUN_0c689664(0x18);
  if (piVar11 != (int *)0xfffffff0) {
    piVar11[4] = uVar1;
    *(undefined1 *)(piVar11 + 5) = 0;
  }
  piVar11[2] = (int)piVar2;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar12 = (int)piVar11;
  iVar9 = **(int **)(param_1 + 0x1c);
  piVar2 = piVar11;
  if (iVar9 != 0) {
    *(int *)(param_1 + 0x1c) = iVar9;
    piVar2 = (int *)*piVar12;
  }
  piVar12 = *(int **)(param_1 + 0x20);
  bVar13 = piVar12 == piVar2;
  if (bVar13) {
    iVar9 = 1;
  }
  uVar6 = (undefined1)iVar9;
  if (!bVar13) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar6;
  if (!bVar13) {
    do {
      piVar8 = (int *)piVar2[2];
      if ((char)piVar8[3] != '\0') break;
      piVar10 = (int *)piVar8[2];
      piVar3 = (int *)*piVar10;
      if (piVar8 == piVar3) {
        iVar9 = piVar10[1];
        if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
          if (piVar2 != (int *)*piVar8) {
            piVar2 = (int *)piVar8[1];
            iVar9 = *piVar2;
            piVar8[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar8;
              piVar10 = (int *)piVar8[2];
            }
            piVar2[2] = (int)piVar10;
            piVar12 = (int *)*piVar10;
            if (piVar8 == piVar12) {
              *piVar10 = (int)piVar2;
            }
            if (piVar8 != piVar12) {
              piVar10[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar8;
            piVar8[2] = (int)piVar2;
            piVar10 = (int *)piVar2[2];
            piVar8 = piVar2;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar5 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *(int *)(iVar5 + 4);
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          piVar12 = (int *)piVar10[2];
          *(int **)(iVar5 + 8) = piVar12;
          piVar2 = (int *)*piVar12;
          if (piVar2 == piVar10) {
            *piVar12 = iVar5;
          }
          if (piVar2 != piVar10) {
            piVar12[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar10;
          piVar10[2] = iVar5;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar12 == piVar10;
        *(undefined1 *)(iVar9 + 0xc) = 1;
      }
      else {
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar12 = (int *)*piVar8;
          if (piVar2 == piVar12) {
            iVar9 = piVar12[1];
            *piVar8 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar8;
              piVar10 = (int *)piVar8[2];
            }
            piVar12[2] = (int)piVar10;
            piVar2 = (int *)*piVar10;
            if (piVar8 == piVar2) {
              *piVar10 = (int)piVar12;
            }
            if (piVar8 != piVar2) {
              piVar10[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar8;
            piVar8[2] = (int)piVar12;
            piVar10 = (int *)piVar12[2];
            piVar8 = piVar12;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar2 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *piVar2;
          piVar10[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar2[2] = (int)puVar4;
          piVar12 = (int *)*puVar4;
          if (piVar12 == piVar10) {
            *puVar4 = piVar2;
          }
          if (piVar12 != piVar10) {
            puVar4[1] = piVar2;
          }
          *piVar2 = (int)piVar10;
          piVar10[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar12 == piVar10;
        *(undefined1 *)(piVar3 + 3) = 1;
      }
      piVar2 = piVar10;
    } while (piVar12 != piVar10);
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  *(char *)(piVar11 + 5) = (char)param_3;
  return;
}


