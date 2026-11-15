// find_mtddriver @ 0xc1fae98  (thumb)

void find_mtddriver(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  uVar5 = (uint)bRam200c9b62;
  func_0x0c06b0e8(4,0x2c68f0ff,0x2c68a8b2,0x2c69117c,uVar5);
  bVar1 = *(byte *)(param_1 + 8);
  if ((bVar1 - 9 < 2) && (bRam200c9b62 == 0)) {
    iVar2 = func_0x0c1bbcc8(*(undefined4 *)(param_1 + 0xc));
    func_0x0c06b0e8(4,0x2c68f125,0x2c68a8b2,0x2c69117c,uVar5);
    if (bVar1 == 9) {
      uRam200c9e69 = 1;
      func_0x0c06b0e8(4,0x2c68f137,0x2c68a8b2,0x2c69117c,iVar2);
      iVar2 = iRam200c9b48;
      if ((iRam200c9b48 != 0) && (iVar3 = func_0x0c1ba6d8(iRam200c9b48), iVar3 != 0)) {
        func_0x0c1bba44(iVar2,1);
      }
      iVar2 = iRam200c9b70;
      if ((iRam200c9b70 != 0) && (iVar3 = func_0x0c1ba6d8(iRam200c9b70), iVar3 != 0)) {
        func_0x0c1bbaba(iVar2,1);
      }
    }
    else {
      iVar6 = iVar2;
      func_0x0c06b0e8(4,0x2c68f14a,0x2c68a8b2,0x2c69117c,iVar2);
      iVar3 = iRam200c9b48;
      if (((short)iVar2 == (short)((short)(iVar2 / 0x150) * 0x150)) || (iVar2 == 0)) {
        uRam200c9e69 = 0;
        if ((iRam200c9b48 != 0) && (iVar4 = func_0x0c1ba6d8(iRam200c9b48), iVar4 != 0)) {
          func_0x0c1bbaba(iVar3,1);
        }
        iVar3 = iRam200c9b70;
        if ((iRam200c9b70 != 0) && (iVar4 = func_0x0c1ba6d8(iRam200c9b70), iVar4 != 0)) {
          func_0x0c1bba44(iVar3,1);
        }
      }
      if (iVar2 < 0) {
        func_0x0c06b0e8(4,0x2c68f125,0x2c68a8b2,0x2c69117c,iVar6);
        func_0x0c4349c0(auStack_44,0,0x2c);
        uStack_40 = 0x1e0001;
        func_0x0c3cd6a8(auStack_44);
      }
    }
  }
  return;
}


