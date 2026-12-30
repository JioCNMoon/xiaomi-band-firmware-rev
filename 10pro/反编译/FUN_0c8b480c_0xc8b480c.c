// FUN_0c8b480c @ 0xc8b480c  (thumb)

void FUN_0c8b480c(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint unaff_r11;
  
  puVar1 = (undefined4 *)FUN_0c689664(unaff_r11 * 4);
  iVar2 = *(int *)(unaff_r5 + 0x2a8);
  *(undefined4 **)(unaff_r5 + 0x2a8) = puVar1;
  if (iVar2 == 0) {
    *(uint *)(unaff_r5 + 0x2ac) = unaff_r11;
  }
  else {
    FUN_0c688864(iVar2,*(int *)(unaff_r5 + 0x2ac) << 2);
    puVar1 = *(undefined4 **)(unaff_r5 + 0x2a8);
    *(uint *)(unaff_r5 + 0x2ac) = unaff_r11;
  }
  uVar4 = 0;
  *puVar1 = 0;
  if (unaff_r11 == 1) {
    piVar7 = *(int **)(unaff_r5 + 0x2b0);
    if (piVar7 == (int *)0x0) goto LAB_0c8b3ab6;
    uVar3 = piVar7[1];
  }
  else {
    iVar2 = 4;
    do {
      *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (unaff_r11 * 4 != iVar2);
    piVar7 = *(int **)(unaff_r5 + 0x2b0);
    if (piVar7 == (int *)0x0) goto LAB_0c8b3ab6;
    uVar4 = unaff_r11 - 1;
    uVar3 = piVar7[1];
    if ((uVar4 & unaff_r11) != 0) {
      if (unaff_r11 <= uVar3) {
        uVar3 = uVar3 - unaff_r11 * (uVar3 / unaff_r11);
      }
      *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4404:
      piVar8 = piVar7;
      uVar4 = uVar3;
      piVar7 = (int *)*piVar8;
      if (piVar7 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar7[1];
          if (unaff_r11 <= uVar3) {
            uVar3 = uVar3 - unaff_r11 * (uVar3 / unaff_r11);
          }
          if (uVar3 == uVar4) goto LAB_0c8b4404;
          if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) == 0) break;
          *piVar8 = *piVar7;
          *piVar7 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4);
          **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = piVar7;
          piVar7 = (int *)*piVar8;
          if (piVar7 == (int *)0x0) goto LAB_0c8b3ab6;
        }
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = piVar8;
        goto LAB_0c8b4404;
      }
      goto LAB_0c8b3ab6;
    }
  }
  *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar3 & uVar4) * 4) = unaff_r5 + 0x2b0;
  uVar3 = uVar3 & uVar4;
  piVar8 = (int *)*piVar7;
  while (piVar9 = piVar8, piVar9 != (int *)0x0) {
    uVar6 = piVar9[1] & uVar4;
    if (uVar6 != uVar3) {
      if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar9;
        *piVar9 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4);
        **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4) = (int)piVar9;
        uVar6 = uVar3;
        piVar9 = piVar7;
      }
    }
    uVar3 = uVar6;
    piVar7 = piVar9;
    piVar8 = (int *)*piVar9;
  }
LAB_0c8b3ab6:
  uVar4 = *(uint *)(unaff_r5 + 0x2ac);
  iVar2 = *(int *)(unaff_r5 + 0x2a8);
  if ((uVar4 - 1 & uVar4) == 0) {
    iVar10 = (unaff_r4 & uVar4 - 1) * 4;
    piVar7 = *(int **)(iVar2 + iVar10);
  }
  else {
    if (unaff_r4 < uVar4) {
      iVar10 = unaff_r4 << 2;
    }
    else {
      iVar10 = (unaff_r4 - uVar4 * (unaff_r4 / uVar4)) * 4;
    }
    piVar7 = *(int **)(iVar2 + iVar10);
  }
  if (piVar7 == (int *)0x0) {
    iVar5 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar5;
    *(int *)(iVar2 + iVar10) = unaff_r5 + 0x2b0;
    if (*unaff_r6 != 0) {
      uVar3 = *(uint *)(*unaff_r6 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar3 = uVar3 & uVar4 - 1;
      }
      else if (uVar4 <= uVar3) {
        uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar7;
    *piVar7 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  FUN_0c15daf8(unaff_r6 + 3);
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


