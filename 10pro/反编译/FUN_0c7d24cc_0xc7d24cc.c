// FUN_0c7d24cc @ 0xc7d24cc  (thumb)

undefined4 FUN_0c7d24cc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  int *piVar8;
  undefined4 unaff_r6;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int in_r12;
  bool bVar9;
  
  param_1[4] = unaff_r5;
  *(undefined4 *)(in_r12 + 4) = param_4;
  param_1[2] = unaff_r4;
  *param_1 = 0;
  param_1[1] = 0;
  *unaff_r9 = param_1;
  iVar6 = *(int *)*unaff_r8;
  if (iVar6 != 0) {
    *unaff_r8 = iVar6;
    param_1 = (int *)*unaff_r9;
  }
  piVar8 = (int *)unaff_r8[1];
  bVar9 = piVar8 == param_1;
  if (bVar9) {
    iVar6 = 1;
  }
  uVar5 = (undefined1)iVar6;
  if (!bVar9) {
    uVar5 = 0;
  }
  *(undefined1 *)(param_1 + 3) = uVar5;
  if (!bVar9) {
    do {
      piVar3 = (int *)param_1[2];
      if ((char)piVar3[3] != '\0') break;
      piVar7 = (int *)piVar3[2];
      piVar1 = (int *)*piVar7;
      if (piVar3 == piVar1) {
        piVar1 = (int *)piVar7[1];
        if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          if (param_1 != (int *)*piVar3) {
            piVar8 = (int *)piVar3[1];
            iVar6 = *piVar8;
            piVar3[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar3;
              piVar7 = (int *)piVar3[2];
            }
            piVar8[2] = (int)piVar7;
            piVar1 = (int *)*piVar7;
            if (piVar3 == piVar1) {
              *piVar7 = (int)piVar8;
            }
            if (piVar3 != piVar1) {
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
          iVar6 = *(int *)(iVar4 + 4);
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
          }
          piVar3 = (int *)piVar7[2];
          *(int **)(iVar4 + 8) = piVar3;
          piVar8 = (int *)*piVar3;
          if (piVar8 == piVar7) {
            *piVar3 = iVar4;
          }
          if (piVar8 != piVar7) {
            piVar3[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar7;
          piVar7[2] = iVar4;
          break;
        }
      }
      else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
        piVar8 = (int *)*piVar3;
        if (param_1 == piVar8) {
          iVar6 = piVar8[1];
          *piVar3 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar3;
            piVar7 = (int *)piVar3[2];
          }
          piVar8[2] = (int)piVar7;
          piVar1 = (int *)*piVar7;
          if (piVar3 == piVar1) {
            *piVar7 = (int)piVar8;
          }
          if (piVar3 != piVar1) {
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
        iVar6 = *piVar8;
        piVar7[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar7;
        }
        puVar2 = (undefined4 *)piVar7[2];
        piVar8[2] = (int)puVar2;
        piVar3 = (int *)*puVar2;
        if (piVar3 == piVar7) {
          *puVar2 = piVar8;
        }
        if (piVar3 != piVar7) {
          puVar2[1] = piVar8;
        }
        *piVar8 = (int)piVar7;
        piVar7[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar7 + 3) = piVar8 == piVar7;
      *(undefined1 *)(piVar1 + 3) = 1;
      param_1 = piVar7;
    } while (piVar8 != piVar7);
  }
  unaff_r8[2] = unaff_r8[2] + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r6;
  return 0;
}


