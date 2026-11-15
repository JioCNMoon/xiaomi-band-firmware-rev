// page_categories @ 0xc15bd58  (thumb)

undefined8 page_categories(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 *puVar6;
  byte *pbVar7;
  int unaff_r7;
  int iVar8;
  int *unaff_r10;
  undefined8 uVar9;
  
  software_interrupt(0x23);
  iVar3 = *(int *)(unaff_r4 + -8);
  pbVar7 = (byte *)(unaff_r10 + 1);
  if (3 < *(uint *)(unaff_r4 + -4)) {
    iVar3 = on_language_changed();
  }
  puVar6 = (undefined4 *)(unaff_r4 + -8);
  if (iVar3 != 0) {
    pbVar7 = (byte *)(*unaff_r10 + (int)unaff_r10);
  }
  iVar3 = main_reflush();
  if (iVar3 != 0) {
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
    if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar3 + 6) == 3)) {
      iVar3 = *(int *)(iVar3 + 0x18);
      for (uVar4 = *(uint *)(iVar3 + (*(uint *)(iVar3 + 0x20) & 0x37) * -4 + -4); uVar4 != 0;
          uVar4 = *(uint *)(iVar3 + 0x38 + (uVar4 + 0x1fffffff) * 8) & 0x3ffffff) {
        if (*(int *)(iVar3 + 0x38 + (uVar4 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
      }
      *(byte **)(*(int *)(unaff_r7 + 0x94) + 0x20) = pbVar7;
      FUN_0c1504b0();
    }
LAB_0c159bb6:
    puVar2 = puVar6;
    if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
       ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
      while (puVar6 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < puVar6) {
        iVar8 = puVar6[-1];
        iVar3 = puVar6[-2];
        FUN_0c14c0d0();
        puVar2 = puVar6 + -2;
        if (iVar8 == 5) {
          if (iVar3 != 0) {
            iVar8 = *(int *)(unaff_r7 + 0x88);
            uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
            puVar6[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
            puVar6[-1] = uVar5;
            *(undefined4 *)(iVar8 + 0x80) = 0;
            *(undefined4 *)(iVar8 + 0x84) = 2;
            UNRECOVERED_JUMPTABLE =
                 *(code **)((uint)*(byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar3) * 4
                           + 0x2c662160);
            *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
            *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
            goto LAB_0c159740;
          }
          FUN_0c14c0d0();
          FUN_0c1530bc();
          puVar2 = puVar6 + -4;
        }
      }
    }
    bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
    uVar4 = bVar1 & 0x30;
    if ((bVar1 & 0x30) == 0) {
      if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
        FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
      }
      while (*(undefined4 **)(unaff_r7 + 0x7c) < puVar6) {
        *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 8;
        FUN_0c14c0d0();
      }
    }
    else {
      uVar4 = 0;
      iVar3 = *(int *)(unaff_r7 + 0x94);
      *(byte **)(iVar3 + 0x20) = pbVar7;
      *(undefined4 **)(iVar3 + 0x2c) = puVar6;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
    return CONCAT44(6,uVar4);
  }
  UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar7 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar9 = (*UNRECOVERED_JUMPTABLE)();
  return uVar9;
}


