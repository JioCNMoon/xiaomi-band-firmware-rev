// FUN_0c159fa4 @ 0xc159fa4  (thumb)

undefined8 FUN_0c159fa4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *unaff_r4;
  byte *pbVar4;
  int iVar5;
  int unaff_r7;
  undefined4 *puVar6;
  int iVar7;
  int unaff_r10;
  undefined4 uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *(undefined4 *)(unaff_r7 + 0x78) = param_4;
  *(undefined4 *)(unaff_r7 + 0x80) = param_3;
  *(undefined8 **)(unaff_r7 + 0x84) = unaff_r4 + 1;
  uVar10 = FUN_0c14dd98();
  uVar11 = uVar10;
  if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(*(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x80) * 8);
    do {
      if (*(int *)(unaff_r7 + 0x160) <= *(int *)(unaff_r7 + 0x80) + iVar5) goto LAB_0c15a01c;
      if (0xfffffff4 < (uint)puVar6[1]) {
        *(int *)*puVar6 = *(int *)*puVar6 + 1;
      }
      uVar11 = FUN_0c156694();
      puVar6 = puVar6 + 2;
      iVar5 = iVar5 + 1;
    } while (-1 < (int)uVar11);
    uVar11 = FUN_0c14c0d0();
    uVar10 = 0x600000000;
  }
LAB_0c15a01c:
  *unaff_r4 = uVar10;
  if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
    pbVar4 = (byte *)(uint)*(byte *)(unaff_r10 + 2);
    UNRECOVERED_JUMPTABLE = *(code **)((int)pbVar4 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar11 = (*UNRECOVERED_JUMPTABLE)((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),pbVar4);
    return uVar11;
  }
  puVar6 = *(undefined4 **)(unaff_r7 + 0x84);
  uVar8 = *(undefined4 *)(unaff_r7 + 0x78);
  iVar5 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar5 + 6) == 3)) {
    iVar5 = *(int *)(iVar5 + 0x18);
    for (uVar3 = *(uint *)(iVar5 + (*(uint *)(iVar5 + 0x20) & 0x37) * -4 + -4); uVar3 != 0;
        uVar3 = *(uint *)(iVar5 + 0x38 + (uVar3 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar5 + 0x38 + (uVar3 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x94) + 0x20) = uVar8;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  puVar2 = puVar6;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (puVar6 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < puVar6) {
      iVar7 = puVar6[-1];
      iVar5 = puVar6[-2];
      FUN_0c14c0d0();
      puVar2 = puVar6 + -2;
      if (iVar7 == 5) {
        if (iVar5 != 0) {
          iVar7 = *(int *)(unaff_r7 + 0x88);
          uVar8 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          puVar6[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          puVar6[-1] = uVar8;
          *(undefined4 *)(iVar7 + 0x80) = 0;
          *(undefined4 *)(iVar7 + 0x84) = 2;
          pbVar9 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar5);
          pbVar4 = pbVar9 + 1;
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar9 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          iVar5 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
          uVar11 = CONCAT44(iVar5,*(int *)(unaff_r7 + 0x160));
          *(int *)(unaff_r7 + 4) = iVar5;
          goto LAB_0c159740;
        }
        FUN_0c14c0d0();
        FUN_0c1530bc();
        puVar2 = puVar6 + -4;
      }
    }
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
  uVar3 = bVar1 & 0x30;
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
    uVar3 = 0;
    iVar5 = *(int *)(unaff_r7 + 0x94);
    *(undefined4 *)(iVar5 + 0x20) = uVar8;
    *(undefined4 **)(iVar5 + 0x2c) = puVar6;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar3);
}


