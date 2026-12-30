// FUN_0c812fd2 @ 0xc812fd2  (thumb)

void FUN_0c812fd2(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 uVar7;
  undefined4 in_r3;
  int iVar8;
  int *piVar9;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  bool bVar10;
  
  *(undefined4 *)(unaff_r5 + 0xc) = in_r3;
  *(undefined4 *)(unaff_r5 + 0x10) = in_r3;
  puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  *unaff_r6 = 0;
  unaff_r6[1] = 0;
  unaff_r6[2] = unaff_r4;
  *puVar5 = unaff_r6;
  iVar8 = **(int **)(iVar2 + 4);
  if (iVar8 != 0) {
    *(int *)(iVar2 + 4) = iVar8;
    unaff_r6 = (int *)*puVar5;
  }
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  piVar1 = *(int **)(iVar2 + 8);
  bVar10 = unaff_r6 == piVar1;
  if (bVar10) {
    iVar2 = 1;
  }
  uVar7 = (undefined1)iVar2;
  if (!bVar10) {
    uVar7 = 0;
  }
  *(undefined1 *)(unaff_r6 + 3) = uVar7;
  if (!bVar10) {
    do {
      piVar6 = (int *)unaff_r6[2];
      if ((char)piVar6[3] != '\0') break;
      piVar9 = (int *)piVar6[2];
      piVar3 = (int *)*piVar9;
      if (piVar6 == piVar3) {
        piVar3 = (int *)piVar9[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar6 != unaff_r6) {
            piVar1 = (int *)piVar6[1];
            iVar2 = *piVar1;
            piVar6[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar6;
              piVar9 = (int *)piVar6[2];
            }
            piVar1[2] = (int)piVar9;
            piVar3 = (int *)*piVar9;
            if (piVar6 == piVar3) {
              *piVar9 = (int)piVar1;
            }
            if (piVar6 != piVar3) {
              piVar9[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar6;
            piVar6[2] = (int)piVar1;
            piVar9 = (int *)piVar1[2];
            piVar6 = piVar1;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar8 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar2 = *(int *)(iVar8 + 4);
          *piVar9 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          piVar1 = (int *)piVar9[2];
          *(int **)(iVar8 + 8) = piVar1;
          piVar6 = (int *)*piVar1;
          if (piVar6 == piVar9) {
            *piVar1 = iVar8;
          }
          if (piVar6 != piVar9) {
            piVar1[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar9;
          piVar9[2] = iVar8;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar6 == unaff_r6) {
          iVar2 = unaff_r6[1];
          *piVar6 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar6;
            piVar9 = (int *)piVar6[2];
          }
          unaff_r6[2] = (int)piVar9;
          piVar1 = (int *)*piVar9;
          if (piVar6 == piVar1) {
            *piVar9 = (int)unaff_r6;
          }
          if (piVar6 != piVar1) {
            piVar9[1] = (int)unaff_r6;
          }
          unaff_r6[1] = (int)piVar6;
          piVar6[2] = (int)unaff_r6;
          piVar9 = (int *)unaff_r6[2];
          piVar6 = unaff_r6;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar1 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar2 = *piVar1;
        piVar9[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar9;
        }
        puVar5 = (undefined4 *)piVar9[2];
        piVar1[2] = (int)puVar5;
        piVar6 = (int *)*puVar5;
        if (piVar6 == piVar9) {
          *puVar5 = piVar1;
        }
        if (piVar6 != piVar9) {
          puVar5[1] = piVar1;
        }
        *piVar1 = (int)piVar9;
        piVar9[2] = (int)piVar1;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar1 == piVar9;
      *(undefined1 *)(piVar3 + 3) = 1;
      unaff_r6 = piVar9;
    } while (piVar1 != piVar9);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
  uVar4 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar2 = *(int *)(unaff_r5 + 0x10);
  if (iVar2 == 0) {
    iVar8 = *(int *)(unaff_r7 + 0x1c);
    piVar1 = *(int **)(iVar8 + 0x2c);
    *(undefined4 *)(iVar8 + 0x28) = uVar4;
    *(undefined4 *)(iVar8 + 0x2c) = 0;
    if (piVar1 == (int *)0x0) {
      *unaff_r8 = uVar4;
      unaff_r8[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      FUN_0c15ca60(piVar1);
    }
    iVar2 = *(int *)(iVar8 + 0x2c);
    *unaff_r8 = *(undefined4 *)(iVar8 + 0x28);
    unaff_r8[1] = iVar2;
    if (iVar2 == 0) goto LAB_0c812afa;
  }
  else {
    piVar1 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar1);
      bVar10 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar10);
    *piVar1 = *piVar1 + 1;
    iVar8 = *(int *)(unaff_r7 + 0x1c);
    piVar1 = *(int **)(iVar8 + 0x2c);
    *(undefined4 *)(iVar8 + 0x28) = uVar4;
    *(int *)(iVar8 + 0x2c) = iVar2;
    if (piVar1 != (int *)0x0) goto LAB_0c812ac6;
    *unaff_r8 = uVar4;
    unaff_r8[1] = iVar2;
  }
  piVar1 = (int *)(iVar2 + 4);
  do {
    ExclusiveAccess(piVar1);
    bVar10 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar10);
  *piVar1 = *piVar1 + 1;
LAB_0c812afa:
  if ((*(int *)(unaff_r7 + 0x18) != 0) &&
     (piVar1 = (int *)(*(int *)(unaff_r7 + 0x18) + 4), iVar2 = *piVar1, *piVar1 = iVar2 + -1,
     iVar2 == 0)) {
    piVar1 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
  return;
}


