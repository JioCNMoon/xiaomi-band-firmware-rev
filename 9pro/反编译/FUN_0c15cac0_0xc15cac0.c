// FUN_0c15cac0 @ 0xc15cac0  (thumb)

undefined8 FUN_0c15cac0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int unaff_r4;
  int unaff_r7;
  int iVar8;
  int unaff_r10;
  byte *pbVar9;
  undefined8 uVar10;
  uint uStack00000000;
  uint uStack00000008;
  undefined4 uStack00000014;
  
  uStack00000014 = *(undefined4 *)(unaff_r7 + 0x48);
  uStack00000008 = *(uint *)(unaff_r7 + 0x80);
  uStack00000000 = *(uint *)(unaff_r7 + 0x84);
  iVar3 = FUN_0c15540c(param_1,param_2,*(undefined4 *)(unaff_r7 + 0x40),
                       *(undefined4 *)(unaff_r7 + 0x44));
  uVar10 = FUN_0c14c0d0();
  if (*(int *)(unaff_r7 + 0x78) != 0) {
    FUN_0c14ae90();
    uVar10 = FUN_0c14c0d0();
  }
  puVar7 = (undefined4 *)(unaff_r4 + (*(int *)(unaff_r7 + 0x78) + 1) * -8);
  if (-1 < iVar3) {
    pbVar4 = (byte *)(uint)*(byte *)(unaff_r10 + 1);
    UNRECOVERED_JUMPTABLE = *(code **)((int)pbVar4 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar10 = (*UNRECOVERED_JUMPTABLE)((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),pbVar4);
    return uVar10;
  }
  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar3 + 6) == 3)) {
    iVar3 = *(int *)(iVar3 + 0x18);
    for (uVar5 = *(uint *)(iVar3 + (*(uint *)(iVar3 + 0x20) & 0x37) * -4 + -4); uVar5 != 0;
        uVar5 = *(uint *)(iVar3 + 0x38 + (uVar5 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar3 + 0x38 + (uVar5 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(int *)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r10 + 1;
    uStack00000000 = uVar5;
    uStack00000008 = uVar5;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  puVar2 = puVar7;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (puVar7 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < puVar7) {
      iVar8 = puVar7[-1];
      iVar3 = puVar7[-2];
      FUN_0c14c0d0();
      puVar2 = puVar7 + -2;
      if (iVar8 == 5) {
        if (iVar3 != 0) {
          iVar8 = *(int *)(unaff_r7 + 0x88);
          uVar6 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          puVar7[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          puVar7[-1] = uVar6;
          *(undefined4 *)(iVar8 + 0x80) = 0;
          *(undefined4 *)(iVar8 + 0x84) = 2;
          pbVar9 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar3);
          pbVar4 = pbVar9 + 1;
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar9 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          iVar3 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
          uVar10 = CONCAT44(iVar3,*(int *)(unaff_r7 + 0x160));
          *(int *)(unaff_r7 + 4) = iVar3;
          goto LAB_0c159740;
        }
        FUN_0c14c0d0();
        uStack00000000 = 1;
        FUN_0c1530bc();
        puVar2 = puVar7 + -4;
      }
    }
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
  uVar5 = bVar1 & 0x30;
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
    uVar5 = 0;
    iVar3 = *(int *)(unaff_r7 + 0x94);
    *(int *)(iVar3 + 0x20) = unaff_r10 + 1;
    *(undefined4 **)(iVar3 + 0x2c) = puVar7;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar5);
}


