// FUN_0c80edb4 @ 0xc80edb4  (thumb)

void FUN_0c80edb4(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  
  piVar1 = (int *)*unaff_r9;
  piVar8 = *(int **)(unaff_r8 + 8);
  *(bool *)(piVar1 + 3) = piVar8 == piVar1;
  if (piVar8 != piVar1) {
    do {
      piVar5 = (int *)piVar1[2];
      if ((char)piVar5[3] != '\0') break;
      piVar7 = (int *)piVar5[2];
      piVar2 = (int *)*piVar7;
      if (piVar5 == piVar2) {
        iVar3 = piVar7[1];
        if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
          if ((int *)*piVar5 != piVar1) {
            piVar1 = (int *)piVar5[1];
            iVar3 = *piVar1;
            piVar5[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
              piVar7 = (int *)piVar5[2];
            }
            piVar1[2] = (int)piVar7;
            piVar8 = (int *)*piVar7;
            if (piVar5 == piVar8) {
              *piVar7 = (int)piVar1;
            }
            if (piVar5 != piVar8) {
              piVar7[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar7 = (int *)piVar1[2];
            piVar5 = piVar1;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar6 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar3 = *(int *)(iVar6 + 4);
          *piVar7 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
          }
          piVar8 = (int *)piVar7[2];
          *(int **)(iVar6 + 8) = piVar8;
          piVar1 = (int *)*piVar8;
          if (piVar7 == piVar1) {
            *piVar8 = iVar6;
          }
          if (piVar7 != piVar1) {
            piVar8[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar7;
          piVar7[2] = iVar6;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar8 == piVar7;
        *(undefined1 *)(iVar3 + 0xc) = 1;
      }
      else {
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar5 == piVar1) {
            iVar3 = piVar1[1];
            *piVar5 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
              piVar7 = (int *)piVar5[2];
            }
            piVar1[2] = (int)piVar7;
            piVar8 = (int *)*piVar7;
            if (piVar5 == piVar8) {
              *piVar7 = (int)piVar1;
            }
            if (piVar5 != piVar8) {
              piVar7[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar7 = (int *)piVar1[2];
            piVar5 = piVar1;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar1 = (int *)piVar7[1];
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar3 = *piVar1;
          piVar7[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
          }
          puVar4 = (undefined4 *)piVar7[2];
          piVar1[2] = (int)puVar4;
          piVar8 = (int *)*puVar4;
          if (piVar7 == piVar8) {
            *puVar4 = piVar1;
          }
          if (piVar7 != piVar8) {
            puVar4[1] = piVar1;
          }
          *piVar1 = (int)piVar7;
          piVar7[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar8 == piVar7;
        *(undefined1 *)(piVar2 + 3) = 1;
      }
      piVar1 = piVar7;
    } while (piVar8 != piVar7);
  }
  *(int *)(unaff_r8 + 0xc) = *(int *)(unaff_r8 + 0xc) + 1;
  FUN_0c15daf8(unaff_r6 + 0x1c,unaff_r5);
  return;
}


