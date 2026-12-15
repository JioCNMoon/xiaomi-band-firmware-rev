// FUN_0c4fceb8 @ 0xc4fceb8  (thumb)

int FUN_0c4fceb8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  piVar10 = (int *)(param_1 + 0x2c);
  piVar9 = (int *)*piVar10;
  piVar2 = piVar9;
  piVar6 = piVar10;
  if (piVar9 == (int *)0x0) {
    return 0;
  }
  do {
    if (piVar2[4] < param_2) {
      piVar1 = (int *)piVar2[1];
    }
    else {
      piVar1 = (int *)*piVar2;
      piVar6 = piVar2;
    }
    piVar2 = piVar1;
  } while (piVar1 != (int *)0x0);
  iVar7 = 0;
  if ((piVar10 != piVar6) && (piVar6[4] <= param_2)) {
    iVar5 = piVar9[4];
    iVar7 = iVar5 - param_2;
    if (iVar5 <= param_2) goto LAB_0c4fcf00;
    while (piVar6 = (int *)*piVar9, piVar10 = piVar9, piVar6 != (int *)0x0) {
      while( true ) {
        iVar5 = piVar6[4];
        iVar7 = iVar5 - param_2;
        piVar9 = piVar6;
        if (param_2 < iVar5) break;
LAB_0c4fcf00:
        if (iVar7 < 0 == SBORROW4(iVar5,param_2)) {
          if (*piVar10 == 0) goto LAB_0c4fcf0c;
          piVar6 = (int *)(*piVar10 + 0x10);
          goto LAB_0c4fcf9c;
        }
        piVar6 = (int *)piVar9[1];
        piVar10 = piVar9 + 1;
        if (piVar6 == (int *)0x0) {
          piVar10 = piVar9 + 1;
          goto LAB_0c4fcf0c;
        }
      }
    }
LAB_0c4fcf0c:
    piVar2 = (int *)FUN_0c9c1e5c(0x18);
    piVar6 = piVar2 + 4;
    if (piVar6 != (int *)0x0) {
      piVar2[4] = param_2;
      piVar2[5] = 0;
    }
    piVar2[2] = (int)piVar9;
    *piVar2 = 0;
    piVar2[1] = 0;
    *piVar10 = (int)piVar2;
    iVar7 = **(int **)(param_1 + 0x28);
    if (iVar7 != 0) {
      *(int *)(param_1 + 0x28) = iVar7;
      piVar2 = (int *)*piVar10;
    }
    piVar10 = *(int **)(param_1 + 0x2c);
    bVar11 = piVar2 == piVar10;
    if (bVar11) {
      iVar7 = 1;
    }
    uVar4 = (undefined1)iVar7;
    if (!bVar11) {
      uVar4 = 0;
    }
    *(undefined1 *)(piVar2 + 3) = uVar4;
    if (!bVar11) {
      do {
        piVar9 = (int *)piVar2[2];
        if ((char)piVar9[3] != '\0') break;
        piVar8 = (int *)piVar9[2];
        piVar1 = (int *)*piVar8;
        if (piVar9 == piVar1) {
          iVar7 = piVar8[1];
          if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
            if (piVar2 != (int *)*piVar9) {
              piVar10 = (int *)piVar9[1];
              iVar7 = *piVar10;
              piVar9[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar9;
                piVar8 = (int *)piVar9[2];
              }
              piVar10[2] = (int)piVar8;
              piVar2 = (int *)*piVar8;
              if (piVar9 == piVar2) {
                *piVar8 = (int)piVar10;
              }
              if (piVar9 != piVar2) {
                piVar8[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar9;
              piVar9[2] = (int)piVar10;
              piVar8 = (int *)piVar10[2];
              piVar9 = piVar10;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar5 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *(int *)(iVar5 + 4);
            *piVar8 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
            }
            piVar2 = (int *)piVar8[2];
            *(int **)(iVar5 + 8) = piVar2;
            piVar10 = (int *)*piVar2;
            if (piVar10 == piVar8) {
              *piVar2 = iVar5;
            }
            if (piVar10 != piVar8) {
              piVar2[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar8;
            piVar8[2] = iVar5;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar10 == piVar8;
          *(undefined1 *)(iVar7 + 0xc) = 1;
        }
        else {
          if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
            piVar10 = (int *)*piVar9;
            if (piVar2 == piVar10) {
              iVar7 = piVar10[1];
              *piVar9 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar9;
                piVar8 = (int *)piVar9[2];
              }
              piVar10[2] = (int)piVar8;
              piVar2 = (int *)*piVar8;
              if (piVar9 == piVar2) {
                *piVar8 = (int)piVar10;
              }
              if (piVar9 != piVar2) {
                piVar8[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar9;
              piVar9[2] = (int)piVar10;
              piVar8 = (int *)piVar10[2];
              piVar9 = piVar10;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar10 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar7 = *piVar10;
            piVar8[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
            }
            puVar3 = (undefined4 *)piVar8[2];
            piVar10[2] = (int)puVar3;
            piVar2 = (int *)*puVar3;
            if (piVar2 == piVar8) {
              *puVar3 = piVar10;
            }
            if (piVar2 != piVar8) {
              puVar3[1] = piVar10;
            }
            *piVar10 = (int)piVar8;
            piVar8[2] = (int)piVar10;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar10 == piVar8;
          *(undefined1 *)(piVar1 + 3) = 1;
        }
        piVar2 = piVar8;
      } while (piVar10 != piVar8);
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
LAB_0c4fcf9c:
    iVar7 = piVar6[1];
  }
  return iVar7;
}


