// FUN_0c7e2e64 @ 0xc7e2e64  (thumb)

void FUN_0c7e2e64(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  
  if (param_2 == 0) {
    return;
  }
  *(int *)(param_2 + 0x1c) = param_1;
  piVar8 = *(int **)(param_1 + 0x144);
  uVar10 = *(uint *)(param_2 + 4);
  piVar9 = (int *)(param_1 + 0x144);
  piVar2 = piVar9;
  if (piVar8 != (int *)0x0) {
    bVar11 = uVar10 <= (uint)piVar8[4];
    if (!bVar11 || piVar8[4] == uVar10) goto LAB_0c7e2e94;
    while (piVar5 = (int *)*piVar8, piVar9 = piVar8, piVar2 = piVar8, piVar5 != (int *)0x0) {
      while (bVar11 = uVar10 <= (uint)piVar5[4], piVar8 = piVar5, (uint)piVar5[4] <= uVar10) {
LAB_0c7e2e94:
        piVar9 = piVar8;
        if (bVar11) {
          if (*piVar2 != 0) {
            return;
          }
          goto LAB_0c7e2ea4;
        }
        piVar5 = (int *)piVar8[1];
        piVar2 = piVar8 + 1;
        if (piVar5 == (int *)0x0) {
          piVar2 = piVar8 + 1;
          goto LAB_0c7e2ea4;
        }
      }
    }
  }
LAB_0c7e2ea4:
  piVar8 = (int *)FUN_0c689664(0x18);
  if (piVar8 != (int *)0xfffffff0) {
    piVar8[4] = uVar10;
    piVar8[5] = param_2;
  }
  piVar8[2] = (int)piVar9;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar2 = (int)piVar8;
  iVar6 = **(int **)(param_1 + 0x140);
  if (iVar6 != 0) {
    *(int *)(param_1 + 0x140) = iVar6;
    piVar8 = (int *)*piVar2;
  }
  piVar9 = *(int **)(param_1 + 0x144);
  bVar11 = piVar9 == piVar8;
  if (bVar11) {
    iVar6 = 1;
  }
  uVar4 = (undefined1)iVar6;
  if (!bVar11) {
    uVar4 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar4;
  if (!bVar11) {
    do {
      piVar2 = (int *)piVar8[2];
      if ((char)piVar2[3] != '\0') break;
      piVar7 = (int *)piVar2[2];
      piVar5 = (int *)*piVar7;
      if (piVar2 == piVar5) {
        iVar6 = piVar7[1];
        if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
          if (piVar8 != (int *)*piVar2) {
            piVar8 = (int *)piVar2[1];
            iVar6 = *piVar8;
            piVar2[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar2;
              piVar7 = (int *)piVar2[2];
            }
            piVar8[2] = (int)piVar7;
            piVar9 = (int *)*piVar7;
            if (piVar2 == piVar9) {
              *piVar7 = (int)piVar8;
            }
            if (piVar2 != piVar9) {
              piVar7[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar2;
            piVar2[2] = (int)piVar8;
            piVar7 = (int *)piVar8[2];
            piVar2 = piVar8;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar3 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar6 = *(int *)(iVar3 + 4);
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          piVar9 = (int *)piVar7[2];
          *(int **)(iVar3 + 8) = piVar9;
          piVar8 = (int *)*piVar9;
          if (piVar8 == piVar7) {
            *piVar9 = iVar3;
          }
          if (piVar8 != piVar7) {
            piVar9[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar7;
          piVar7[2] = iVar3;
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
          piVar8 = (int *)piVar7[1];
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar6 = *piVar8;
          piVar7[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          puVar1 = (undefined4 *)piVar7[2];
          piVar8[2] = (int)puVar1;
          piVar9 = (int *)*puVar1;
          if (piVar9 == piVar7) {
            *puVar1 = piVar8;
          }
          if (piVar9 != piVar7) {
            puVar1[1] = piVar8;
          }
          *piVar8 = (int)piVar7;
          piVar7[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar9 == piVar7;
        *(undefined1 *)(piVar5 + 3) = 1;
      }
      piVar8 = piVar7;
    } while (piVar9 != piVar7);
  }
  *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + 1;
  return;
}


