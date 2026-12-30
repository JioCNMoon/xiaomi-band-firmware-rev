// FUN_0c8b4270 @ 0xc8b4270  (thumb)

void FUN_0c8b4270(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r9;
  int *piVar6;
  uint unaff_r10;
  int iVar7;
  
  uVar1 = unaff_r9[1];
  if ((param_3 & unaff_r10) == 0) {
    *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar1 & param_3) * 4) = unaff_r5 + 0x2b0;
    uVar1 = uVar1 & param_3;
    piVar3 = (int *)*unaff_r9;
    while (piVar6 = piVar3, piVar6 != (int *)0x0) {
      uVar5 = piVar6[1] & param_3;
      if (uVar5 != uVar1) {
        if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar5 * 4) == 0) {
          *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar5 * 4) = unaff_r9;
        }
        else {
          *unaff_r9 = *piVar6;
          *piVar6 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar5 * 4);
          **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar5 * 4) = (int)piVar6;
          uVar5 = uVar1;
          piVar6 = unaff_r9;
        }
      }
      uVar1 = uVar5;
      unaff_r9 = piVar6;
      piVar3 = (int *)*piVar6;
    }
  }
  else {
    if (unaff_r10 <= uVar1) {
      uVar1 = uVar1 - unaff_r10 * (uVar1 / unaff_r10);
    }
    *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4294:
    piVar3 = unaff_r9;
    uVar5 = uVar1;
    unaff_r9 = (int *)*piVar3;
    if (unaff_r9 != (int *)0x0) {
      while( true ) {
        uVar1 = unaff_r9[1];
        if (unaff_r10 <= uVar1) {
          uVar1 = uVar1 - unaff_r10 * (uVar1 / unaff_r10);
        }
        if (uVar1 == uVar5) goto LAB_0c8b4294;
        if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) == 0) break;
        *piVar3 = *unaff_r9;
        *unaff_r9 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4);
        **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = unaff_r9;
        unaff_r9 = (int *)*piVar3;
        if (unaff_r9 == (int *)0x0) goto LAB_0c8b42ee;
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar3;
      goto LAB_0c8b4294;
    }
  }
LAB_0c8b42ee:
  uVar1 = *(uint *)(unaff_r5 + 0x2ac);
  iVar2 = *(int *)(unaff_r5 + 0x2a8);
  if ((uVar1 - 1 & uVar1) == 0) {
    iVar7 = (unaff_r4 & uVar1 - 1) << 2;
  }
  else if (unaff_r4 < uVar1) {
    iVar7 = unaff_r4 << 2;
  }
  else {
    iVar7 = (unaff_r4 - uVar1 * (unaff_r4 / uVar1)) * 4;
  }
  piVar3 = *(int **)(iVar2 + iVar7);
  if (piVar3 == (int *)0x0) {
    iVar4 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar4;
    *(int *)(iVar2 + iVar7) = unaff_r5 + 0x2b0;
    if (*unaff_r6 != 0) {
      uVar5 = *(uint *)(*unaff_r6 + 4);
      if ((uVar1 & uVar1 - 1) == 0) {
        uVar5 = uVar5 & uVar1 - 1;
      }
      else if (uVar1 <= uVar5) {
        uVar5 = uVar5 - uVar1 * (uVar5 / uVar1);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar5 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar3;
    *piVar3 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  FUN_0c15daf8(unaff_r6 + 3);
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


