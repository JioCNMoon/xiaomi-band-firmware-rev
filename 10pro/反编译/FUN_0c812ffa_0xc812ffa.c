// FUN_0c812ffa @ 0xc812ffa  (thumb)

void FUN_0c812ffa(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  char in_ZR;
  
  *(undefined1 *)(unaff_r6 + 3) = param_4;
  if (in_ZR == '\0') {
    do {
      piVar7 = (int *)unaff_r6[2];
      if ((char)piVar7[3] != '\0') break;
      piVar8 = (int *)piVar7[2];
      piVar2 = (int *)*piVar8;
      if (piVar7 == piVar2) {
        piVar2 = (int *)piVar8[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar7 != unaff_r6) {
            piVar2 = (int *)piVar7[1];
            iVar3 = *piVar2;
            piVar7[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar7;
              piVar8 = (int *)piVar7[2];
            }
            piVar2[2] = (int)piVar8;
            piVar4 = (int *)*piVar8;
            if (piVar7 == piVar4) {
              *piVar8 = (int)piVar2;
            }
            if (piVar7 != piVar4) {
              piVar8[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar7;
            piVar7[2] = (int)piVar2;
            piVar8 = (int *)piVar2[2];
            piVar7 = piVar2;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar9 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar3 = *(int *)(iVar9 + 4);
          *piVar8 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar8;
          }
          piVar7 = (int *)piVar8[2];
          *(int **)(iVar9 + 8) = piVar7;
          piVar2 = (int *)*piVar7;
          if (piVar2 == piVar8) {
            *piVar7 = iVar9;
          }
          if (piVar2 != piVar8) {
            piVar7[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar8;
          piVar8[2] = iVar9;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        if ((int *)*piVar7 == unaff_r6) {
          iVar3 = unaff_r6[1];
          *piVar7 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
            piVar8 = (int *)piVar7[2];
          }
          unaff_r6[2] = (int)piVar8;
          piVar2 = (int *)*piVar8;
          if (piVar7 == piVar2) {
            *piVar8 = (int)unaff_r6;
          }
          if (piVar7 != piVar2) {
            piVar8[1] = (int)unaff_r6;
          }
          unaff_r6[1] = (int)piVar7;
          piVar7[2] = (int)unaff_r6;
          piVar8 = (int *)unaff_r6[2];
          piVar7 = unaff_r6;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar7 = (int *)piVar8[1];
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar3 = *piVar7;
        piVar8[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar8;
        }
        puVar5 = (undefined4 *)piVar8[2];
        piVar7[2] = (int)puVar5;
        piVar2 = (int *)*puVar5;
        if (piVar2 == piVar8) {
          *puVar5 = piVar7;
        }
        if (piVar2 != piVar8) {
          puVar5[1] = piVar7;
        }
        *piVar7 = (int)piVar8;
        piVar8[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar8 + 3) = param_1 == piVar8;
      *(undefined1 *)(piVar2 + 3) = 1;
      unaff_r6 = piVar8;
    } while (param_1 != piVar8);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
  uVar6 = *(undefined4 *)(unaff_r5 + 0xc);
  iVar3 = *(int *)(unaff_r5 + 0x10);
  if (iVar3 == 0) {
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    piVar7 = *(int **)(iVar9 + 0x2c);
    *(undefined4 *)(iVar9 + 0x28) = uVar6;
    *(undefined4 *)(iVar9 + 0x2c) = 0;
    if (piVar7 == (int *)0x0) {
      *unaff_r8 = uVar6;
      unaff_r8[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar3 = piVar7[1];
    piVar7[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      FUN_0c15ca60(piVar7);
    }
    iVar3 = *(int *)(iVar9 + 0x2c);
    *unaff_r8 = *(undefined4 *)(iVar9 + 0x28);
    unaff_r8[1] = iVar3;
    if (iVar3 == 0) goto LAB_0c812afa;
  }
  else {
    piVar7 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    piVar7 = *(int **)(iVar9 + 0x2c);
    *(undefined4 *)(iVar9 + 0x28) = uVar6;
    *(int *)(iVar9 + 0x2c) = iVar3;
    if (piVar7 != (int *)0x0) goto LAB_0c812ac6;
    *unaff_r8 = uVar6;
    unaff_r8[1] = iVar3;
  }
  piVar7 = (int *)(iVar3 + 4);
  do {
    ExclusiveAccess(piVar7);
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = *piVar7 + 1;
LAB_0c812afa:
  if ((*(int *)(unaff_r7 + 0x18) != 0) &&
     (piVar7 = (int *)(*(int *)(unaff_r7 + 0x18) + 4), iVar3 = *piVar7, *piVar7 = iVar3 + -1,
     iVar3 == 0)) {
    piVar7 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c15ca60(piVar7);
  }
  return;
}


