// FUN_0c8b491c @ 0xc8b491c  (thumb)

void FUN_0c8b491c(void)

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
  int unaff_r7;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  
  iVar7 = *(int *)(unaff_r7 + 4) * 4;
  puVar1 = (undefined4 *)FUN_0c689664(iVar7);
  iVar2 = *(int *)(unaff_r5 + 0x2a8);
  *(undefined4 **)(unaff_r5 + 0x2a8) = puVar1;
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
  }
  else {
    FUN_0c688864(iVar2,*(int *)(unaff_r5 + 0x2ac) << 2);
    *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
    puVar1 = *(undefined4 **)(unaff_r5 + 0x2a8);
  }
  uVar4 = 0;
  *puVar1 = 0;
  if (*(int *)(unaff_r7 + 4) == 1) {
    piVar8 = *(int **)(unaff_r5 + 0x2b0);
    if (piVar8 == (int *)0x0) goto LAB_0c8b42ee;
    uVar3 = piVar8[1];
  }
  else {
    iVar2 = 4;
    do {
      *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (iVar7 != iVar2);
    piVar8 = *(int **)(unaff_r5 + 0x2b0);
    if (piVar8 == (int *)0x0) goto LAB_0c8b42ee;
    uVar6 = *(uint *)(unaff_r7 + 4);
    uVar3 = piVar8[1];
    uVar4 = uVar6 - 1;
    if ((uVar4 & uVar6) != 0) {
      if (uVar6 <= uVar3) {
        uVar3 = uVar3 - uVar6 * (uVar3 / uVar6);
      }
      *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b45b0:
      piVar9 = piVar8;
      uVar4 = uVar3;
      piVar8 = (int *)*piVar9;
      if (piVar8 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar8[1];
          uVar6 = *(uint *)(unaff_r7 + 4);
          if (uVar6 <= uVar3) {
            uVar3 = uVar3 - uVar6 * (uVar3 / uVar6);
          }
          if (uVar3 == uVar4) goto LAB_0c8b45b0;
          if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) == 0) break;
          *piVar9 = *piVar8;
          *piVar8 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4);
          **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = piVar8;
          piVar8 = (int *)*piVar9;
          if (piVar8 == (int *)0x0) goto LAB_0c8b42ee;
        }
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = piVar9;
        goto LAB_0c8b45b0;
      }
      goto LAB_0c8b42ee;
    }
  }
  *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar3 & uVar4) * 4) = unaff_r5 + 0x2b0;
  uVar3 = uVar3 & uVar4;
  piVar9 = (int *)*piVar8;
  while (piVar10 = piVar9, piVar10 != (int *)0x0) {
    uVar6 = piVar10[1] & uVar4;
    if (uVar3 != uVar6) {
      if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4) = piVar8;
      }
      else {
        *piVar8 = *piVar10;
        *piVar10 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4);
        **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4) = (int)piVar10;
        uVar6 = uVar3;
        piVar10 = piVar8;
      }
    }
    uVar3 = uVar6;
    piVar8 = piVar10;
    piVar9 = (int *)*piVar10;
  }
LAB_0c8b42ee:
  uVar4 = *(uint *)(unaff_r5 + 0x2ac);
  iVar2 = *(int *)(unaff_r5 + 0x2a8);
  if ((uVar4 - 1 & uVar4) == 0) {
    iVar7 = (unaff_r4 & uVar4 - 1) << 2;
  }
  else if (unaff_r4 < uVar4) {
    iVar7 = unaff_r4 << 2;
  }
  else {
    iVar7 = (unaff_r4 - uVar4 * (unaff_r4 / uVar4)) * 4;
  }
  piVar8 = *(int **)(iVar2 + iVar7);
  if (piVar8 == (int *)0x0) {
    iVar5 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar5;
    *(int *)(iVar2 + iVar7) = unaff_r5 + 0x2b0;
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
    *unaff_r6 = *piVar8;
    *piVar8 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  FUN_0c15daf8(unaff_r6 + 3);
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


