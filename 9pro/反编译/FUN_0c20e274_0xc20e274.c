//  @ 0xc20e274  (thumb)

int FUN_0c20e274(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int iStack_5c;
  int iStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  func_0x0c1bc880();
  iVar4 = func_0x0c1bef90(0x2c696e0c,param_1);
  func_0x0c1be908();
  if (cRam200ca83b == '\0') {
    func_0x0c1d920c(0x200ca780);
    FUN_0c1d9e96(0x200ca780,0);
    FUN_0c1d9f22(0x200ca780,0x18);
    func_0x0c1d289e(0x200ca780,0);
    func_0x0c1d284c(0x200ca780,0);
    cRam200ca83b = '\x01';
  }
  func_0x0c1c2d28(iVar4,0x200ca780,0);
  func_0x0c1bbaba(iVar4,0x10);
  iStack_44 = 1;
  iStack_4c = 2000;
  iStack_48 = 1;
  func_0x0c433c14(&iStack_4c,&iStack_48,&iStack_44,param_2);
  iVar3 = iStack_44;
  iVar2 = iStack_48;
  iVar1 = iStack_4c;
  FUN_0c2078d4(&uStack_40,iStack_4c,iStack_48,iStack_44);
  iVar5 = func_0x0c474084(uStack_40,uStack_3c,uStack_38);
  iVar6 = m67_hynitron_register(iVar1,iVar2,iVar3);
  iVar7 = FUN_0c2072d4(iVar1,iVar2,iVar3);
  uVar8 = FUN_0c207206(iVar1,iVar2);
  iVar14 = *(int *)(iRam200ca9cc + 0x14);
  iStack_58 = *(int *)(iRam200ca9cc + 0x10);
  iVar13 = *(int *)(iRam200ca9cc + 0xc);
  iStack_5c = iVar14 + 0x76c;
  iVar12 = iStack_58 + 1;
  iVar9 = FUN_0c206fc4(iStack_5c);
  iVar10 = func_0x0c1d2558(iStack_5c,iVar12);
  if (iVar3 == iVar10) {
    iRam200ca830 = FUN_0c206fc4(iVar1,iVar2,iVar3);
    iRam200ca830 = iRam200ca830 - iVar9;
    iRam200ca834 = iRam200ca830;
  }
  iStack_58 = iStack_58 + 2;
  if (iStack_58 < 0xd) {
    if (iVar1 != iStack_5c) goto LAB_0c20e572;
    iStack_5c = iVar1;
    if (iVar2 != iVar12) goto LAB_0c20e548;
LAB_0c20e3ba:
    if ((iVar13 <= iVar3) && (iVar3 <= iVar13 + 6)) goto LAB_0c20e3ca;
LAB_0c20e572:
    func_0x0c433bf0(iVar4);
  }
  else {
    bVar15 = iVar1 == iStack_5c;
    iStack_5c = iVar14 + 0x76d;
    if ((bVar15) && (iVar2 == iVar12)) {
      iStack_58 = 1;
      goto LAB_0c20e3ba;
    }
    iStack_58 = 1;
    if (iVar1 != iStack_5c) goto LAB_0c20e572;
LAB_0c20e548:
    if (iVar2 != iStack_58) goto LAB_0c20e572;
    if (iVar10 < iRam200ca830) {
      iRam200ca830 = iRam200ca830 - iVar10;
    }
    if ((7 - iRam200ca834 <= iVar3) || (sRam200ca8be == 0)) goto LAB_0c20e572;
LAB_0c20e3ca:
    FUN_0c2073e4(iVar4,uStack_34,iVar6,iVar7,uVar8);
  }
  *(uint *)(iVar4 + 0x3c) = (uint)bRam200c9008;
  uVar11 = FUN_0c1debbc(iVar4);
  *(undefined4 *)(iVar4 + 0x24) = uVar11;
  func_0x0c1c308a(uVar11,2,0);
  func_0x0c1c307a(*(undefined4 *)(iVar4 + 0x24),0xfffffffe,0);
  on_le_scan_started(iVar4,iVar1,iVar2,iVar3);
  uVar11 = FUN_0c1debbc(iVar4);
  *(undefined4 *)(iVar4 + 0x28) = uVar11;
  func_0x0c43574c(iVar4,iVar1,iVar2,iVar3,uVar8);
  uVar11 = FUN_0c1debbc(iVar4);
  *(undefined4 *)(iVar4 + 0x2c) = uVar11;
  func_0x0c47c1f0(iVar4,iVar5,iVar6,iVar7,uStack_3c,uStack_38,uStack_34,iVar1,iVar2,iVar3);
  uVar11 = FUN_0c1debbc(iVar4);
  *(undefined4 *)(iVar4 + 0x38) = uVar11;
  func_0x0c1c303a(uVar11,0xffffffff,0);
  FUN_0c20cf48(iVar4,iVar1,iVar2,iVar3);
  if ((iVar5 != 0 || iVar6 != 0) || iVar7 != 0) {
    uVar11 = FUN_0c1debbc(iVar4);
    *(undefined4 *)(iVar4 + 0x34) = uVar11;
    func_0x0c1baf58(uVar11,0xc9,0x20);
    func_0x0c1c303a(*(undefined4 *)(iVar4 + 0x34),0xff666666,0);
    func_0x0c2eee14(*(undefined4 *)(iVar4 + 0x34),0x200c9cac,0xff,0);
    gap_if_adapter_state_changed_callback(iVar4,iVar5,iVar6,iVar7,uVar8,uStack_34);
  }
  uVar11 = FUN_0c1debbc(iVar4);
  *(undefined4 *)(iVar4 + 0x30) = uVar11;
  get_connect_state(uVar11,1);
  func_0x0c1baf58(*(undefined4 *)(iVar4 + 0x30),0xc9,0x20);
  func_0x0c1c303a(*(undefined4 *)(iVar4 + 0x30),0xff666666,0);
  bt_mgr_cleanup(iVar4,iVar1,iVar2,iVar3);
  if ((iVar1 == *(int *)(iRam200ca9cc + 0x14) + 0x76c) &&
     (iVar2 == *(int *)(iRam200ca9cc + 0x10) + 1)) {
    if ((iVar3 < *(int *)(iRam200ca9cc + 0xc)) || (*(int *)(iRam200ca9cc + 0xc) + 6 < iVar3)) {
LAB_0c20e5cc:
      func_0x0c433bf0(iVar4);
      return iVar4;
    }
  }
  else if ((iVar1 != iStack_5c) ||
          (((iVar2 != iStack_58 || (7 - iRam200ca834 <= iVar3)) || (sRam200ca8be == 0))))
  goto LAB_0c20e5cc;
  FUN_0c2073e4(iVar4,uStack_34,iVar6,iVar7,uVar8);
  func_0x0c1bba44(iVar4,2);
  func_0x0c1c11e4(iVar4,&UNK_0c287079);
  func_0x0c1c1158(iVar4,&UNK_0c287079,7,param_2 - iVar9);
  return iVar4;
}


