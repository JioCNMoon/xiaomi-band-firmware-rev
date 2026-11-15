//  @ 0xc159c60  (thumb)

undefined8 FUN_0c159c60(void)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_r3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *unaff_r4;
  byte *pbVar5;
  int iVar6;
  int unaff_r7;
  undefined4 *puVar7;
  int iVar8;
  ushort *unaff_r10;
  undefined4 uVar9;
  byte *pbVar10;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c159c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar11 = (*(code *)((uint)*(ushort *)(in_r3 * 2 + 0xc159c68) * 2 + 0xc159c68))();
    return uVar11;
  }
  func_0x0c064b80();
  uVar2 = *unaff_r10;
  *(ushort **)(unaff_r7 + 0x78) = unaff_r10 + 1;
  *(uint *)(unaff_r7 + 0x80) = (uint)uVar2;
  *(undefined8 **)(unaff_r7 + 0x84) = unaff_r4 + 1;
  uVar12 = FUN_0c14dd98();
  uVar11 = uVar12;
  if ((int)((ulonglong)uVar12 >> 0x20) != 6) {
    iVar6 = 0;
    puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x80) * 8);
    do {
      if (*(int *)(unaff_r7 + 0x160) <= *(int *)(unaff_r7 + 0x80) + iVar6) goto LAB_0c15a01c;
      if (0xfffffff4 < (uint)puVar7[1]) {
        *(int *)*puVar7 = *(int *)*puVar7 + 1;
      }
      uVar11 = setting_page_item_state();
      puVar7 = puVar7 + 2;
      iVar6 = iVar6 + 1;
    } while (-1 < (int)uVar11);
    uVar11 = FUN_0c14c0d0();
    uVar12 = 0x600000000;
  }
LAB_0c15a01c:
  *unaff_r4 = uVar12;
  if ((int)((ulonglong)uVar12 >> 0x20) != 6) {
    pbVar5 = (byte *)(uint)(byte)unaff_r10[1];
    UNRECOVERED_JUMPTABLE = *(code **)((int)pbVar5 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar11 = (*UNRECOVERED_JUMPTABLE)((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),pbVar5);
    return uVar11;
  }
  puVar7 = *(undefined4 **)(unaff_r7 + 0x84);
  uVar9 = *(undefined4 *)(unaff_r7 + 0x78);
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar6 + 6) == 3)) {
    iVar6 = *(int *)(iVar6 + 0x18);
    for (uVar4 = *(uint *)(iVar6 + (*(uint *)(iVar6 + 0x20) & 0x37) * -4 + -4); uVar4 != 0;
        uVar4 = *(uint *)(iVar6 + 0x38 + (uVar4 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar6 + 0x38 + (uVar4 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x94) + 0x20) = uVar9;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  puVar3 = puVar7;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (puVar7 = puVar3, *(undefined4 **)(unaff_r7 + 0x54) < puVar7) {
      iVar8 = puVar7[-1];
      iVar6 = puVar7[-2];
      FUN_0c14c0d0();
      puVar3 = puVar7 + -2;
      if (iVar8 == 5) {
        if (iVar6 != 0) {
          iVar8 = *(int *)(unaff_r7 + 0x88);
          uVar9 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          puVar7[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          puVar7[-1] = uVar9;
          *(undefined4 *)(iVar8 + 0x80) = 0;
          *(undefined4 *)(iVar8 + 0x84) = 2;
          pbVar10 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar6);
          pbVar5 = pbVar10 + 1;
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar10 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          iVar6 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
          uVar11 = CONCAT44(iVar6,*(int *)(unaff_r7 + 0x160));
          *(int *)(unaff_r7 + 4) = iVar6;
          goto LAB_0c159740;
        }
        FUN_0c14c0d0();
        FUN_0c1530bc();
        puVar3 = puVar7 + -4;
      }
    }
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
  uVar4 = bVar1 & 0x30;
  if ((bVar1 & 0x30) == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
      FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
    }
    while (*(undefined4 **)(unaff_r7 + 0x7c) < puVar7) {
      *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 8;
      FUN_0c14c0d0();
    }
  }
  else {
    uVar4 = 0;
    iVar6 = *(int *)(unaff_r7 + 0x94);
    *(undefined4 *)(iVar6 + 0x20) = uVar9;
    *(undefined4 **)(iVar6 + 0x2c) = puVar7;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar4);
}


