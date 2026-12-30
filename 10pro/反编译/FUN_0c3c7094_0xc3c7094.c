// FUN_0c3c7094 @ 0xc3c7094  (thumb)

void FUN_0c3c7094(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar8;
  int unaff_r9;
  undefined4 *unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    do {
      piVar4 = (int *)param_1[2];
      if ((char)piVar4[3] != '\0') break;
      piVar6 = (int *)piVar4[2];
      piVar3 = (int *)*piVar6;
      if (piVar4 == piVar3) {
        piVar3 = (int *)piVar6[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if (param_1 != (int *)*piVar4) {
            piVar3 = (int *)piVar4[1];
            iVar1 = *piVar3;
            piVar4[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar4;
              piVar6 = (int *)piVar4[2];
            }
            piVar3[2] = (int)piVar6;
            piVar2 = (int *)*piVar6;
            if (piVar4 == piVar2) {
              *piVar6 = (int)piVar3;
            }
            if (piVar4 != piVar2) {
              piVar6[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar4;
            piVar4[2] = (int)piVar3;
            piVar6 = (int *)piVar3[2];
            piVar4 = piVar3;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar7 = *piVar6;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar1 = *(int *)(iVar7 + 4);
          *piVar6 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar6;
          }
          piVar3 = (int *)piVar6[2];
          *(int **)(iVar7 + 8) = piVar3;
          piVar4 = (int *)*piVar3;
          if (piVar4 == piVar6) {
            *piVar3 = iVar7;
          }
          if (piVar4 != piVar6) {
            piVar3[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar6;
          piVar6[2] = iVar7;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        piVar3 = (int *)*piVar4;
        if (param_1 == piVar3) {
          iVar1 = piVar3[1];
          *piVar4 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar4;
            piVar6 = (int *)piVar4[2];
          }
          piVar3[2] = (int)piVar6;
          piVar2 = (int *)*piVar6;
          if (piVar4 == piVar2) {
            *piVar6 = (int)piVar3;
          }
          if (piVar4 != piVar2) {
            piVar6[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar4;
          piVar4[2] = (int)piVar3;
          piVar6 = (int *)piVar3[2];
          piVar4 = piVar3;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar4 = (int *)piVar6[1];
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar1 = *piVar4;
        piVar6[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar6;
        }
        puVar5 = (undefined4 *)piVar6[2];
        piVar4[2] = (int)puVar5;
        piVar3 = (int *)*puVar5;
        if (piVar3 == piVar6) {
          *puVar5 = piVar4;
        }
        if (piVar3 != piVar6) {
          puVar5[1] = piVar4;
        }
        *piVar4 = (int)piVar6;
        piVar6[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar6 + 3) = unaff_r4 == piVar6;
      *(undefined1 *)(piVar3 + 3) = 1;
      param_1 = piVar6;
    } while (unaff_r4 != piVar6);
  }
  uVar8 = *unaff_r10;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  FUN_0c36d984
            (uVar8,0x1a,
             (uint)(0.0 < *(float *)(unaff_r5 + 0x224)) * (int)*(float *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x274));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x270));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x23c));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x220));
  FUN_0c130d20(6,0x2cb7c4f8,0x2cb7bbbc);
  return;
}


