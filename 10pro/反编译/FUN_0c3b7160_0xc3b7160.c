// FUN_0c3b7160 @ 0xc3b7160  (thumb)

undefined4 FUN_0c3b7160(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r4;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  *(bool *)(param_1 + 3) = in_ZR != '\0';
  if (in_ZR == '\0') {
    do {
      piVar5 = (int *)param_1[2];
      if ((char)piVar5[3] != '\0') break;
      piVar7 = (int *)piVar5[2];
      piVar4 = (int *)*piVar7;
      if (piVar5 == piVar4) {
        piVar4 = (int *)piVar7[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar4 = (int *)*piVar5;
          if (param_1 != (int *)*piVar5) {
            piVar4 = (int *)piVar5[1];
            iVar2 = *piVar4;
            piVar5[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar5;
              piVar7 = (int *)piVar5[2];
            }
            piVar4[2] = (int)piVar7;
            piVar3 = (int *)*piVar7;
            if (piVar5 == piVar3) {
              *piVar7 = (int)piVar4;
            }
            if (piVar5 != piVar3) {
              piVar7[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar5;
            piVar5[2] = (int)piVar4;
            piVar4 = piVar5;
          }
          piVar5 = *(int **)(piVar4[2] + 8);
          *(undefined1 *)(piVar4[2] + 0xc) = 1;
          iVar6 = *piVar5;
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar2 = *(int *)(iVar6 + 4);
          *piVar5 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar5;
          }
          piVar7 = (int *)piVar5[2];
          *(int **)(iVar6 + 8) = piVar7;
          piVar4 = (int *)*piVar7;
          if (piVar5 == piVar4) {
            *piVar7 = iVar6;
          }
          if (piVar5 != piVar4) {
            piVar7[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar5;
          piVar5[2] = iVar6;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        piVar4 = (int *)*piVar5;
        if (param_1 == piVar4) {
          iVar2 = piVar4[1];
          *piVar5 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar5;
            piVar7 = (int *)piVar5[2];
          }
          piVar4[2] = (int)piVar7;
          piVar3 = (int *)*piVar7;
          if (piVar5 == piVar3) {
            *piVar7 = (int)piVar4;
          }
          if (piVar5 != piVar3) {
            piVar7[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar5;
          piVar5[2] = (int)piVar4;
          param_1 = piVar5;
        }
        iVar6 = *(int *)(param_1[2] + 8);
        *(undefined1 *)(param_1[2] + 0xc) = 1;
        piVar5 = *(int **)(iVar6 + 4);
        *(undefined1 *)(iVar6 + 0xc) = 0;
        iVar2 = *piVar5;
        *(int *)(iVar6 + 4) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 8) = iVar6;
        }
        piVar4 = *(int **)(iVar6 + 8);
        piVar5[2] = (int)piVar4;
        iVar2 = *piVar4;
        if (iVar6 == iVar2) {
          *piVar4 = (int)piVar5;
        }
        if (iVar6 != iVar2) {
          piVar4[1] = (int)piVar5;
        }
        *piVar5 = iVar6;
        *(int **)(iVar6 + 8) = piVar5;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar7 + 3) = unaff_r4 == piVar7;
      *(undefined1 *)(piVar4 + 3) = 1;
      param_1 = piVar7;
    } while (unaff_r4 != piVar7);
  }
  uVar8 = *unaff_r6;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  uVar1 = FUN_0c131664(0);
  FUN_0c36d984(uVar8,0xb,uVar1);
  return 0;
}


