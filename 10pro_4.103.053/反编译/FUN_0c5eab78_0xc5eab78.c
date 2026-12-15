// FUN_0c5eab78 @ 0xc5eab78  (thumb)

undefined4 FUN_0c5eab78(int param_1,uint param_2)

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
  bool bVar10;
  
  *(int *)(param_2 + 4) = param_1;
  piVar9 = (int *)(param_1 + 0x14);
  piVar8 = (int *)*piVar9;
  piVar2 = piVar9;
  if (piVar8 != (int *)0x0) {
    bVar10 = param_2 <= (uint)piVar8[4];
    if (!bVar10 || piVar8[4] == param_2) goto LAB_0c54f8c8;
    while (piVar5 = (int *)*piVar8, piVar9 = piVar8, piVar2 = piVar8, piVar5 != (int *)0x0) {
      while (bVar10 = param_2 <= (uint)piVar5[4], piVar8 = piVar5, (uint)piVar5[4] <= param_2) {
LAB_0c54f8c8:
        piVar9 = piVar8;
        if (bVar10) {
          if (*piVar2 == 0) goto LAB_0c54f8d4;
          goto LAB_0c54f964;
        }
        piVar5 = (int *)piVar8[1];
        piVar2 = piVar8 + 1;
        if (piVar5 == (int *)0x0) {
          piVar2 = piVar8 + 1;
          goto LAB_0c54f8d4;
        }
      }
    }
  }
LAB_0c54f8d4:
  piVar8 = (int *)FUN_0c9c1e5c(0x14);
  piVar8[4] = param_2;
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[2] = (int)piVar9;
  *piVar2 = (int)piVar8;
  iVar6 = **(int **)(param_1 + 0x10);
  if (iVar6 != 0) {
    *(int *)(param_1 + 0x10) = iVar6;
    piVar8 = (int *)*piVar2;
  }
  piVar9 = *(int **)(param_1 + 0x14);
  bVar10 = piVar9 == piVar8;
  if (bVar10) {
    iVar6 = 1;
  }
  uVar4 = (undefined1)iVar6;
  if (!bVar10) {
    uVar4 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar4;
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
          iVar3 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar6 = *(int *)(iVar3 + 4);
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          piVar8 = (int *)piVar7[2];
          *(int **)(iVar3 + 8) = piVar8;
          piVar9 = (int *)*piVar8;
          if (piVar9 == piVar7) {
            *piVar8 = iVar3;
          }
          if (piVar9 != piVar7) {
            piVar8[1] = iVar3;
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
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
LAB_0c54f964:
  iVar6 = *(int *)(param_2 + 8);
  if (iVar6 == 0) {
    iVar6 = 0x2cc2ee18;
  }
  FUN_0ca4ef40(6,0,0x2cc2ee28,0x2cc2ee20,iVar6,param_2,*(undefined1 *)(param_2 + 0xc));
  return 1;
}


