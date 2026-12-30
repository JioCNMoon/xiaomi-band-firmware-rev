// FUN_0c56f6e0 @ 0xc56f6e0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c56f6e0(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  uint uVar12;
  bool bVar13;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_30;
  uint auStack_2c [2];
  
  if ((((iRam2011d1c0 == 0) || (iRam2011d1b8 == 0)) || (iRam2011d1bc == 0)) ||
     ((iRam2011d1b4 == 0 || (iVar5 = FUN_0c5718a8(), iVar5 == 0)))) {
    FUN_0c130d20(3,0x2cbdb424,0x2cbdac74,0x2cd37e84);
    return;
  }
  if (*(int *)(iRam2011d1c0 + 4) == 0) {
    FUN_0c130d20(3,0x2cbdb44c,0x2cbdac74,0x2cd37e84);
    return;
  }
  func_0x0c4c9188(*(int *)(iRam2011d1c0 + 4),2,0);
  pbVar6 = (byte *)FUN_0c56d184();
  uVar12 = (uint)*pbVar6;
  FUN_0c130d20(6,0x2cbdb470,0x2cbdac74,0x2cd37e84,uVar12);
  iVar7 = iRam2011d1a4;
  iVar5 = iRam2011d1a0;
  iStack_30 = 0;
  if (cRam2011d1a8 == '\0') {
LAB_0c56f896:
    iVar5 = FUN_0c5fbcf8(&iStack_30);
  }
  else if (0 < iRam2011d1a0) {
    if (iRam2011d1a4 != 0) {
      iStack_30 = report_screen_on_count_power_event(0x32c);
      if (iStack_30 != 0) {
        func_0x0c4c8db0(iStack_30,iVar7,0x32c);
        goto LAB_0c56f794;
      }
      FUN_0c130d20(3,0x2cbdb004,0x2cbdac74,0x2cd37e84,uVar12);
    }
    goto LAB_0c56f896;
  }
LAB_0c56f794:
  FUN_0c130d20(6,0x2cbdb488,0x2cbdac74,0x2cd37e84,iVar5);
  auStack_2c[0] = 0;
  if (cRam2011d1a8 == '\0') {
    FUN_0c56f014(auStack_2c);
  }
  else {
    auStack_2c[0] = uRam2011d19c;
  }
  uVar12 = auStack_2c[0] >> 0x18;
  uStack_38 = auStack_2c[0] >> 8 & 0xff;
  uStack_3c = auStack_2c[0] & 0xff;
  uStack_40 = auStack_2c[0] >> 0x10 & 0xff;
  FUN_0c130d20(6,0x2cbdb49c,0x2cbdac74,0x2cd37e84,uStack_3c,uStack_38,uStack_40,uVar12);
  iVar7 = Spacing_Mark();
  FUN_0c130d20(6,0x2cbdb4c8,0x2cbdac74,0x2cd37e84,iVar7);
  if (*pbVar6 != 1) {
    func_0x0c4c8960(*(undefined4 *)(iRam2011d1b8 + 4),1);
    func_0x0c4c8960(*(undefined4 *)(iRam2011d1bc + 8),1);
    iVar5 = FUN_0c5718a8();
    func_0x0c4c8960(*(undefined4 *)(iVar5 + 8),1);
    func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b4 + 0x10),*(undefined4 *)(iRam2011d1c0 + 4),0xe,0,8);
    goto LAB_0c56f83c;
  }
  iVar8 = FUN_0c3ff4a4();
  if (iVar8 == 0) {
    if ((0 < iVar5) && (*(int *)(iStack_30 + 0x14) != 0)) {
      func_0x0c4c91b0(*(undefined4 *)(iRam2011d1b8 + 4),1);
      goto LAB_0c56f99c;
    }
    func_0x0c4c8960(*(undefined4 *)(iRam2011d1b8 + 4),1);
    bVar11 = true;
  }
  else {
    func_0x0c4c91b0(*(undefined4 *)(iRam2011d1b8 + 4),1);
LAB_0c56f99c:
    bVar11 = false;
  }
  bVar1 = uVar12 == 0;
  bVar2 = uStack_40 == 0;
  bVar3 = uStack_38 == 0;
  bVar4 = uStack_3c == 0;
  bVar13 = bVar1 && (bVar2 && (bVar3 && bVar4));
  if (bVar13) {
    func_0x0c4c8960(*(undefined4 *)(iRam2011d1bc + 8),1);
  }
  else {
    func_0x0c4c91b0();
  }
  if (iVar7 == 0) {
    iVar5 = FUN_0c5718a8();
    func_0x0c4c8960(*(undefined4 *)(iVar5 + 8),1);
    uVar10 = *(undefined4 *)(iRam2011d1c0 + 4);
    if (bVar11) {
      if (bVar1 && (bVar2 && (bVar3 && bVar4))) {
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b4 + 0x10),uVar10,0xe,0,8);
        goto LAB_0c56f83c;
      }
      uVar9 = *(undefined4 *)(iRam2011d1bc + 8);
    }
    else {
      func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b8 + 4),uVar10,0xe,0,8);
      if (bVar1 && (bVar2 && (bVar3 && bVar4))) {
        func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b4 + 0x10),*(undefined4 *)(iRam2011d1b8 + 4),0xe,0
                        ,8);
        goto LAB_0c56f83c;
      }
      uVar10 = *(undefined4 *)(iRam2011d1b8 + 4);
      uVar9 = *(undefined4 *)(iRam2011d1bc + 8);
    }
    func_0x0c4c8ef0(uVar9,uVar10,0xe,bVar13,8);
    func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b4 + 0x10),*(undefined4 *)(iRam2011d1bc + 8),0xe,
                    bVar13,8);
  }
  else {
    iVar5 = FUN_0c5718a8();
    func_0x0c4c91b0(*(undefined4 *)(iVar5 + 8),1);
    if (bVar11) {
      if (bVar1 && (bVar2 && (bVar3 && bVar4))) {
        iVar5 = FUN_0c5718a8();
        func_0x0c4c8ef0(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iRam2011d1c0 + 4),0xe,0,8);
        uVar10 = *(undefined4 *)(iRam2011d1b4 + 0x10);
        iVar5 = FUN_0c5718a8();
        func_0x0c4c8ef0(uVar10,*(undefined4 *)(iVar5 + 8),0xe,0,8);
        goto LAB_0c56f83c;
      }
      uVar9 = *(undefined4 *)(iRam2011d1c0 + 4);
      uVar10 = *(undefined4 *)(iRam2011d1bc + 8);
    }
    else {
      func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b8 + 4),*(undefined4 *)(iRam2011d1c0 + 4),0xe,0,8);
      if (bVar1 && (bVar2 && (bVar3 && bVar4))) {
        iVar5 = FUN_0c5718a8();
        func_0x0c4c8ef0(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iRam2011d1b8 + 4),0xe,0,8);
        uVar10 = *(undefined4 *)(iRam2011d1b4 + 0x10);
        iVar5 = FUN_0c5718a8();
        func_0x0c4c8ef0(uVar10,*(undefined4 *)(iVar5 + 8),0xe,0,8);
        goto LAB_0c56f83c;
      }
      uVar9 = *(undefined4 *)(iRam2011d1b8 + 4);
      uVar10 = *(undefined4 *)(iRam2011d1bc + 8);
    }
    func_0x0c4c8ef0(uVar10,uVar9,0xe,bVar13,8);
    iVar5 = FUN_0c5718a8();
    func_0x0c4c8ef0(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iRam2011d1bc + 8),0xe,bVar13,8);
    uVar10 = *(undefined4 *)(iRam2011d1b4 + 0x10);
    iVar5 = FUN_0c5718a8();
    func_0x0c4c8ef0(uVar10,*(undefined4 *)(iVar5 + 8),0xe,bVar13,8);
  }
LAB_0c56f83c:
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d1b4 + 0x14),*(undefined4 *)(iRam2011d1b4 + 0x10),0xe,0,8)
  ;
  cRam2011d1a8 = 0;
  iRam2011d1a0 = 0;
  if (iRam2011d1a4 != 0) {
    func_0x0c4c7aa8();
  }
  iRam2011d1a4 = 0;
  if (iStack_30 == 0) {
    iRam2011d1a4 = 0;
    return;
  }
  aod_alarm_cb();
  return;
}


