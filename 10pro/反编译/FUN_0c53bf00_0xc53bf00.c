// FUN_0c53bf00 @ 0xc53bf00  (thumb)

void FUN_0c53bf00(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  
  FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),unaff_r4 + 0x38);
  FUN_0c53a7c0();
  iVar8 = *(int *)(unaff_r5 + 0x14);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x3c);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x40);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x44);
  *(undefined4 *)(iVar8 + 0x40) = *(undefined4 *)(unaff_r4 + 0x38);
  *(undefined4 *)(iVar8 + 0x44) = uVar3;
  *(undefined4 *)(iVar8 + 0x48) = uVar5;
  *(undefined4 *)(iVar8 + 0x4c) = uVar6;
  if (*(char *)(unaff_r4 + 0x12) != '\0') {
    FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),unaff_r4 + 0xb4);
    FUN_0c53a7c0();
    iVar8 = *(int *)(unaff_r5 + 0x14);
    uVar3 = *(undefined4 *)(unaff_r4 + 0xb8);
    uVar5 = *(undefined4 *)(unaff_r4 + 0xbc);
    uVar6 = *(undefined4 *)(unaff_r4 + 0xc0);
    *(undefined4 *)(iVar8 + 0x54) = *(undefined4 *)(unaff_r4 + 0xb4);
    *(undefined4 *)(iVar8 + 0x58) = uVar3;
    *(undefined4 *)(iVar8 + 0x5c) = uVar5;
    *(undefined4 *)(iVar8 + 0x60) = uVar6;
  }
  if (*(char *)(unaff_r4 + 0x15) != '\0') {
    iVar8 = *(int *)(*(int *)(unaff_r4 + 0x118) + 4);
    if (*(int *)(unaff_r4 + 0x118) != iVar8) {
      do {
        FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),iVar8 + 0x18);
        iVar8 = *(int *)(iVar8 + 4);
        iVar9 = *(int *)(unaff_r4 + 0x118);
      } while (iVar8 != iVar9);
      iVar10 = *(int *)(iVar9 + 4);
      iVar8 = *(int *)(unaff_r5 + 0x14);
      if (iVar9 != iVar10) {
LAB_0c53ba4c:
        iVar4 = *(int *)(iVar8 + 100);
LAB_0c53ba50:
        if (iVar4 != 0) goto code_r0x0c53ba56;
        for (iVar8 = *(int *)(iVar10 + 4); iVar9 != iVar8; iVar8 = *(int *)(iVar8 + 4)) {
        }
      }
    }
LAB_0c53ba8e:
    FUN_0c53a7c0();
  }
  if (*(char *)(unaff_r4 + 0x13) == '\0') goto LAB_0c53b6d6;
  iVar9 = *(int *)(unaff_r4 + 0x194);
  iVar8 = *(int *)(iVar9 + 4);
  if (iVar9 == iVar8) {
    iVar8 = *(int *)(unaff_r5 + 0x14);
    if (*(int *)(iVar8 + 0x6c) != 0) goto LAB_0c53bac8;
  }
  else {
    do {
      FUN_0c9d6a2c(*(undefined4 *)(unaff_r5 + 0xc),iVar8 + 0x18);
      iVar8 = *(int *)(iVar8 + 4);
      iVar9 = *(int *)(unaff_r4 + 0x194);
    } while (iVar8 != iVar9);
    iVar8 = *(int *)(unaff_r5 + 0x14);
    if (*(int *)(iVar8 + 0x6c) != 0) {
LAB_0c53bac8:
      *(undefined4 *)(iVar8 + 0x6c) = 0;
      if (*(int *)(iVar8 + 0x70) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(iVar8 + 0x70) = 0;
      }
    }
    iVar10 = *(int *)(iVar9 + 4);
    if (iVar9 != iVar10) {
      iVar1 = 0;
      iVar4 = iVar10;
      do {
        iVar4 = *(int *)(iVar4 + 4);
        iVar1 = iVar1 + 1;
      } while (iVar9 != iVar4);
      puVar2 = (undefined4 *)async_complete_screen_state_change(iVar1,0x10);
      puVar11 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f608);
      }
      else {
        do {
          uVar3 = *(undefined4 *)(iVar10 + 0x1c);
          uVar5 = *(undefined4 *)(iVar10 + 0x20);
          uVar6 = *(undefined4 *)(iVar10 + 0x24);
          *puVar11 = *(undefined4 *)(iVar10 + 0x18);
          puVar11[1] = uVar3;
          puVar11[2] = uVar5;
          puVar11[3] = uVar6;
          iVar10 = *(int *)(iVar10 + 4);
          puVar11 = puVar11 + 4;
        } while (iVar9 != iVar10);
        *(int *)(iVar8 + 0x6c) = iVar1;
        *(undefined4 **)(iVar8 + 0x70) = puVar2;
      }
    }
  }
  iVar8 = *(int *)(unaff_r4 + 0x18c);
  if (iVar8 == 0) {
    iVar8 = func_0x0c4c81e0(*(undefined4 *)(unaff_r5 + 8),0);
    chartDataSetsParse();
    func_0x0c4c83f8(iVar8,0);
    func_0x0c4c8960(iVar8,1);
    func_0x0c4c8628(iVar8,0x200007d1);
    func_0x0c4c8960(iVar8,0x4000);
    *(int *)(unaff_r4 + 0x18c) = iVar8;
    if (iVar8 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5f8);
      goto LAB_0c53b6d6;
    }
  }
  func_0x0c4c8a30(iVar8);
  iVar8 = *(int *)(*(int *)(unaff_r4 + 0x194) + 4);
  if (*(int *)(unaff_r4 + 0x194) != iVar8) {
    do {
      FUN_0c53a3c4(*(undefined4 *)(unaff_r4 + 0x18c),iVar8);
      iVar8 = *(int *)(iVar8 + 4);
    } while (iVar8 != *(int *)(unaff_r4 + 0x194));
  }
LAB_0c53b6d6:
  FUN_0c53886c(uRam20119b34);
  FUN_0c9d5abc(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c9d5a88(*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c9d62e4(*(undefined4 *)(unaff_r5 + 0xc));
  return;
code_r0x0c53ba56:
  iVar7 = 0;
  iVar1 = *(int *)(iVar8 + 0x68);
  do {
    if (*(int *)(iVar1 + 8) == *(int *)(iVar10 + 0x20)) {
      FUN_0c5339c0(iVar1,iVar10 + 0x18);
      iVar10 = *(int *)(iVar10 + 4);
      if (iVar9 == iVar10) goto LAB_0c53ba8e;
      goto LAB_0c53ba4c;
    }
    iVar7 = iVar7 + 1;
    iVar1 = iVar1 + 0x10;
  } while (iVar7 != iVar4);
  iVar10 = *(int *)(iVar10 + 4);
  if (iVar9 == iVar10) goto LAB_0c53ba8e;
  goto LAB_0c53ba50;
}


