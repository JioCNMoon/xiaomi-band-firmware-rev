// FUN_0c5554a0 @ 0xc5554a0  (thumb)

undefined4 FUN_0c5554a0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  iVar1 = FUN_0c555414(param_1,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  piVar10 = (int *)(iVar1 + 0x74);
  piVar9 = (int *)*piVar10;
  piVar3 = piVar10;
  if (piVar9 != (int *)0x0) {
    bVar11 = param_2 <= (uint)piVar9[4];
    if (!bVar11 || piVar9[4] == param_2) goto LAB_0c5554d0;
    while (piVar6 = (int *)*piVar9, piVar10 = piVar9, piVar3 = piVar9, piVar6 != (int *)0x0) {
      while (bVar11 = param_2 <= (uint)piVar6[4], piVar9 = piVar6, (uint)piVar6[4] <= param_2) {
LAB_0c5554d0:
        piVar10 = piVar9;
        if (bVar11) {
          if (*piVar3 != 0) {
            return 0;
          }
          goto LAB_0c5554ea;
        }
        piVar6 = (int *)piVar9[1];
        piVar3 = piVar9 + 1;
        if (piVar6 == (int *)0x0) {
          piVar3 = piVar9 + 1;
          goto LAB_0c5554ea;
        }
      }
    }
  }
LAB_0c5554ea:
  piVar9 = (int *)FUN_0c9c1e5c(0x14);
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[4] = param_2;
  piVar9[2] = (int)piVar10;
  *piVar3 = (int)piVar9;
  iVar7 = **(int **)(iVar1 + 0x70);
  if (iVar7 != 0) {
    *(int *)(iVar1 + 0x70) = iVar7;
    piVar9 = (int *)*piVar3;
  }
  piVar10 = *(int **)(iVar1 + 0x74);
  bVar11 = piVar10 == piVar9;
  if (bVar11) {
    iVar7 = 1;
  }
  uVar5 = (undefined1)iVar7;
  if (!bVar11) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar5;
  if (!bVar11) {
    do {
      piVar3 = (int *)piVar9[2];
      if ((char)piVar3[3] != '\0') break;
      piVar8 = (int *)piVar3[2];
      piVar6 = (int *)*piVar8;
      if (piVar3 == piVar6) {
        iVar7 = piVar8[1];
        if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
          if ((int *)*piVar3 != piVar9) {
            piVar10 = (int *)piVar3[1];
            iVar7 = *piVar10;
            piVar3[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar10[2] = (int)piVar8;
            piVar9 = (int *)*piVar8;
            if (piVar3 == piVar9) {
              *piVar8 = (int)piVar10;
            }
            if (piVar3 != piVar9) {
              piVar8[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar3;
            piVar3[2] = (int)piVar10;
            piVar8 = (int *)piVar10[2];
            piVar3 = piVar10;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar4 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *(int *)(iVar4 + 4);
          *piVar8 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          piVar9 = (int *)piVar8[2];
          *(int **)(iVar4 + 8) = piVar9;
          piVar10 = (int *)*piVar9;
          if (piVar10 == piVar8) {
            *piVar9 = iVar4;
          }
          if (piVar10 != piVar8) {
            piVar9[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar8;
          piVar8[2] = iVar4;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar10 == piVar8;
        *(undefined1 *)(iVar7 + 0xc) = 1;
      }
      else {
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar10 = (int *)*piVar3;
          if (piVar9 == piVar10) {
            iVar7 = piVar10[1];
            *piVar3 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar10[2] = (int)piVar8;
            piVar9 = (int *)*piVar8;
            if (piVar3 == piVar9) {
              *piVar8 = (int)piVar10;
            }
            if (piVar3 != piVar9) {
              piVar8[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar3;
            piVar3[2] = (int)piVar10;
            piVar8 = (int *)piVar10[2];
            piVar3 = piVar10;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar10 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *piVar10;
          piVar8[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          puVar2 = (undefined4 *)piVar8[2];
          piVar10[2] = (int)puVar2;
          piVar9 = (int *)*puVar2;
          if (piVar9 == piVar8) {
            *puVar2 = piVar10;
          }
          if (piVar9 != piVar8) {
            puVar2[1] = piVar10;
          }
          *piVar10 = (int)piVar8;
          piVar8[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar10 == piVar8;
        *(undefined1 *)(piVar6 + 3) = 1;
      }
      piVar9 = piVar8;
    } while (piVar10 != piVar8);
  }
  *(int *)(iVar1 + 0x78) = *(int *)(iVar1 + 0x78) + 1;
  return 1;
}


