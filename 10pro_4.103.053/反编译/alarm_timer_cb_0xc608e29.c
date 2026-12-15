// alarm_timer_cb @ 0xc608e29  (thumb)

/* WARNING: Possible PIC construction at 0x0c60912a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c60912e) */
/* WARNING: Removing unreachable block (ram,0x0c6091d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alarm_timer_cb(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  bool bVar14;
  uint uStack_78;
  uint uStack_74;
  uint auStack_58 [4];
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar3 = func_0x0c609394();
  if (iVar3 == 0) {
    return;
  }
  iVar3 = func_0x0c609394();
  if (*(char *)(iVar3 + 0xd1) == '\0') {
    bVar14 = false;
  }
  else {
    iVar3 = func_0x0c609394();
    bVar14 = *(char *)(iVar3 + 0x139) == '\0';
  }
  iVar3 = func_0x0c609394();
  iVar3 = *(int *)(iVar3 + 4);
  uStack_74 = func_0x0c6093f4(0);
  if (uStack_74 == 0) {
    uStack_74 = 0;
  }
  else {
    uStack_74 = (uint)(iVar3 * 100) / uStack_74;
  }
  iVar3 = func_0x0c609394();
  iVar3 = *(int *)(iVar3 + 0x6c);
  uStack_78 = func_0x0c6093f4(1);
  if (uStack_78 == 0) {
    uStack_78 = 0;
  }
  else {
    uStack_78 = (uint)(iVar3 * 100) / uStack_78;
  }
  if (bVar14) {
    func_0x0c609394();
    func_0x0c6093f4(2);
  }
  else {
    func_0x0c609394();
    func_0x0c6093f4(3);
  }
  iVar8 = 0;
  auStack_58[3] = *_DAT_0c609200;
  uStack_48 = _DAT_0c609200[1];
  uStack_44 = _DAT_0c609200[2];
  uStack_40 = _DAT_0c609200[3];
  uStack_3c = _DAT_0c609200[4];
  uStack_38 = _DAT_0c609200[5];
  uStack_34 = _DAT_0c609200[6];
  uStack_30 = _DAT_0c609200[7];
  uStack_2c = _DAT_0c609200[8];
  auStack_58[0] = 0;
  auStack_58[1] = 0;
  auStack_58[2] = 0;
  iVar3 = func_0x0c596478(param_2);
  if (iVar3 == 0) {
    func_0x0c596248(param_2,0x150,0x9c);
    func_0x0c597238(param_2,0,0);
    func_0x0c5975c0(param_2,0,0);
    func_0x0c595bc8(param_2,0,0);
    func_0x0c596568(param_2,0,0);
    func_0x0c595d88(param_2,0,0);
    func_0x0c595e50(param_2,_DAT_0c6091ec,4,param_1);
    uVar4 = func_0x0c595bb0(param_2);
    auStack_58[0] = uVar4;
    func_0x0c909258();
    func_0x0c596f60(uVar4,0);
    func_0x0c596248(uVar4,0xd6,0x32);
    func_0x0c597290(uVar4,auStack_58[3] & 0xff,uStack_48,uStack_44);
    func_0x0c5964b8(uVar4,0x10);
  }
  else {
    puVar11 = auStack_58;
    do {
      uVar4 = func_0x0c597210(param_2,iVar8);
      iVar8 = iVar8 + 1;
      *puVar11 = uVar4;
      puVar11 = puVar11 + 1;
    } while (iVar8 != 3);
    uVar4 = func_0x0c597210(param_2,3);
    uVar2 = _DAT_0c609208;
    pbVar1 = _DAT_0c6091e0;
    puVar11 = auStack_58;
    pbVar12 = _DAT_0c609204;
    do {
      uVar9 = *puVar11;
      pbVar13 = pbVar12 + 1;
      uVar10 = (uint)*pbVar12;
      uVar5 = func_0x0c597210(uVar9,1);
      iVar3 = func_0x0c609394();
      if (*(int *)(iVar3 + uVar10 * 0x68 + 4) == 0) {
        func_0x0c595c20(uVar5,_DAT_0c6091e4);
      }
      else {
        iVar3 = func_0x0c609394();
        uVar6 = func_0x0c609484(uVar10,*(undefined4 *)(iVar3 + uVar10 * 0x68 + 4));
        func_0x0c5973b8(uVar5,uVar2,uVar6);
      }
      uVar6 = func_0x0c597210(uVar9,2);
      func_0x0c596ac8(uVar6,uVar5,0x15,0);
      uVar5 = func_0x0c597210(uVar9,3);
      iVar3 = func_0x0c6093f4(uVar10);
      if (iVar3 == 0) {
        func_0x0c595c20(uVar5);
      }
      else {
        uVar7 = func_0x0c6093f4(uVar10,_DAT_0c6091e8);
        func_0x0c5973b8(uVar5,uVar2,uVar7);
      }
      func_0x0c596ac8(uVar5,uVar6,0x14,0);
      func_0x0c597298(uVar5);
      iVar3 = func_0x0c596890();
      iVar8 = func_0x0c5967c8(uVar5);
      if (0 < iVar3 - iVar8) {
        func_0x0c5964c0(uVar5);
        iVar3 = func_0x0c596ce0(uVar5);
        if (iVar3 != 3) {
          func_0x0c596ca0(uVar5,3);
        }
      }
      puVar11 = puVar11 + 1;
      pbVar12 = pbVar13;
    } while (pbVar13 != pbVar1);
    func_0x0c5ff3c8(uVar4,0x5e,uStack_74,uStack_78);
    func_0x0c597290(uVar4,6,0xfffffffe,0xffffffff);
  }
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596cf4)(uVar4,0x4000);
  return;
}


