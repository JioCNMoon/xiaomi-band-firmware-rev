// FUN_0c80ef04 @ 0xc80ef04  (thumb)

void FUN_0c80ef04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  uint *unaff_r11;
  bool bVar12;
  
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  *(undefined4 *)(unaff_r7 + 0x14) = param_4;
  uVar1 = FUN_0c689664();
  uVar10 = *(uint *)(unaff_r7 + 0x14);
  unaff_r11[1] = *(uint *)(unaff_r7 + 0x10);
  unaff_r11[2] = uVar1;
  *unaff_r11 = uVar10 | 1;
  func_0x0c4c7d80();
  unaff_r11[3] = 0;
  unaff_r11[4] = 0;
  unaff_r11[5] = 0;
  unaff_r6[2] = unaff_r4;
  *unaff_r6 = 0;
  unaff_r6[1] = 0;
  *unaff_r9 = unaff_r6;
  iVar8 = **(int **)(unaff_r8 + 4);
  piVar4 = unaff_r6;
  if (iVar8 != 0) {
    *(int *)(unaff_r8 + 4) = iVar8;
    piVar4 = (int *)*unaff_r9;
  }
  piVar11 = *(int **)(unaff_r8 + 8);
  bVar12 = piVar11 == piVar4;
  if (bVar12) {
    iVar8 = 1;
  }
  uVar7 = (undefined1)iVar8;
  if (!bVar12) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar7;
  if (!bVar12) {
    do {
      piVar5 = (int *)piVar4[2];
      if ((char)piVar5[3] != '\0') break;
      piVar9 = (int *)piVar5[2];
      piVar2 = (int *)*piVar9;
      if (piVar5 == piVar2) {
        iVar8 = piVar9[1];
        if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
          if ((int *)*piVar5 != piVar4) {
            piVar4 = (int *)piVar5[1];
            iVar8 = *piVar4;
            piVar5[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar4[2] = (int)piVar9;
            piVar11 = (int *)*piVar9;
            if (piVar5 == piVar11) {
              *piVar9 = (int)piVar4;
            }
            if (piVar5 != piVar11) {
              piVar9[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar5;
            piVar5[2] = (int)piVar4;
            piVar9 = (int *)piVar4[2];
            piVar5 = piVar4;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar6 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *(int *)(iVar6 + 4);
          *piVar9 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          piVar11 = (int *)piVar9[2];
          *(int **)(iVar6 + 8) = piVar11;
          piVar4 = (int *)*piVar11;
          if (piVar9 == piVar4) {
            *piVar11 = iVar6;
          }
          if (piVar9 != piVar4) {
            piVar11[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar9;
          piVar9[2] = iVar6;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar11 == piVar9;
        *(undefined1 *)(iVar8 + 0xc) = 1;
      }
      else {
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar5 == piVar4) {
            iVar8 = piVar4[1];
            *piVar5 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar4[2] = (int)piVar9;
            piVar11 = (int *)*piVar9;
            if (piVar5 == piVar11) {
              *piVar9 = (int)piVar4;
            }
            if (piVar5 != piVar11) {
              piVar9[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar5;
            piVar5[2] = (int)piVar4;
            piVar9 = (int *)piVar4[2];
            piVar5 = piVar4;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar4 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *piVar4;
          piVar9[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          puVar3 = (undefined4 *)piVar9[2];
          piVar4[2] = (int)puVar3;
          piVar11 = (int *)*puVar3;
          if (piVar9 == piVar11) {
            *puVar3 = piVar4;
          }
          if (piVar9 != piVar11) {
            puVar3[1] = piVar4;
          }
          *piVar4 = (int)piVar9;
          piVar9[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar11 == piVar9;
        *(undefined1 *)(piVar2 + 3) = 1;
      }
      piVar4 = piVar9;
    } while (piVar11 != piVar9);
  }
  *(int *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + 1;
  FUN_0c15daf8(unaff_r6 + 7,unaff_r5);
  return;
}


