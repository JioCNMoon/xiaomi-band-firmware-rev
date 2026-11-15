// page_waiting @ 0xc15d164  (thumb)

undefined8 page_waiting(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int iVar7;
  byte *unaff_r10;
  int *piVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_0c14ec14();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  *(int *)(unaff_r7 + 0x80) = iVar4;
  *(int *)(unaff_r7 + 0x84) = (int)uVar9;
  if (iVar4 == 6) {
    FUN_0c14c0d0();
    goto LAB_0c159b62;
  }
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x74);
  if (((((unaff_r8 == 0) || (*(int *)(unaff_r7 + 0x80) != -1)) ||
       (*(short *)(*(int *)(unaff_r7 + 0x84) + 6) != 0xc)) ||
      ((*(undefined **)(*(int *)(unaff_r7 + 0x84) + 0x2c) != &UNK_0c1ef325 ||
       (*(short *)(*(int *)(unaff_r7 + 0x84) + 0x32) != 0)))) ||
     (iVar4 = func_0x0c442bbe(unaff_r4[-2],unaff_r4[-1],unaff_r7 + 0xa4,unaff_r7 + 0xa8), iVar4 == 0
     )) {
LAB_0c15d1ee:
    while (func_0x0c441f5c(), extraout_r1 != 6) {
      if (*(int *)(unaff_r7 + 0xb8) != 0) {
        iVar3 = *(int *)(unaff_r7 + 0x78);
        goto LAB_0c15d292;
      }
      iVar7 = *(int *)(unaff_r7 + 0x78);
      iVar4 = setting_page_item_state();
      if (iVar4 < 0) break;
      *(int *)(unaff_r7 + 0x78) = iVar7 + 1;
    }
  }
  else {
    iVar4 = func_0x0c16cadc();
    if (iVar4 == 0) {
      iVar4 = *(int *)(unaff_r7 + 0xa8);
      if (*(int *)(unaff_r7 + 0xb8) == iVar4) {
        for (iVar7 = 0; iVar3 = *(int *)(unaff_r7 + 0x74) + iVar7, iVar4 != iVar7; iVar7 = iVar7 + 1
            ) {
          piVar8 = *(int **)(*(int *)(unaff_r7 + 0xa4) + iVar7 * 8);
          if (0xfffffff4 < *(uint *)(*(int *)(unaff_r7 + 0xa4) + iVar7 * 8 + 4)) {
            *piVar8 = *piVar8 + 1;
          }
          iVar3 = setting_page_item_state();
          if (iVar3 < 0) goto LAB_0c15d2d6;
        }
LAB_0c15d292:
        unaff_r4[-4] = iVar3;
        unaff_r4[-3] = 0;
        FUN_0c14c0d0();
        FUN_0c14c0d0();
        uVar9 = FUN_0c14c0d0();
        UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar9 = (*UNRECOVERED_JUMPTABLE)((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),unaff_r10 + 1);
        return uVar9;
      }
      goto LAB_0c15d1ee;
    }
  }
LAB_0c15d2d6:
  FUN_0c1530bc();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
LAB_0c159b62:
  iVar4 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar4 + 6) == 3)) {
    iVar4 = *(int *)(iVar4 + 0x18);
    for (uVar5 = *(uint *)(iVar4 + (*(uint *)(iVar4 + 0x20) & 0x37) * -4 + -4); uVar5 != 0;
        uVar5 = *(uint *)(iVar4 + 0x38 + (uVar5 + 0x1fffffff) * 8) & 0x3ffffff) {
      if (*(int *)(iVar4 + 0x38 + (uVar5 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
    }
    *(byte **)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r10;
    FUN_0c1504b0();
  }
LAB_0c159bb6:
  puVar2 = unaff_r4;
  if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
     ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
    while (unaff_r4 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < unaff_r4) {
      iVar7 = unaff_r4[-1];
      iVar4 = unaff_r4[-2];
      FUN_0c14c0d0();
      puVar2 = unaff_r4 + -2;
      if (iVar7 == 5) {
        if (iVar4 != 0) {
          iVar7 = *(int *)(unaff_r7 + 0x88);
          uVar6 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
          unaff_r4[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
          unaff_r4[-1] = uVar6;
          *(undefined4 *)(iVar7 + 0x80) = 0;
          *(undefined4 *)(iVar7 + 0x84) = 2;
          unaff_r10 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar4);
          UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
          iVar4 = *(int *)(unaff_r7 + 0x164) + *(int *)(unaff_r7 + 0x160) * 8;
          uVar9 = CONCAT44(iVar4,*(int *)(unaff_r7 + 0x160));
          *(int *)(unaff_r7 + 4) = iVar4;
          goto LAB_0c159740;
        }
        FUN_0c14c0d0();
        FUN_0c1530bc();
        puVar2 = unaff_r4 + -4;
      }
    }
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
  uVar5 = bVar1 & 0x30;
  if ((bVar1 & 0x30) == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
      FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
    }
    while (*(undefined4 **)(unaff_r7 + 0x7c) < unaff_r4) {
      *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 8;
      FUN_0c14c0d0();
    }
  }
  else {
    uVar5 = 0;
    iVar4 = *(int *)(unaff_r7 + 0x94);
    *(byte **)(iVar4 + 0x20) = unaff_r10;
    *(undefined4 **)(iVar4 + 0x2c) = unaff_r4;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
  return CONCAT44(6,uVar5);
}


