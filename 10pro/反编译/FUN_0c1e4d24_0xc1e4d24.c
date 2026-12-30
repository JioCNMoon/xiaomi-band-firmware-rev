// FUN_0c1e4d24 @ 0xc1e4d24  (thumb)

undefined4 FUN_0c1e4d24(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 extraout_r1;
  int *piVar1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  int iVar6;
  ulonglong uVar7;
  
  uVar7 = CONCAT44(unaff_r4,unaff_r6);
  while( true ) {
    uVar5 = (undefined4)(uVar7 >> 0x20);
    piVar1 = (int *)uVar7;
    if (unaff_r11 == param_4) break;
    if ((0xfffffff4ffffffff < uVar7) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),param_2,piVar1,uVar5);
    }
    uVar7 = FUN_0c1c7794();
    iVar6 = (int)(uVar7 >> 0x20);
    if ((iVar6 == 6) || (iVar2 = FUN_0c1ceb10(), iVar2 < 0)) {
LAB_0c1e4d44:
      iVar2 = *(int *)(unaff_r7 + 4);
      param_4 = *(int *)(unaff_r7 + 0x10);
      *(int *)(unaff_r7 + 0x10) = iVar6;
      if (iVar2 != 0) goto LAB_0c1e4d4e;
      goto LAB_0c1e4d94;
    }
    iVar2 = FUN_0c1c86a8();
    FUN_0c1b8b74();
    unaff_r11 = unaff_r11 + 1;
    if (iVar2 < 0) goto LAB_0c1e4d44;
    param_4 = *(int *)(unaff_r7 + 0x10);
    param_2 = extraout_r1;
  }
  iVar2 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 8) = 0;
LAB_0c1e4d4e:
    *(int *)(unaff_r7 + 0xc) = (int)(uVar7 >> 0x20);
    iVar6 = 0;
    do {
      while( true ) {
        iVar3 = *(int *)(unaff_r8 + iVar6 * 8);
        if ((0xd3 < iVar3) &&
           (piVar1 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar3 * 4),
           iVar3 = *piVar1 + -1, *piVar1 = iVar3, iVar3 < 1)) break;
        iVar6 = iVar6 + 1;
        if (param_4 == iVar6) goto LAB_0c1e4d88;
      }
      iVar6 = iVar6 + 1;
      FUN_0c1b3ab0();
    } while (param_4 != iVar6);
LAB_0c1e4d88:
    uVar7 = CONCAT44(*(undefined4 *)(unaff_r7 + 0xc),(int)uVar7);
    (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,iVar2);
    iVar2 = extraout_r1_00;
  }
LAB_0c1e4d94:
  piVar1 = (int *)uVar7;
  if ((*(uint *)(unaff_r7 + 0x14) < 0xfffffff5) ||
     (iVar6 = *unaff_r9, *unaff_r9 = iVar6 + -1, 0 < iVar6 + -1)) {
    uVar4 = *(uint *)(unaff_r7 + 0x10);
  }
  else {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
    uVar4 = *(uint *)(unaff_r7 + 0x10);
    iVar2 = extraout_r1_01;
  }
  if ((0xfffffff4 < uVar4) && (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),iVar2,piVar1,(int)(uVar7 >> 0x20));
    return *(undefined4 *)(unaff_r7 + 8);
  }
  return *(undefined4 *)(unaff_r7 + 8);
}


