// FUN_0c1e4cc0 @ 0xc1e4cc0  (thumb)

undefined4 FUN_0c1e4cc0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  int iVar8;
  char in_ZR;
  ulonglong uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar7 = (undefined4)(uVar9 >> 0x20);
    piVar1 = (int *)uVar9;
    if ((in_ZR != '\0') || (iVar2 = FUN_0c1ceb10(), iVar2 < 0)) break;
    iVar2 = FUN_0c1c86a8();
    FUN_0c1b8b74();
    unaff_r11 = unaff_r11 + 1;
    if (iVar2 < 0) break;
    iVar4 = *(int *)(unaff_r7 + 0x10);
    if (unaff_r11 == iVar4) {
      iVar2 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
      if (iVar2 != 0) {
        *(undefined4 *)(unaff_r7 + 8) = 0;
        goto LAB_0c1e4d4e;
      }
      *(undefined4 *)(unaff_r7 + 8) = 0;
      iVar2 = 0;
      goto LAB_0c1e4d94;
    }
    if ((0xfffffff4ffffffff < uVar9) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),extraout_r1,piVar1,uVar7);
    }
    uVar9 = FUN_0c1c7794();
    in_ZR = (int)(uVar9 >> 0x20) == 6;
  }
  iVar2 = *(int *)(unaff_r7 + 4);
  iVar4 = *(int *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
  if (iVar2 != 0) {
LAB_0c1e4d4e:
    *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
    iVar8 = 0;
    do {
      while( true ) {
        iVar5 = *(int *)(unaff_r8 + iVar8 * 8);
        if ((0xd3 < iVar5) &&
           (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar5 * 4),
           iVar5 = *piVar3 + -1, *piVar3 = iVar5, iVar5 < 1)) break;
        iVar8 = iVar8 + 1;
        if (iVar4 == iVar8) goto LAB_0c1e4d88;
      }
      iVar8 = iVar8 + 1;
      FUN_0c1b3ab0();
    } while (iVar4 != iVar8);
LAB_0c1e4d88:
    uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
    (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,iVar2);
    iVar2 = extraout_r1_00;
  }
LAB_0c1e4d94:
  if ((*(uint *)(unaff_r7 + 0x14) < 0xfffffff5) ||
     (iVar4 = *unaff_r9, *unaff_r9 = iVar4 + -1, 0 < iVar4 + -1)) {
    uVar6 = *(uint *)(unaff_r7 + 0x10);
  }
  else {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
    uVar6 = *(uint *)(unaff_r7 + 0x10);
    iVar2 = extraout_r1_01;
  }
  if ((0xfffffff4 < uVar6) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),iVar2,piVar1,uVar7);
    return *(undefined4 *)(unaff_r7 + 8);
  }
  return *(undefined4 *)(unaff_r7 + 8);
}


