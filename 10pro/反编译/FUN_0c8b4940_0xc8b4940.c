// FUN_0c8b4940 @ 0xc8b4940  (thumb)

void FUN_0c8b4940(uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r9;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_r12;
  
  *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + (param_1 & param_2) * 4) = in_r12;
  uVar7 = param_1 & param_2;
  piVar2 = (int *)*unaff_r9;
  while (piVar5 = piVar2, piVar5 != (int *)0x0) {
    uVar4 = piVar5[1] & param_2;
    if (uVar7 != uVar4) {
      if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = unaff_r9;
      }
      else {
        *unaff_r9 = *piVar5;
        *piVar5 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4);
        **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = (int)piVar5;
        uVar4 = uVar7;
        piVar5 = unaff_r9;
      }
    }
    uVar7 = uVar4;
    unaff_r9 = piVar5;
    piVar2 = (int *)*piVar5;
  }
  uVar7 = *(uint *)(unaff_r5 + 0x2ac);
  iVar1 = *(int *)(unaff_r5 + 0x2a8);
  if ((uVar7 - 1 & uVar7) == 0) {
    iVar6 = (unaff_r4 & uVar7 - 1) << 2;
  }
  else if (unaff_r4 < uVar7) {
    iVar6 = unaff_r4 << 2;
  }
  else {
    iVar6 = (unaff_r4 - uVar7 * (unaff_r4 / uVar7)) * 4;
  }
  piVar2 = *(int **)(iVar1 + iVar6);
  if (piVar2 == (int *)0x0) {
    iVar3 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar3;
    *(int *)(iVar1 + iVar6) = unaff_r5 + 0x2b0;
    if (*unaff_r6 != 0) {
      uVar4 = *(uint *)(*unaff_r6 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar4 = uVar4 & uVar7 - 1;
      }
      else if (uVar7 <= uVar4) {
        uVar4 = uVar4 - uVar7 * (uVar4 / uVar7);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar4 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar2;
    *piVar2 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  FUN_0c15daf8(unaff_r6 + 3);
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


