// page_reminder_switch @ 0xc159f6e  (thumb)

undefined8 page_reminder_switch(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 *unaff_r4;
  int unaff_r5;
  int iVar7;
  int unaff_r7;
  undefined4 unaff_r9;
  int iVar8;
  int unaff_r10;
  byte *pbVar9;
  undefined8 uVar10;
  
  for (; unaff_r5 != param_1; unaff_r5 = *(int *)(unaff_r5 + 4)) {
    if (param_2 == *(int *)(unaff_r5 + -4)) {
      iVar7 = unaff_r5 + -8;
      goto LAB_0c159f80;
    }
  }
  iVar7 = 0;
LAB_0c159f80:
  FUN_0c14ae90();
  if (iVar7 == 0) {
    FUN_0c14d222();
    uVar10 = 0x600000000;
  }
  else {
    uVar10 = func_0x0c161f32();
  }
  *unaff_r4 = uVar10;
  if ((int)((ulonglong)uVar10 >> 0x20) != 6) {
    pbVar3 = (byte *)(uint)*(byte *)(unaff_r10 + 1);
    UNRECOVERED_JUMPTABLE = *(code **)((int)pbVar3 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar10 = (*UNRECOVERED_JUMPTABLE)((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),pbVar3);
    return uVar10;
  }
  puVar6 = *(undefined4 **)(unaff_r7 + 0x80);
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar7 + 6) == 3)) {
    iVar7 = *(int *)(iVar7 + 0x18);
    for (uVar4 = *(uint *)(iVar7 + (*(uint *)(iVar7 + 0x20) & 0x37) * -4 + -4); uVar4 != 0;
        uVar4 = *(uint *)(iVar7 + 0x38 + (uVar4 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar7 + 0x38 + (uVar4 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r9;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  puVar2 = puVar6;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (puVar6 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < puVar6) {
      iVar8 = puVar6[-1];
      iVar7 = puVar6[-2];
      FUN_0c14c0d0();
      puVar2 = puVar6 + -2;
      if (iVar8 == 5) {
        if (iVar7 != 0) {
          iVar8 = *(int *)(unaff_r7 + 0x88);
          uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          puVar6[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          puVar6[-1] = uVar5;
          *(undefined4 *)(iVar8 + 0x80) = 0;
          *(undefined4 *)(iVar8 + 0x84) = 2;
          pbVar9 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar7);
          pbVar3 = pbVar9 + 1;
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar9 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          iVar7 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
          uVar10 = CONCAT44(iVar7,*(int *)(unaff_r7 + 0x160));
          *(int *)(unaff_r7 + 4) = iVar7;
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
    iVar7 = *(int *)(unaff_r7 + 0x94);
    *(undefined4 *)(iVar7 + 0x20) = unaff_r9;
    *(undefined4 **)(iVar7 + 0x2c) = puVar6;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar4);
}


