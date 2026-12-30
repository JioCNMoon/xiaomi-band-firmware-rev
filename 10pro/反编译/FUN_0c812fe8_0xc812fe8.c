// FUN_0c812fe8 @ 0xc812fe8  (thumb)

void FUN_0c812fe8(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  bool bVar10;
  
  if (param_4 != 0) {
    *(int *)(param_2 + 4) = param_4;
    unaff_r6 = (int *)*param_3;
  }
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  piVar1 = *(int **)(iVar7 + 8);
  bVar10 = unaff_r6 == piVar1;
  if (bVar10) {
    iVar7 = 1;
  }
  uVar6 = (undefined1)iVar7;
  if (!bVar10) {
    uVar6 = 0;
  }
  *(undefined1 *)(unaff_r6 + 3) = uVar6;
  if (!bVar10) {
    do {
      piVar5 = (int *)unaff_r6[2];
      if ((char)piVar5[3] != '\0') break;
      piVar8 = (int *)piVar5[2];
      piVar2 = (int *)*piVar8;
      if (piVar5 == piVar2) {
        piVar2 = (int *)piVar8[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar5 != unaff_r6) {
            piVar1 = (int *)piVar5[1];
            iVar7 = *piVar1;
            piVar5[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar5;
              piVar8 = (int *)piVar5[2];
            }
            piVar1[2] = (int)piVar8;
            piVar2 = (int *)*piVar8;
            if (piVar5 == piVar2) {
              *piVar8 = (int)piVar1;
            }
            if (piVar5 != piVar2) {
              piVar8[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar5;
            piVar5[2] = (int)piVar1;
            piVar8 = (int *)piVar1[2];
            piVar5 = piVar1;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar9 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar7 = *(int *)(iVar9 + 4);
          *piVar8 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar8;
          }
          piVar1 = (int *)piVar8[2];
          *(int **)(iVar9 + 8) = piVar1;
          piVar5 = (int *)*piVar1;
          if (piVar5 == piVar8) {
            *piVar1 = iVar9;
          }
          if (piVar5 != piVar8) {
            piVar1[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar8;
          piVar8[2] = iVar9;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        if ((int *)*piVar5 == unaff_r6) {
          iVar7 = unaff_r6[1];
          *piVar5 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar5;
            piVar8 = (int *)piVar5[2];
          }
          unaff_r6[2] = (int)piVar8;
          piVar1 = (int *)*piVar8;
          if (piVar5 == piVar1) {
            *piVar8 = (int)unaff_r6;
          }
          if (piVar5 != piVar1) {
            piVar8[1] = (int)unaff_r6;
          }
          unaff_r6[1] = (int)piVar5;
          piVar5[2] = (int)unaff_r6;
          piVar8 = (int *)unaff_r6[2];
          piVar5 = unaff_r6;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar1 = (int *)piVar8[1];
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar7 = *piVar1;
        piVar8[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar8;
        }
        puVar3 = (undefined4 *)piVar8[2];
        piVar1[2] = (int)puVar3;
        piVar5 = (int *)*puVar3;
        if (piVar5 == piVar8) {
          *puVar3 = piVar1;
        }
        if (piVar5 != piVar8) {
          puVar3[1] = piVar1;
        }
        *piVar1 = (int)piVar8;
        piVar8[2] = (int)piVar1;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar8 + 3) = piVar1 == piVar8;
      *(undefined1 *)(piVar2 + 3) = 1;
      unaff_r6 = piVar8;
    } while (piVar1 != piVar8);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
  uVar4 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar7 = *(int *)(unaff_r5 + 0x10);
  if (iVar7 == 0) {
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    piVar1 = *(int **)(iVar9 + 0x2c);
    *(undefined4 *)(iVar9 + 0x28) = uVar4;
    *(undefined4 *)(iVar9 + 0x2c) = 0;
    if (piVar1 == (int *)0x0) {
      *unaff_r8 = uVar4;
      unaff_r8[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar7 = piVar1[1];
    piVar1[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      FUN_0c15ca60(piVar1);
    }
    iVar7 = *(int *)(iVar9 + 0x2c);
    *unaff_r8 = *(undefined4 *)(iVar9 + 0x28);
    unaff_r8[1] = iVar7;
    if (iVar7 == 0) goto LAB_0c812afa;
  }
  else {
    piVar1 = (int *)(iVar7 + 4);
    do {
      ExclusiveAccess(piVar1);
      bVar10 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar10);
    *piVar1 = *piVar1 + 1;
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    piVar1 = *(int **)(iVar9 + 0x2c);
    *(undefined4 *)(iVar9 + 0x28) = uVar4;
    *(int *)(iVar9 + 0x2c) = iVar7;
    if (piVar1 != (int *)0x0) goto LAB_0c812ac6;
    *unaff_r8 = uVar4;
    unaff_r8[1] = iVar7;
  }
  piVar1 = (int *)(iVar7 + 4);
  do {
    ExclusiveAccess(piVar1);
    bVar10 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar10);
  *piVar1 = *piVar1 + 1;
LAB_0c812afa:
  if ((*(int *)(unaff_r7 + 0x18) != 0) &&
     (piVar1 = (int *)(*(int *)(unaff_r7 + 0x18) + 4), iVar7 = *piVar1, *piVar1 = iVar7 + -1,
     iVar7 == 0)) {
    piVar1 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
  return;
}


