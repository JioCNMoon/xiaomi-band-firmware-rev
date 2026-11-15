//  @ 0xc20e5ec  (thumb)

void FUN_0c20e5ec(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  int iStack_5c;
  int iStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_1 == 0) {
    uVar11 = 0x2c625a16;
LAB_0c20e600:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696d3e,uVar11);
    return;
  }
  if (param_2 == 0) {
    uVar11 = 0x2c75d22a;
    goto LAB_0c20e600;
  }
  iStack_44 = 1;
  iStack_4c = 2000;
  iStack_48 = 1;
  func_0x0c433c14(&iStack_4c,&iStack_48,&iStack_44,param_3);
  iVar3 = iStack_44;
  iVar2 = iStack_48;
  iVar1 = iStack_4c;
  FUN_0c2078d4(&uStack_40,iStack_4c,iStack_48,iStack_44);
  uVar11 = func_0x0c474084(uStack_40,uStack_3c,uStack_38);
  uVar4 = m67_hynitron_register(iVar1,iVar2,iVar3);
  uVar5 = FUN_0c2072d4(iVar1,iVar2,iVar3);
  uVar6 = FUN_0c207206(iVar1,iVar2);
  iVar12 = *(int *)(iRam200ca9cc + 0x14);
  iStack_58 = *(int *)(iRam200ca9cc + 0x10);
  iVar10 = *(int *)(iRam200ca9cc + 0xc);
  iStack_5c = iVar12 + 0x76c;
  iVar9 = iStack_58 + 1;
  iVar7 = FUN_0c206fc4(iStack_5c);
  iVar8 = func_0x0c1d2558(iStack_5c,iVar9);
  if (iVar3 == iVar8) {
    iRam200ca830 = FUN_0c206fc4(iVar1,iVar2,iVar3);
    iRam200ca830 = iRam200ca830 - iVar7;
  }
  iStack_58 = iStack_58 + 2;
  if (iStack_58 < 0xd) {
    if (iVar1 != iStack_5c) goto LAB_0c20e810;
    iStack_5c = iVar1;
    if (iVar2 != iVar9) goto LAB_0c20e7e8;
LAB_0c20e6fa:
    if ((iVar10 <= iVar3) && (iVar3 <= iVar10 + 6)) goto LAB_0c20e70a;
LAB_0c20e810:
    func_0x0c433bf0(param_2);
  }
  else {
    bVar13 = iVar1 == iStack_5c;
    iStack_5c = iVar12 + 0x76d;
    if ((bVar13) && (iVar2 == iVar9)) {
      iStack_58 = 1;
      goto LAB_0c20e6fa;
    }
    iStack_58 = 1;
    if (iVar1 != iStack_5c) goto LAB_0c20e810;
LAB_0c20e7e8:
    if (iVar2 != iStack_58) goto LAB_0c20e810;
    if (iVar8 < iRam200ca830) {
      iRam200ca830 = iRam200ca830 - iVar8;
    }
    if ((7 - iRam200ca830 <= iVar3) || (sRam200ca8be == 0)) goto LAB_0c20e810;
LAB_0c20e70a:
    FUN_0c2073e4(param_2,uStack_34,uVar4,uVar5,uVar6);
  }
  *(uint *)(param_2 + 0x3c) = (uint)bRam200c9008;
  on_le_scan_started(param_2,iVar1,iVar2,iVar3);
  func_0x0c43574c(param_2,iVar1,iVar2,iVar3,uVar6);
  func_0x0c47c1f0(param_2,uVar11,uVar4,uVar5,uStack_3c,uStack_38,uStack_34,iVar1,iVar2,iVar3);
  FUN_0c20cf48(param_2,iVar1,iVar2,iVar3);
  gap_if_adapter_state_changed_callback(param_2,uVar11,uVar4,uVar5,uVar6,uStack_34);
  bt_mgr_cleanup(param_2,iVar1,iVar2,iVar3);
  if ((iVar1 == *(int *)(iRam200ca9cc + 0x14) + 0x76c) &&
     (iVar2 == *(int *)(iRam200ca9cc + 0x10) + 1)) {
    if ((*(int *)(iRam200ca9cc + 0xc) <= iVar3) && (iVar3 <= *(int *)(iRam200ca9cc + 0xc) + 6)) {
LAB_0c20e7aa:
      FUN_0c2073e4(param_2,uStack_34,uVar4,uVar5,uVar6);
      func_0x0c1bba44(param_2,2);
      func_0x0c1c11e4(param_2,&UNK_0c287079);
      func_0x0c1c1158(param_2,&UNK_0c287079,7,param_3 - iVar7);
      return;
    }
  }
  else if ((iStack_5c == iVar1) && (iVar2 == iStack_58)) {
    if (iVar8 < iRam200ca834) {
      iRam200ca834 = iRam200ca834 - iVar8;
    }
    if ((iVar3 < 7 - iRam200ca834) && (sRam200ca8be != 0)) goto LAB_0c20e7aa;
  }
  func_0x0c433bf0(param_2);
  return;
}


