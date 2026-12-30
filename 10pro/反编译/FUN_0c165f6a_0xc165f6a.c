// FUN_0c165f6a @ 0xc165f6a  (thumb)

undefined4 FUN_0c165f6a(uint param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar9;
  uint uStack_58;
  int iStack_54;
  undefined *puStack_44;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (!in_ZR && in_NG == in_OV) {
    func_0x0c4c83c0(0x12,0x2cccd859,0x2ccd46fe,param_1);
    FUN_0c124180(0x2ccd46eb,0x62a,0x2cccc99a);
  }
  func_0x0c4c8818();
  uVar5 = 1 << (param_1 & 0xff);
  if (param_2 == 0) {
    uVar5 = uRam200c8d08 & ~uVar5;
    bVar9 = uVar5 == 0;
  }
  else {
    bVar9 = false;
    uVar5 = uVar5 | uRam200c8d08;
  }
  bVar1 = uRam200c8d08 == 0;
  uRam200c8d08 = uVar5;
  uVar3 = func_0x0c4c8bb0();
  if (param_2 != 0 && bVar1) {
    uVar3 = FUN_0c16520c(&UNK_0c225809,1,0);
  }
  if (bVar9) {
    uStack_30 = 0;
    uStack_2c = 3;
    puStack_44 = &UNK_0c225809;
    uStack_34 = 1;
    bVar8 = 0;
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      uVar3 = getBasePriority();
      bVar8 = (byte)uVar3;
    }
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      setBasePriority(0x80);
    }
    if (iRam200fda04 < 0x40) {
      uVar5 = uRam200fda08 & 0x3f;
      if ((int)uRam200fda08 < 1) {
        uVar5 = -(-uRam200fda08 & 0x3f);
      }
      iVar4 = uVar5 * 0x1c;
      iRam200fda04 = iRam200fda04 + 1;
      uVar5 = uRam200fda08 + 1;
      iVar6 = iVar4 + 0x200fda10;
      *(undefined **)(iVar4 + 0x200fda10) = &UNK_0c225809;
      *(undefined4 *)(iVar4 + 0x200fda28) = 3;
      uRam200fda08 = uVar5 & 0x3f;
      if ((int)uVar5 < 1) {
        uRam200fda08 = -(-uVar5 & 0x3f);
      }
      *(undefined1 *)(iVar4 + 0x200fda20) = 1;
      *(undefined4 *)(iVar4 + 0x200fda24) = 0;
      FUN_0c1471fc(iVar4 + 0x200fda14,0);
      iRam200fd9fc = iRam200fd9fc + 1;
    }
    else {
      func_0x0c4c83c0(0x41,0x2cccd50e,&UNK_0c225809,0x80);
      iVar6 = iRam200fda04;
      uVar3 = func_0x0c4c8818();
      uVar2 = uRam200fda08;
      uVar5 = uRam200fda0c;
      if (0 < iVar6) {
        while (uVar2 != uVar5) {
          uVar7 = uVar5 + 1;
          uVar5 = uVar7 & 0x3f;
          if ((int)uVar7 < 1) {
            uVar5 = -(-uVar7 & 0x3f);
          }
          iVar6 = uVar5 * 0x1c;
          func_0x0c4c83c0(0x44,0x2cccd538,uVar5,*(undefined4 *)(iVar6 + 0x200fda10),
                          *(undefined1 *)(iVar6 + 0x200fda20),*(undefined4 *)(iVar6 + 0x200fda24));
        }
      }
      func_0x0c4c8bb0(uVar3);
      iVar6 = 0;
    }
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      setBasePriority((uint)bVar8);
    }
    bit_depth();
    if ((iVar6 != 0) && (*(char *)(iVar6 + 0x10) != '\0')) {
      FUN_0c141fe0(0,&uStack_58);
      bVar9 = 0xfffffffe < uStack_58;
      uStack_58 = uStack_58 + 1;
      iStack_54 = iStack_54 + (uint)bVar9;
      iVar4 = FUN_0c146de8(iVar6 + 4,&uStack_58);
      if (iVar4 != 0) {
        func_0x0c4c83c0(0x43,0x2cccd563,iVar4,puStack_44,iVar6 + 4);
      }
    }
    return 0;
  }
  return uVar3;
}


