// FUN_0c3b3e9c @ 0xc3b3e9c  (thumb)

void FUN_0c3b3e9c(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar9;
  undefined1 unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  *(bool *)(param_1 + 3) = unaff_r4 == param_1;
  if (unaff_r4 != param_1) {
    do {
      piVar6 = (int *)param_1[2];
      if ((char)piVar6[3] != '\0') break;
      piVar7 = (int *)piVar6[2];
      piVar2 = (int *)*piVar7;
      if (piVar6 == piVar2) {
        piVar2 = (int *)piVar7[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if (param_1 != (int *)*piVar6) {
            piVar2 = (int *)piVar6[1];
            iVar3 = *piVar2;
            piVar6[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar6;
              piVar7 = (int *)piVar6[2];
            }
            piVar2[2] = (int)piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar6 == piVar4) {
              *piVar7 = (int)piVar2;
            }
            if (piVar6 != piVar4) {
              piVar7[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar6;
            piVar6[2] = (int)piVar2;
            piVar7 = (int *)piVar2[2];
            piVar6 = piVar2;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar8 = *piVar7;
          iVar3 = *(int *)(iVar8 + 4);
          *piVar7 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
          }
          piVar6 = (int *)piVar7[2];
          *(int **)(iVar8 + 8) = piVar6;
          piVar2 = (int *)*piVar6;
          if (piVar2 == piVar7) {
            *piVar6 = iVar8;
          }
          if (piVar2 != piVar7) {
            piVar6[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar7;
          piVar7[2] = iVar8;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        piVar2 = (int *)*piVar6;
        if (param_1 == piVar2) {
          iVar3 = piVar2[1];
          *piVar6 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar6;
            piVar7 = (int *)piVar6[2];
          }
          piVar2[2] = (int)piVar7;
          piVar4 = (int *)*piVar7;
          if (piVar6 == piVar4) {
            *piVar7 = (int)piVar2;
          }
          if (piVar6 != piVar4) {
            piVar7[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar6;
          piVar6[2] = (int)piVar2;
          piVar7 = (int *)piVar2[2];
          piVar6 = piVar2;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(piVar7 + 3) = 0;
        piVar6 = (int *)piVar7[1];
        iVar3 = *piVar6;
        piVar7[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar7;
        }
        puVar5 = (undefined4 *)piVar7[2];
        piVar6[2] = (int)puVar5;
        piVar2 = (int *)*puVar5;
        if (piVar2 == piVar7) {
          *puVar5 = piVar6;
        }
        if (piVar2 != piVar7) {
          puVar5[1] = piVar6;
        }
        *piVar6 = (int)piVar7;
        piVar7[2] = (int)piVar6;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar7 + 3) = unaff_r4 == piVar7;
      *(undefined1 *)(piVar2 + 3) = 1;
      param_1 = piVar7;
    } while (unaff_r4 != piVar7);
  }
  uVar9 = *unaff_r10;
  *(int *)(unaff_r11 + 8) = *(int *)(unaff_r11 + 8) + 1;
  if (unaff_r5 == 3) {
    uVar1 = FUN_0c131664(0);
    FUN_0c36d984(uVar9,0xf,uVar1);
    *(undefined1 *)(unaff_r9 + 0x12) = unaff_r8;
    return;
  }
  if (unaff_r5 != 4) {
    if (unaff_r5 == 5) {
      uVar1 = FUN_0c131664(0);
      FUN_0c36d984(uVar9,0x11,uVar1);
      *(undefined1 *)(unaff_r9 + 0x14) = unaff_r8;
      return;
    }
    uVar1 = FUN_0c131664(0);
    FUN_0c36d984(uVar9,0,uVar1);
    uRam2010b306 = unaff_r8;
    return;
  }
  uVar1 = FUN_0c131664(0);
  FUN_0c36d984(uVar9,0xd,uVar1);
  *(undefined1 *)(unaff_r9 + 0x13) = unaff_r8;
  return;
}


