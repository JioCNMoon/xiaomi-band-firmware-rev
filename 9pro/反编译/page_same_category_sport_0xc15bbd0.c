// page_same_category_sport @ 0xc15bbd0  (thumb)

undefined8 page_same_category_sport(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int iVar8;
  int unaff_r10;
  byte *pbVar9;
  undefined8 uVar10;
  
  iVar4 = FUN_0c15322c();
  if (iVar4 != 0) {
    piVar3 = (int *)reset_setting();
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar4;
      uVar10 = FUN_0c14eb9c();
      *(undefined8 *)(unaff_r4 + 8) = uVar10;
      pbVar5 = (byte *)(uint)*(byte *)(unaff_r10 + 6);
      UNRECOVERED_JUMPTABLE = *(code **)((int)pbVar5 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (*UNRECOVERED_JUMPTABLE)((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),pbVar5);
      return uVar10;
    }
    FUN_0c14c3ec(*(undefined4 *)(unaff_r7 + 0x88),iVar4);
  }
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar4 + 6) == 3)) {
    iVar4 = *(int *)(iVar4 + 0x18);
    for (uVar6 = *(uint *)(iVar4 + (*(uint *)(iVar4 + 0x20) & 0x37) * -4 + -4); uVar6 != 0;
        uVar6 = *(uint *)(iVar4 + 0x38 + (uVar6 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar4 + 0x38 + (uVar6 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r9;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  puVar2 = unaff_r6;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (unaff_r6 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < unaff_r6) {
      iVar8 = unaff_r6[-1];
      iVar4 = unaff_r6[-2];
      FUN_0c14c0d0();
      puVar2 = unaff_r6 + -2;
      if (iVar8 == 5) {
        if (iVar4 != 0) {
          iVar8 = *(int *)(unaff_r7 + 0x88);
          uVar7 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          unaff_r6[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          unaff_r6[-1] = uVar7;
          *(undefined4 *)(iVar8 + 0x80) = 0;
          *(undefined4 *)(iVar8 + 0x84) = 2;
          pbVar9 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar4);
          pbVar5 = pbVar9 + 1;
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar9 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          iVar4 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
          uVar10 = CONCAT44(iVar4,*(int *)(unaff_r7 + 0x160));
          *(int *)(unaff_r7 + 4) = iVar4;
          goto LAB_0c159740;
        }
        FUN_0c14c0d0();
        FUN_0c1530bc();
        puVar2 = unaff_r6 + -4;
      }
    }
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
  uVar6 = bVar1 & 0x30;
  if ((bVar1 & 0x30) == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
      FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
    }
    while (*(undefined4 **)(unaff_r7 + 0x7c) < unaff_r6) {
      *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 8;
      FUN_0c14c0d0();
    }
  }
  else {
    uVar6 = 0;
    iVar4 = *(int *)(unaff_r7 + 0x94);
    *(undefined4 *)(iVar4 + 0x20) = unaff_r9;
    *(undefined4 **)(iVar4 + 0x2c) = unaff_r6;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar6);
}


