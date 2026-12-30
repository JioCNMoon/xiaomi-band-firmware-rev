// FUN_0c56f764 @ 0xc56f764  (thumb)

void FUN_0c56f764(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 in_r3;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  char *unaff_r9;
  char *unaff_r10;
  bool bVar9;
  int unaff_r11;
  bool bVar10;
  
  *unaff_r7 = in_r3;
  unaff_r7[5] = 0x2011d1a4;
  if (0 < unaff_r11) {
    if (iRam2011d1a4 != 0) {
      unaff_r7[4] = iRam2011d1a4;
      iVar4 = report_screen_on_count_power_event(0x32c);
      unaff_r7[6] = iVar4;
      if (iVar4 != 0) {
        func_0x0c4c8db0(iVar4,unaff_r7[4],0x32c);
        goto LAB_0c56f794;
      }
      FUN_0c130d20(3,0x2cbdb004,0x2cbdac74,0x2cd37e84);
    }
    unaff_r11 = FUN_0c5fbcf8(unaff_r7 + 6);
  }
LAB_0c56f794:
  FUN_0c130d20(6,0x2cbdb488,0x2cbdac74,0x2cd37e84);
  unaff_r7[7] = 0;
  if (*unaff_r10 == '\0') {
    FUN_0c56f014(unaff_r7 + 7);
    unaff_r7[3] = (uint)*(byte *)(unaff_r7 + 7);
    unaff_r7[4] = (uint)*(byte *)((int)unaff_r7 + 0x1d);
    unaff_r7[2] = (uint)*(byte *)((int)unaff_r7 + 0x1e);
    unaff_r7[1] = (uint)*(byte *)((int)unaff_r7 + 0x1f);
  }
  else {
    unaff_r7[7] = uRam2011d19c;
    unaff_r7[3] = uRam2011d19c & 0xff;
    unaff_r7[4] = uRam2011d19c >> 8 & 0xff;
    uVar3 = uRam2011d19c >> 0x18;
    unaff_r7[2] = uRam2011d19c >> 0x10 & 0xff;
    unaff_r7[1] = uVar3;
  }
  FUN_0c130d20(6,0x2cbdb49c,0x2cbdac74,0x2cd37e84);
  iVar4 = Spacing_Mark();
  FUN_0c130d20(6,0x2cbdb4c8,0x2cbdac74,0x2cd37e84);
  if (*unaff_r9 != '\x01') {
    func_0x0c4c8960(*(undefined4 *)(*unaff_r5 + 4),1);
    func_0x0c4c8960(*(undefined4 *)(iRam2011d1bc + 8),1);
    iVar4 = FUN_0c5718a8();
    func_0x0c4c8960(*(undefined4 *)(iVar4 + 8),1);
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r8 + 0x10),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
    goto LAB_0c56f83c;
  }
  iVar5 = FUN_0c3ff4a4();
  if (iVar5 == 0) {
    if ((0 < unaff_r11) && (*(int *)(unaff_r7[6] + 0x14) != 0)) {
      func_0x0c4c91b0(*(undefined4 *)(*unaff_r5 + 4),1);
      goto LAB_0c56f99c;
    }
    func_0x0c4c8960(*(undefined4 *)(*unaff_r5 + 4),1);
    bVar9 = true;
  }
  else {
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r5 + 4),1);
LAB_0c56f99c:
    bVar9 = false;
  }
  bVar1 = unaff_r7[1] == 0;
  bVar2 = unaff_r7[2] == 0 && (unaff_r7[4] == 0 && unaff_r7[3] == 0);
  bVar10 = bVar1 && bVar2;
  if (bVar10) {
    func_0x0c4c8960(*(undefined4 *)(iRam2011d1bc + 8),1);
  }
  else {
    func_0x0c4c91b0();
  }
  if (iVar4 == 0) {
    iVar4 = FUN_0c5718a8();
    func_0x0c4c8960(*(undefined4 *)(iVar4 + 8),1);
    uVar7 = *(undefined4 *)(*unaff_r4 + 4);
    if (bVar9) {
      if (bVar1 && bVar2) {
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r8 + 0x10),uVar7,0xe,0);
        goto LAB_0c56f83c;
      }
      uVar6 = *(undefined4 *)(iRam2011d1bc + 8);
    }
    else {
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 4),uVar7,0xe,0);
      if (bVar1 && bVar2) {
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r8 + 0x10),*(undefined4 *)(*unaff_r5 + 4),0xe,0);
        goto LAB_0c56f83c;
      }
      uVar7 = *(undefined4 *)(*unaff_r5 + 4);
      uVar6 = *(undefined4 *)(iRam2011d1bc + 8);
    }
    func_0x0c4c8ef0(uVar6,uVar7,0xe,bVar10);
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r8 + 0x10),*(undefined4 *)(iRam2011d1bc + 8),0xe,bVar10);
  }
  else {
    iVar4 = FUN_0c5718a8();
    func_0x0c4c91b0(*(undefined4 *)(iVar4 + 8),1);
    if (bVar9) {
      if (bVar1 && bVar2) {
        iVar4 = FUN_0c5718a8();
        func_0x0c4c8ef0(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
        uVar7 = *(undefined4 *)(*unaff_r8 + 0x10);
        iVar4 = FUN_0c5718a8();
        func_0x0c4c8ef0(uVar7,*(undefined4 *)(iVar4 + 8),0xe,0);
        goto LAB_0c56f83c;
      }
      uVar6 = *(undefined4 *)(*unaff_r4 + 4);
      uVar7 = *(undefined4 *)(iRam2011d1bc + 8);
    }
    else {
      func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 4),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
      if (bVar1 && bVar2) {
        iVar4 = FUN_0c5718a8();
        func_0x0c4c8ef0(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(*unaff_r5 + 4),0xe,0);
        uVar7 = *(undefined4 *)(*unaff_r8 + 0x10);
        iVar4 = FUN_0c5718a8();
        func_0x0c4c8ef0(uVar7,*(undefined4 *)(iVar4 + 8),0xe,0);
        goto LAB_0c56f83c;
      }
      uVar6 = *(undefined4 *)(*unaff_r5 + 4);
      uVar7 = *(undefined4 *)(iRam2011d1bc + 8);
    }
    func_0x0c4c8ef0(uVar7,uVar6,0xe,bVar10);
    iVar4 = FUN_0c5718a8();
    func_0x0c4c8ef0(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iRam2011d1bc + 8),0xe,bVar10);
    uVar7 = *(undefined4 *)(*unaff_r8 + 0x10);
    iVar4 = FUN_0c5718a8();
    func_0x0c4c8ef0(uVar7,*(undefined4 *)(iVar4 + 8),0xe,bVar10);
  }
LAB_0c56f83c:
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r8 + 0x14),*(undefined4 *)(*unaff_r8 + 0x10),0xe,0);
  piVar8 = (int *)unaff_r7[5];
  *unaff_r10 = '\0';
  iVar4 = *piVar8;
  *(undefined4 *)*unaff_r7 = 0;
  if (iVar4 != 0) {
    func_0x0c4c7aa8();
  }
  iVar4 = unaff_r7[6];
  *(undefined4 *)unaff_r7[5] = 0;
  if (iVar4 != 0) {
    aod_alarm_cb();
    return;
  }
  return;
}


