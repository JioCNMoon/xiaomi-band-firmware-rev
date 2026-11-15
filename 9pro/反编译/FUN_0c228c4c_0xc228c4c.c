//  @ 0xc228c4c  (thumb)

void FUN_0c228c4c(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar5 = (uint)*(byte *)(param_1 + 8);
  if (2 < uVar5 - 9) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  sVar1 = *(short *)(*(int *)(param_1 + 0xc) + 0x16);
  iVar7 = (int)sVar1;
  if (iVar7 + 0x1e0 < 0 != SCARRY4(iVar7,0x1e0)) {
    sRam200cb800 = sVar1;
    return;
  }
  if (uVar5 == 0xb) {
    if (0x1de < (ushort)(sVar1 + 0x1dfU)) {
      sRam200cb800 = sVar1;
      return;
    }
    if ((short)(sVar1 - sRam200cb800) < 0) {
      if (iRam200cb784 == 0) {
        sRam200cb800 = sVar1;
        return;
      }
      if (cRam200cb788 == '\x04') {
        sRam200cb800 = sVar1;
        return;
      }
      uVar3 = 0x2c69f4f4;
      cRam200cb788 = 4;
    }
    else {
      if (sVar1 == sRam200cb800) {
        sRam200cb800 = sVar1;
        return;
      }
      if (iRam200cb784 == 0) {
        sRam200cb800 = sVar1;
        return;
      }
      if (cRam200cb788 == '\b') {
        sRam200cb800 = sVar1;
        return;
      }
      uVar3 = 0x2c69f518;
      cRam200cb788 = 8;
    }
    sRam200cb800 = sVar1;
    func_0x0c1e17d8(iRam200cb784,uVar3);
    return;
  }
  if (uVar5 == 10) {
    if (iVar7 == 0) {
      sRam200cb800 = sVar1;
      func_0x0c06b0e8(6,0x2c69f54c,0x2c69f53e,0x2c6a1132);
      if ((iRam200cb784 != 0) && (cRam200cb788 != '\0')) {
        cRam200cb788 = (char)sVar1;
        func_0x0c1e17d8(iRam200cb784,0x2c69ec37);
      }
      func_0x0c1e0d98(&UNK_0c2a899d,0);
      func_0x0c1e0d98(&UNK_0c2a8ae9,0);
      func_0x0c1dbae8(iRam200cae0c);
      *(byte *)(iRam200cae0c + 0x14) = *(byte *)(iRam200cae0c + 0x14) & 0xfe;
      func_0x0c1d86bc();
      FUN_0c228968();
      cRam200cb799 = 1;
      return;
    }
    if (iVar7 != -0x1e0) {
      sRam200cb800 = sVar1;
      return;
    }
    sRam200cb800 = sVar1;
    func_0x0c06b0e8(6,0x2c69f56c,0x2c69f53e,0x2c6a1132);
    if (cRam200cb8e1 != '\0') {
      cRam200cb8e1 = '\0';
      iVar7 = func_0x0c1da288(&UNK_0c2a8925,1);
      *(undefined4 *)(iVar7 + 0x10) = 1;
    }
    if (cRam200cb799 != '\0') {
      cRam200cb799 = '\0';
      func_0x0c2eeeb0(1);
    }
    *(byte *)(iRam200cae0c + 0x14) = *(byte *)(iRam200cae0c + 0x14) | 1;
    func_0x0c1e0d98(&UNK_0c2a8a05,0);
    FUN_0c228968();
    if (cRam200cb8e0 == '\0') {
      return;
    }
    cRam200cb8e0 = 0;
    iVar7 = func_0x0c3db6d4();
    if (iVar7 != 0) {
      FUN_0c22899c(0);
    }
    func_0x0c09996e(0x200c95b8);
    return;
  }
  if (iVar7 == -0x1e0) {
    sRam200cb800 = sVar1;
    func_0x0c06b0e8(6,0x2c69f5a2,0x2c69f53e,0x2c6a1132);
    iVar7 = iRam200cb7bc;
    if (iRam200cb7bc == 0) goto LAB_0c228dcc;
    iVar2 = func_0x0c1c073c(iRam200cb7bc,0xffffffff);
    if (iVar2 != 0) {
      sVar1 = func_0x0c1bc44c();
      func_0x0c1c2cd0(iVar7,0,(int)(short)(((*(short *)(iVar2 + 0x1a) + 1) -
                                           *(short *)(iVar2 + 0x16)) + sVar1));
    }
    uVar6 = 0x2c6a11cb;
    uVar4 = 0x2c6b1b91;
    uVar3 = 0x2c69f5da;
  }
  else {
    if (iVar7 != 0) {
      sRam200cb800 = sVar1;
      return;
    }
    uVar6 = 0x2c6a1132;
    uVar4 = 0x2c69f53e;
    uVar3 = 0x2c69f5fc;
    sRam200cb800 = sVar1;
  }
  func_0x0c06b0e8(6,uVar3,uVar4,uVar6);
LAB_0c228dcc:
  if (iRam200cb780 == 0) {
    test_bond_state_changed_callback();
  }
  return;
}


