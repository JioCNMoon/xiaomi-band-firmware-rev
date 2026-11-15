// page_skiing_lock_tips @ 0xc159dae  (thumb)

undefined8 page_skiing_lock_tips(void)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int *piVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar8;
  undefined4 unaff_r9;
  int iVar9;
  int unaff_r10;
  byte *pbVar10;
  int unaff_r11;
  undefined8 uVar11;
  
  for (; unaff_r8 < *(int *)(unaff_r7 + 0x84); unaff_r8 = unaff_r8 + 1) {
    iVar6 = FUN_0c15322c();
    *(int *)(unaff_r7 + 0x78) = iVar6;
    if (iVar6 == 0) goto LAB_0c159e64;
    puVar8 = (undefined4 *)reset_setting();
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0c14c3ec(*(undefined4 *)(unaff_r11 + 0x18),*(undefined4 *)(unaff_r7 + 0x78));
      goto LAB_0c159e64;
    }
    *puVar8 = *(undefined4 *)(unaff_r7 + 0x78);
  }
  puVar8 = (undefined4 *)(*(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x84) * 8);
  while (*(int *)(unaff_r7 + 0x84) < *(int *)(unaff_r7 + 0x160)) {
    if (0xfffffff4 < (uint)puVar8[1]) {
      *(int *)*puVar8 = *(int *)*puVar8 + 1;
    }
    iVar6 = setting_page_item_state();
    puVar8 = puVar8 + 2;
    if (iVar6 < 0) goto LAB_0c159e64;
    *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x84) + 1;
  }
  if (0xfffffff4 < *(uint *)(unaff_r11 + 0xb4)) {
    **(int **)(unaff_r11 + 0xb0) = **(int **)(unaff_r11 + 0xb0) + 1;
  }
  on_signal();
  iVar6 = *(int *)(*(int *)(unaff_r11 + 0x18) + 0x8c);
  piVar4 = *(int **)(iVar6 + 8);
  if (0xfffffff4 < *(uint *)(iVar6 + 0xc)) {
    *piVar4 = *piVar4 + 1;
  }
  uVar11 = on_signal();
LAB_0c159e28:
  *unaff_r4 = unaff_r6;
  unaff_r4[1] = unaff_r5;
  if (unaff_r5 != 6) {
    pbVar3 = (byte *)(uint)*(byte *)(unaff_r10 + 1);
    UNRECOVERED_JUMPTABLE = *(code **)((int)pbVar3 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar11 = (*UNRECOVERED_JUMPTABLE)((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),pbVar3);
    return uVar11;
  }
  puVar8 = *(undefined4 **)(unaff_r7 + 0x80);
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar6 + 6) == 3)) {
    iVar6 = *(int *)(iVar6 + 0x18);
    for (uVar5 = *(uint *)(iVar6 + (*(uint *)(iVar6 + 0x20) & 0x37) * -4 + -4); uVar5 != 0;
        uVar5 = *(uint *)(iVar6 + 0x38 + (uVar5 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar6 + 0x38 + (uVar5 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r9;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  puVar2 = puVar8;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (puVar8 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < puVar8) {
      iVar9 = puVar8[-1];
      iVar6 = puVar8[-2];
      FUN_0c14c0d0();
      puVar2 = puVar8 + -2;
      if (iVar9 == 5) {
        if (iVar6 != 0) {
          iVar9 = *(int *)(unaff_r7 + 0x88);
          uVar7 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          puVar8[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          puVar8[-1] = uVar7;
          *(undefined4 *)(iVar9 + 0x80) = 0;
          *(undefined4 *)(iVar9 + 0x84) = 2;
          pbVar10 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar6);
          pbVar3 = pbVar10 + 1;
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar10 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          iVar6 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
          uVar11 = CONCAT44(iVar6,*(int *)(unaff_r7 + 0x160));
          *(int *)(unaff_r7 + 4) = iVar6;
          goto LAB_0c159740;
        }
        FUN_0c14c0d0();
        FUN_0c1530bc();
        puVar2 = puVar8 + -4;
      }
    }
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
  uVar5 = bVar1 & 0x30;
  if ((bVar1 & 0x30) == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
      FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
    }
    while (*(undefined4 **)(unaff_r7 + 0x7c) < puVar8) {
      *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 8;
      FUN_0c14c0d0();
    }
  }
  else {
    uVar5 = 0;
    iVar6 = *(int *)(unaff_r7 + 0x94);
    *(undefined4 *)(iVar6 + 0x20) = unaff_r9;
    *(undefined4 **)(iVar6 + 0x2c) = puVar8;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar5);
LAB_0c159e64:
  uVar11 = FUN_0c14c0d0();
  unaff_r6 = 0;
  unaff_r5 = 6;
  goto LAB_0c159e28;
}


