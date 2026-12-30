// FUN_0c15bbbc @ 0xc15bbbc  (thumb)

undefined8 FUN_0c15bbbc(void)

{
  byte bVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int iVar6;
  byte *pbVar7;
  undefined8 uVar8;
  
  FUN_0c14c3ec(*(undefined4 *)(unaff_r7 + 0x88));
  iVar3 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar3 + 6) == 3)) {
    iVar3 = *(int *)(iVar3 + 0x18);
    for (uVar4 = *(uint *)(iVar3 + (*(uint *)(iVar3 + 0x20) & 0x37) * -4 + -4); uVar4 != 0;
        uVar4 = *(uint *)(iVar3 + 0x38 + (uVar4 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar3 + 0x38 + (uVar4 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r9;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  puVar2 = unaff_r6;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (unaff_r6 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < unaff_r6) {
      iVar6 = unaff_r6[-1];
      iVar3 = unaff_r6[-2];
      FUN_0c14c0d0();
      puVar2 = unaff_r6 + -2;
      if (iVar6 == 5) {
        if (iVar3 != 0) {
          iVar6 = *(int *)(unaff_r7 + 0x88);
          uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          unaff_r6[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          unaff_r6[-1] = uVar5;
          *(undefined4 *)(iVar6 + 0x80) = 0;
          *(undefined4 *)(iVar6 + 0x84) = 2;
          pbVar7 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar3);
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar7 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          iVar3 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
          *(int *)(unaff_r7 + 4) = iVar3;
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar8 = (*UNRECOVERED_JUMPTABLE)(*(int *)(unaff_r7 + 0x160),iVar3,pbVar7 + 1);
          return uVar8;
        }
        FUN_0c14c0d0();
        FUN_0c1530bc();
        puVar2 = unaff_r6 + -4;
      }
    }
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
  uVar4 = bVar1 & 0x30;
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
    uVar4 = 0;
    iVar3 = *(int *)(unaff_r7 + 0x94);
    *(undefined4 *)(iVar3 + 0x20) = unaff_r9;
    *(undefined4 **)(iVar3 + 0x2c) = unaff_r6;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar4);
}


