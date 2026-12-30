// FUN_0c16520c @ 0xc16520c  (thumb)

undefined4 FUN_0c16520c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  bool bVar8;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_44;
  char cStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uVar7;
  
  if (param_2 != 0) {
    param_2 = 1;
  }
  cStack_34 = (char)param_2;
  bVar6 = 0;
  bVar8 = (bool)isCurrentModePrivileged();
  if (bVar8) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar8 = (bool)isCurrentModePrivileged();
  if (bVar8) {
    setBasePriority(0x80);
  }
  uStack_44 = param_1;
  uStack_30 = param_3;
  uStack_2c = param_4;
  if (iRam200fda04 < 0x40) {
    uVar2 = uRam200fda08 & 0x3f;
    if ((int)uRam200fda08 < 1) {
      uVar2 = -(-uRam200fda08 & 0x3f);
    }
    iVar3 = uVar2 * 0x1c;
    iRam200fda04 = iRam200fda04 + 1;
    uVar2 = uRam200fda08 + 1;
    iVar4 = iVar3 + 0x200fda10;
    *(undefined4 *)(iVar3 + 0x200fda10) = param_1;
    *(undefined4 *)(iVar3 + 0x200fda28) = param_4;
    uRam200fda08 = uVar2 & 0x3f;
    if ((int)uVar2 < 1) {
      uRam200fda08 = -(-uVar2 & 0x3f);
    }
    *(char *)(iVar3 + 0x200fda20) = cStack_34;
    *(undefined4 *)(iVar3 + 0x200fda24) = param_3;
    if (cStack_34 != '\0') {
      FUN_0c1471fc(iVar3 + 0x200fda14,0);
    }
    iRam200fd9fc = iRam200fd9fc + 1;
  }
  else {
    func_0x0c4c83c0(0x41,0x2cccd50e,param_1,0x80);
    iVar4 = iRam200fda04;
    uVar7 = func_0x0c4c8818();
    uVar1 = uRam200fda08;
    uVar2 = uRam200fda0c;
    if (0 < iVar4) {
      while (uVar1 != uVar2) {
        uVar5 = uVar2 + 1;
        uVar2 = uVar5 & 0x3f;
        if ((int)uVar5 < 1) {
          uVar2 = -(-uVar5 & 0x3f);
        }
        iVar4 = uVar2 * 0x1c;
        func_0x0c4c83c0(0x44,0x2cccd538,uVar2,*(undefined4 *)(iVar4 + 0x200fda10),
                        *(undefined1 *)(iVar4 + 0x200fda20),*(undefined4 *)(iVar4 + 0x200fda24));
      }
    }
    func_0x0c4c8bb0(uVar7);
    iVar4 = 0;
  }
  bVar8 = (bool)isCurrentModePrivileged();
  if (bVar8) {
    setBasePriority((uint)bVar6);
  }
  bit_depth();
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0x10) != '\0')) {
    FUN_0c141fe0(0,&uStack_58);
    bVar8 = 0xfffffffe < uStack_58;
    uStack_58 = uStack_58 + 1;
    iStack_54 = iStack_54 + (uint)bVar8;
    iVar3 = FUN_0c146de8(iVar4 + 4,&uStack_58);
    if (iVar3 != 0) {
      func_0x0c4c83c0(0x43,0x2cccd563,iVar3,uStack_44,iVar4 + 4);
    }
  }
  return 0;
}


