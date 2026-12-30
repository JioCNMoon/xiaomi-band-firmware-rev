// FUN_0c1e4d04 @ 0xc1e4d04  (thumb)

undefined4 FUN_0c1e4d04(void)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int *piVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  int iVar7;
  ulonglong uVar8;
  
  uVar8 = CONCAT44(unaff_r4,unaff_r6);
  while( true ) {
    uVar6 = (undefined4)(uVar8 >> 0x20);
    piVar3 = (int *)uVar8;
    iVar1 = FUN_0c1c86a8();
    FUN_0c1b8b74();
    unaff_r11 = unaff_r11 + 1;
    if (iVar1 < 0) break;
    iVar1 = *(int *)(unaff_r7 + 0x10);
    if (unaff_r11 == iVar1) {
      iVar2 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
      if (iVar2 != 0) {
        *(undefined4 *)(unaff_r7 + 8) = 0;
        goto LAB_0c1e4d4e;
      }
      *(undefined4 *)(unaff_r7 + 8) = 0;
      iVar2 = 0;
      goto LAB_0c1e4d94;
    }
    if ((0xfffffff4ffffffff < uVar8) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),extraout_r1,piVar3,uVar6);
    }
    uVar8 = FUN_0c1c7794();
    if (((int)(uVar8 >> 0x20) == 6) || (iVar1 = FUN_0c1ceb10(), iVar1 < 0)) break;
  }
  iVar2 = *(int *)(unaff_r7 + 4);
  iVar1 = *(int *)(unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x10) = (int)(uVar8 >> 0x20);
  if (iVar2 != 0) {
LAB_0c1e4d4e:
    *(int *)(unaff_r7 + 0xc) = (int)(uVar8 >> 0x20);
    iVar7 = 0;
    do {
      while( true ) {
        iVar4 = *(int *)(unaff_r8 + iVar7 * 8);
        if ((0xd3 < iVar4) &&
           (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar4 * 4),
           iVar4 = *piVar3 + -1, *piVar3 = iVar4, iVar4 < 1)) break;
        iVar7 = iVar7 + 1;
        if (iVar1 == iVar7) goto LAB_0c1e4d88;
      }
      iVar7 = iVar7 + 1;
      FUN_0c1b3ab0();
    } while (iVar1 != iVar7);
LAB_0c1e4d88:
    uVar8 = CONCAT44(*(undefined4 *)(unaff_r7 + 0xc),(int)uVar8);
    (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,iVar2);
    iVar2 = extraout_r1_00;
  }
LAB_0c1e4d94:
  piVar3 = (int *)uVar8;
  if ((*(uint *)(unaff_r7 + 0x14) < 0xfffffff5) ||
     (iVar1 = *unaff_r9, *unaff_r9 = iVar1 + -1, 0 < iVar1 + -1)) {
    uVar5 = *(uint *)(unaff_r7 + 0x10);
  }
  else {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
    uVar5 = *(uint *)(unaff_r7 + 0x10);
    iVar2 = extraout_r1_01;
  }
  if ((0xfffffff4 < uVar5) && (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),iVar2,piVar3,(int)(uVar8 >> 0x20));
    return *(undefined4 *)(unaff_r7 + 8);
  }
  return *(undefined4 *)(unaff_r7 + 8);
}


