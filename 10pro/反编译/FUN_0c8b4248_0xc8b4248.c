// FUN_0c8b4248 @ 0xc8b4248  (thumb)

void FUN_0c8b4248(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *piVar7;
  int *piVar8;
  uint unaff_r10;
  
  iVar2 = *(int *)(unaff_r5 + 0x2a8);
  iVar5 = 4;
  while( true ) {
    *(undefined4 *)(iVar2 + iVar5) = 0;
    iVar5 = iVar5 + 4;
    if (unaff_r10 * 4 == iVar5) break;
    iVar2 = *(int *)(unaff_r5 + 0x2a8);
  }
  piVar7 = *(int **)(unaff_r5 + 0x2b0);
  if (piVar7 != (int *)0x0) {
    uVar3 = unaff_r10 - 1;
    uVar1 = piVar7[1];
    if ((uVar3 & unaff_r10) == 0) {
      *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar1 & uVar3) * 4) = unaff_r5 + 0x2b0;
      uVar1 = uVar1 & uVar3;
      for (piVar8 = (int *)*piVar7; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        uVar6 = piVar8[1] & uVar3;
        if (uVar6 != uVar1) {
          if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4) == 0) {
            *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4) = piVar7;
          }
          else {
            *piVar7 = *piVar8;
            *piVar8 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4);
            **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar6 * 4) = (int)piVar8;
            uVar6 = uVar1;
            piVar8 = piVar7;
          }
        }
        piVar7 = piVar8;
        uVar1 = uVar6;
      }
    }
    else {
      if (unaff_r10 <= uVar1) {
        uVar1 = uVar1 - unaff_r10 * (uVar1 / unaff_r10);
      }
      *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4294:
      piVar8 = piVar7;
      uVar3 = uVar1;
      piVar7 = (int *)*piVar8;
      if (piVar7 != (int *)0x0) {
        while( true ) {
          uVar1 = piVar7[1];
          if (unaff_r10 <= uVar1) {
            uVar1 = uVar1 - unaff_r10 * (uVar1 / unaff_r10);
          }
          if (uVar1 == uVar3) goto LAB_0c8b4294;
          if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) == 0) break;
          *piVar8 = *piVar7;
          *piVar7 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4);
          **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar7;
          piVar7 = (int *)*piVar8;
          if (piVar7 == (int *)0x0) goto LAB_0c8b42ee;
        }
        *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar8;
        goto LAB_0c8b4294;
      }
    }
  }
LAB_0c8b42ee:
  uVar1 = *(uint *)(unaff_r5 + 0x2ac);
  iVar2 = *(int *)(unaff_r5 + 0x2a8);
  if ((uVar1 - 1 & uVar1) == 0) {
    iVar5 = (unaff_r4 & uVar1 - 1) << 2;
  }
  else if (unaff_r4 < uVar1) {
    iVar5 = unaff_r4 << 2;
  }
  else {
    iVar5 = (unaff_r4 - uVar1 * (unaff_r4 / uVar1)) * 4;
  }
  piVar7 = *(int **)(iVar2 + iVar5);
  if (piVar7 == (int *)0x0) {
    iVar4 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar4;
    *(int *)(iVar2 + iVar5) = unaff_r5 + 0x2b0;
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


