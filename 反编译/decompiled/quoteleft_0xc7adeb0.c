/* quoteleft @ 0xc7adeb0 */

int quoteleft(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  int *piVar9;
  
  if (param_4 == 0) {
    iVar1 = 0;
    iVar4 = 0;
  }
  else {
    iVar1 = func_0x0c6896b8(param_2 * 8);
    iVar4 = iVar1 + param_2 * 8;
  }
  piVar2 = (int *)(iVar1 + unaff_r5);
  if (piVar2 != (int *)0x0) {
    uVar5 = *unaff_r8;
    *unaff_r8 = 0;
    *(undefined4 *)(iVar1 + unaff_r5) = uVar5;
  }
  piVar8 = *(int **)(unaff_r6 + 0x20);
  piVar6 = *(int **)(unaff_r6 + 0x24);
  piVar9 = piVar2 + 1;
  if (piVar6 == piVar8) {
    *(int **)(unaff_r6 + 0x20) = piVar2;
    *(int **)(unaff_r6 + 0x24) = piVar9;
    iVar1 = *(int *)(unaff_r6 + 0x28);
    *(int *)(unaff_r6 + 0x28) = iVar4;
code_r0x0c7aded8:
    if (piVar8 == (int *)0x0) {
      iVar1 = *(int *)(unaff_r6 + 0x24);
      goto code_r0x0c7adea6;
    }
  }
  else {
    piVar3 = piVar2;
    piVar7 = piVar6;
    do {
      piVar7 = piVar7 + -1;
      iVar1 = *piVar7;
      *piVar7 = 0;
      piVar3 = piVar3 + -1;
      *piVar3 = iVar1;
    } while (piVar3 != (int *)(((int)piVar8 - (int)piVar6) + (int)piVar2));
    iVar1 = -4 - (int)piVar8;
    piVar8 = *(int **)(unaff_r6 + 0x20);
    piVar7 = *(int **)(unaff_r6 + 0x24);
    piVar2 = (int *)((int)piVar2 + ~((int)piVar6 + iVar1 & 0xfffffffcU ^ 3));
    iVar1 = *(int *)(unaff_r6 + 0x28);
    *(int **)(unaff_r6 + 0x24) = piVar9;
    *(int *)(unaff_r6 + 0x28) = iVar4;
    *(int **)(unaff_r6 + 0x20) = piVar2;
    if (piVar8 == piVar7) goto code_r0x0c7aded8;
    do {
      piVar7 = piVar7 + -1;
      piVar2 = (int *)*piVar7;
      *piVar7 = 0;
      if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1] + -1, piVar2[1] = iVar4, iVar4 == 0)) {
        (**(code **)(*piVar2 + 4))();
      }
    } while (piVar7 != piVar8);
  }
  func_0x0c6888b8(piVar8,iVar1 - (int)piVar8);
  piVar2 = *(int **)(unaff_r6 + 0x20);
  iVar1 = *(int *)(unaff_r6 + 0x24);
code_r0x0c7adea6:
  return (iVar1 - (int)piVar2 >> 2) + -1;
}

