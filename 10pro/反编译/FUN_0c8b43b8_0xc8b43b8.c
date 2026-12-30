// FUN_0c8b43b8 @ 0xc8b43b8  (thumb)

void FUN_0c8b43b8(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r9;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint unaff_r11;
  
  *param_4 = param_3;
  if (unaff_r11 == 1) {
    piVar5 = *(int **)(unaff_r5 + 0x2b0);
    if (piVar5 == (int *)0x0) goto LAB_0c8b3ab6;
    uVar1 = piVar5[1];
  }
  else {
    iVar4 = 4;
    do {
      *(uint *)(*(int *)(unaff_r5 + 0x2a8) + iVar4) = param_3;
      iVar4 = iVar4 + 4;
    } while (unaff_r9 != iVar4);
    piVar5 = *(int **)(unaff_r5 + 0x2b0);
    if (piVar5 == (int *)0x0) goto LAB_0c8b3ab6;
    param_3 = unaff_r11 - 1;
    uVar1 = piVar5[1];
    if ((param_3 & unaff_r11) != 0) {
      if (unaff_r11 <= uVar1) {
        uVar1 = uVar1 - unaff_r11 * (uVar1 / unaff_r11);
      }
      *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4404:
      piVar6 = piVar5;
      uVar3 = uVar1;
      piVar5 = (int *)*piVar6;
      if (piVar5 != (int *)0x0) {
        while( true ) {
          uVar1 = piVar5[1];
          if (unaff_r11 <= uVar1) {
            uVar1 = uVar1 - unaff_r11 * (uVar1 / unaff_r11);
          }
          if (uVar1 == uVar3) goto LAB_0c8b4404;
          if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) == 0) break;
          *piVar6 = *piVar5;
          *piVar5 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4);
          **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar5;
          piVar5 = (int *)*piVar6;
          if (piVar5 == (int *)0x0) goto LAB_0c8b3ab6;
        }
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar6;
        goto LAB_0c8b4404;
      }
      goto LAB_0c8b3ab6;
    }
  }
  *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar1 & param_3) * 4) = unaff_r5 + 0x2b0;
  uVar1 = uVar1 & param_3;
  piVar6 = (int *)*piVar5;
  while (piVar7 = piVar6, piVar7 != (int *)0x0) {
    uVar3 = piVar7[1] & param_3;
    if (uVar3 != uVar1) {
      if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar7;
        *piVar7 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4);
        **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = (int)piVar7;
        uVar3 = uVar1;
        piVar7 = piVar5;
      }
    }
    uVar1 = uVar3;
    piVar5 = piVar7;
    piVar6 = (int *)*piVar7;
  }
LAB_0c8b3ab6:
  uVar1 = *(uint *)(unaff_r5 + 0x2ac);
  iVar4 = *(int *)(unaff_r5 + 0x2a8);
  if ((uVar1 - 1 & uVar1) == 0) {
    iVar8 = (unaff_r4 & uVar1 - 1) * 4;
    piVar5 = *(int **)(iVar4 + iVar8);
  }
  else {
    if (unaff_r4 < uVar1) {
      iVar8 = unaff_r4 << 2;
    }
    else {
      iVar8 = (unaff_r4 - uVar1 * (unaff_r4 / uVar1)) * 4;
    }
    piVar5 = *(int **)(iVar4 + iVar8);
  }
  if (piVar5 == (int *)0x0) {
    iVar2 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar2;
    *(int *)(iVar4 + iVar8) = unaff_r5 + 0x2b0;
    if (*unaff_r6 != 0) {
      uVar3 = *(uint *)(*unaff_r6 + 4);
      if ((uVar1 & uVar1 - 1) == 0) {
        uVar3 = uVar3 & uVar1 - 1;
      }
      else if (uVar1 <= uVar3) {
        uVar3 = uVar3 - uVar1 * (uVar3 / uVar1);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar5;
    *piVar5 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  FUN_0c15daf8(unaff_r6 + 3);
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


