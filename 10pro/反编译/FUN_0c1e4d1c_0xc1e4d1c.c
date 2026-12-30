// FUN_0c1e4d1c @ 0xc1e4d1c  (thumb)

undefined4 FUN_0c1e4d1c(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int iVar1;
  int *piVar2;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar3;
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
  char in_NG;
  char in_OV;
  ulonglong uVar8;
  
  uVar8 = CONCAT44(unaff_r4,unaff_r6);
  while( true ) {
    uVar6 = (undefined4)(uVar8 >> 0x20);
    piVar2 = (int *)uVar8;
    unaff_r11 = unaff_r11 + 1;
    if (in_NG != in_OV) break;
    iVar3 = *(int *)(unaff_r7 + 0x10);
    if (unaff_r11 == iVar3) {
      iVar1 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
      if (iVar1 != 0) {
        *(undefined4 *)(unaff_r7 + 8) = 0;
        goto LAB_0c1e4d4e;
      }
      *(undefined4 *)(unaff_r7 + 8) = 0;
      iVar1 = 0;
      goto LAB_0c1e4d94;
    }
    if ((0xfffffff4ffffffff < uVar8) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),param_2,piVar2,uVar6);
    }
    uVar8 = FUN_0c1c7794();
    if (((int)(uVar8 >> 0x20) == 6) || (iVar3 = FUN_0c1ceb10(), iVar3 < 0)) break;
    iVar3 = FUN_0c1c86a8();
    FUN_0c1b8b74();
    in_OV = '\0';
    in_NG = iVar3 < 0;
    param_2 = extraout_r1;
  }
  iVar1 = *(int *)(unaff_r7 + 4);
  iVar3 = *(int *)(unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x10) = (int)(uVar8 >> 0x20);
  if (iVar1 != 0) {
LAB_0c1e4d4e:
    *(int *)(unaff_r7 + 0xc) = (int)(uVar8 >> 0x20);
    iVar7 = 0;
    do {
      while( true ) {
        iVar4 = *(int *)(unaff_r8 + iVar7 * 8);
        if ((0xd3 < iVar4) &&
           (piVar2 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar4 * 4),
           iVar4 = *piVar2 + -1, *piVar2 = iVar4, iVar4 < 1)) break;
        iVar7 = iVar7 + 1;
        if (iVar3 == iVar7) goto LAB_0c1e4d88;
      }
      iVar7 = iVar7 + 1;
      FUN_0c1b3ab0();
    } while (iVar3 != iVar7);
LAB_0c1e4d88:
    uVar8 = CONCAT44(*(undefined4 *)(unaff_r7 + 0xc),(int)uVar8);
    (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,iVar1);
    iVar1 = extraout_r1_00;
  }
LAB_0c1e4d94:
  piVar2 = (int *)uVar8;
  if ((*(uint *)(unaff_r7 + 0x14) < 0xfffffff5) ||
     (iVar3 = *unaff_r9, *unaff_r9 = iVar3 + -1, 0 < iVar3 + -1)) {
    uVar5 = *(uint *)(unaff_r7 + 0x10);
  }
  else {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
    uVar5 = *(uint *)(unaff_r7 + 0x10);
    iVar1 = extraout_r1_01;
  }
  if ((0xfffffff4 < uVar5) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),iVar1,piVar2,(int)(uVar8 >> 0x20));
    return *(undefined4 *)(unaff_r7 + 8);
  }
  return *(undefined4 *)(unaff_r7 + 8);
}


