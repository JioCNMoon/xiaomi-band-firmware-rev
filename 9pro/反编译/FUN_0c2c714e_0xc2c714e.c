//  @ 0xc2c714e  (thumb)

void FUN_0c2c714e(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iStack_a8;
  int iStack_a4;
  uint uStack_a0;
  int iStack_9c;
  undefined4 uStack_94;
  undefined1 auStack_90 [28];
  undefined4 uStack_74;
  undefined1 auStack_70 [28];
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  func_0x0c1c30aa(param_1,param_3);
  if (iRam200cffb4 != 0) {
    func_0x0c1c2784();
  }
  iRam200cffb4 = 0;
  func_0x0c1c2f3a(param_1,0xffffffff,0);
  iRam200cffb4 = func_0x0c1deba0(param_1);
  func_0x0c1e17d8(iRam200cffb4,0x2c6da836);
  func_0x0c1bafe2(iRam200cffb4,1,0,0);
  uVar1 = func_0x0c1deba0(iRam200cffb4);
  func_0x0c1e17d8(uVar1,0x2c6da860);
  func_0x0c06b0e8(6,0x2c6d6e06,0x2c6da829,0x2c6dca3d,cRam200cffbd);
  if (iRam200cffc8 != 0) {
    func_0x0c1c2784();
  }
  iRam200cffc8 = 0;
  iRam200cffc8 = func_0x0c3beedc(param_1);
  func_0x0c1c2f4a(iRam200cffc8,0);
  func_0x0c1c2faa(iRam200cffc8,0);
  iVar2 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
  if (iVar2 == 0) {
    func_0x0c1baf58(iRam200cffc8,0x150,0x35);
  }
  else {
    func_0x0c1baf58(iRam200cffc8,0x150,0x23);
  }
  func_0x0c1bc8b8(iRam200cffc8,param_1,0,0,0);
  uVar3 = func_0x0c1f0224(iRam200cffc8);
  func_0x0c1c2faa(uVar3,0);
  func_0x0c1c2f9a(uVar3,0xff333333,0);
  uVar4 = func_0x0c2f3b20(0x200c90b0);
  uVar5 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar3,uVar4,uVar5,0x2c62996e);
  uVar4 = func_0x0c2f3b20(0x200c9098);
  uVar5 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar3,uVar4,uVar5,0x2c62996e);
  uVar4 = func_0x0c1debbc(iRam200cffc8);
  func_0x0c2eee14(uVar4,0x200ca510,0x99,0);
  func_0x0c06b470(&uStack_a0);
  uStack_74 = 0;
  func_0x0c4349c0(auStack_70,0,0x1c);
  uStack_94 = 0;
  func_0x0c4349c0(auStack_90,0,0x1c);
  iRam200d0014 = 0x200cf98a;
  iVar6 = func_0x0c2bd968();
  iVar2 = iRam200d0014;
  if ((iVar6 != 0) && (iRam200d0014 != 0)) {
    *(undefined4 *)(iRam200d0014 + 4) = *(undefined4 *)(iVar6 + 0x14);
    *(undefined1 *)(iVar2 + 0x13) = *(undefined1 *)(iVar6 + 0x13);
  }
  if ((cRam200cffbd == '\0') && (0 < iRam200ab840)) {
    uVar11 = uStack_a0 - *(uint *)(iRam200d0014 + 4);
    iStack_9c = iStack_9c - (uint)(uStack_a0 < *(uint *)(iRam200d0014 + 4));
    uVar10 = 0;
    if (iStack_9c < (int)(uint)(uVar11 < 0x3c)) {
      func_0x0c068350(&uStack_74,0x1f,0x2c6da887);
    }
    else if (iStack_9c < (int)(uint)(uVar11 < 0xe10)) {
      uVar5 = func_0x0c486984(uVar11,iStack_9c,0x3c,0);
      func_0x0c068350(&uStack_74,0x1f,0x2c6da88e,uVar5);
    }
    else {
      func_0x0c0712d4(&uStack_a0,auStack_54);
      uStack_a0 = uStack_a0 - *(int *)(iRam200d0014 + 4);
      uVar11 = (uStack_a0 % 0xe10) / 0x3c;
      uVar10 = iStack_4c - uStack_a0 / 0xe10 & 0xffff;
      iVar2 = iStack_50;
      if (iStack_50 < (int)uVar11) {
        iVar2 = iStack_50 + 0x3c;
        uVar10 = uVar10 - 1;
      }
      if (iStack_50 < (int)uVar11) {
        uVar10 = uVar10 & 0xffff;
      }
      func_0x0c068350(&uStack_74,0x20,0x2c6da89b,uVar10,iVar2 - uVar11 & 0xffff);
    }
    if (*(char *)(iRam200d0014 + 0x13) == '\0') {
      func_0x0c068350(&uStack_94,0x1f,0x2c77db45,0x2c6da8b0,0x2c6da8b4);
    }
    else {
      func_0x0c1f1f04(uVar3,0,0x2c7af0ac);
      func_0x0c1f1f04(uVar3,1,0x2c64bb12,0x2c6da8b4,*(undefined1 *)(iRam200d0014 + 0x13));
    }
    func_0x0c1e3e08(uVar4,&uStack_74);
    if (0x17 < uVar10) {
      cRam200cffbd = '\x01';
      func_0x0c06b0e8(6,0x2c6da8bc,0x2c6da829,0x2c6dca3d,uVar10);
      func_0x0c068350(&uStack_94,0x1f,0x2c64bb12,0x2c6d6e1a);
    }
    uVar9 = 0xb;
    uVar8 = 0xfffffffc;
    uVar5 = 3;
  }
  else {
    func_0x0c068350(&uStack_74,0x1f,0x2c64bb12,0x2c6d6e1a);
    func_0x0c1e3e08(uVar4,&uStack_74);
    func_0x0c2eee14(uVar4,0x200ca510,0xff,0);
    func_0x0c1bba44(uVar3,1);
    func_0x0c1bba44(uVar1,1);
    uVar9 = 0;
    uVar8 = 4;
    uVar5 = 1;
  }
  func_0x0c1bafe2(uVar4,uVar5,uVar8,uVar9);
  uVar4 = func_0x0c1debbc(iRam200cffb4);
  func_0x0c1bafe2(uVar4,1,4,0x6d);
  func_0x0c2eee14(uVar4,0x200cf388,0xff,0);
  func_0x0c1bba44(uVar4,1);
  func_0x0c1c303a(uVar4,0xff8e394a,0);
  uVar4 = func_0x0c1debbc(iRam200cffb4);
  func_0x0c1bafe2(uVar4,1,4,0x36);
  func_0x0c1bba44(uVar4,1);
  func_0x0c2eee14(uVar4,0x200cf388,0xff,0);
  func_0x0c1c303a(uVar4,0xff8e394a,0);
  func_0x0c1bafe2(uVar3,1,4,0xfffffff6);
  func_0x0c1bc8b8(uVar1,uVar3,0x14,4,5);
  if (iRam200d0008 != 0) {
    func_0x0c1c2784();
  }
  iRam200d0008 = 0;
  iRam200d0008 = func_0x0c3beedc(param_1);
  if (iRam200d000c != 0) {
    func_0x0c1c2784();
  }
  iRam200d000c = 0;
  iRam200d000c = func_0x0c3beedc(param_1);
  if (iRam200d0010 != 0) {
    func_0x0c1c2784();
  }
  iRam200d0010 = 0;
  iRam200d0010 = func_0x0c3beedc(param_1);
  func_0x0c429288(iRam200d0008,param_1,0x2b,0);
  func_0x0c429288(iRam200d000c,param_1,0xa4,0xc);
  func_0x0c429288(iRam200d0010,param_1,0x117,0x18);
  if (cRam200cffbd == '\0') {
    if (iRam200cffb8 != 0) {
      func_0x0c1c2784();
    }
    iRam200cffb8 = 0;
    iVar2 = func_0x0c3be4e4(param_1);
    iRam200cffb8 = iVar2;
    func_0x0c1baf58(iVar2,0x11d,0x46);
    func_0x0c1bc8b8(iVar2,param_1,0,0x2c,0x3b);
    func_0x0c1c2f4a(iVar2,0,0);
    func_0x0c3be51a(iVar2,5);
    func_0x0c3be628(iVar2,0,0);
    *(undefined2 *)(iVar2 + 0x78) = 0x2f;
    *(undefined2 *)(iVar2 + 0x74) = 0;
    func_0x0c3be500(iVar2);
    *(undefined2 *)(iVar2 + 0x6c) = 0x3c;
    *(undefined2 *)(iVar2 + 0x70) = 200;
    func_0x0c3be500(iVar2);
    iVar6 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
    if (iVar6 == 0) {
      uVar1 = func_0x0c2f3b20(0x200cf688);
      func_0x0c1c305a(iVar2,uVar1,0x60000);
      func_0x0c1c303a(iVar2,0xff8e394a,0x60000);
      func_0x0c1c304a(iVar2,0x99,0x60000);
      func_0x0c1c306a(iVar2,0,0x60000);
    }
    else {
      uVar1 = func_0x0c2f3b20(0x200cf688);
      func_0x0c1c305a(iVar2,uVar1,0x60000);
      func_0x0c1c303a(iVar2,0xffffffff,0x60000);
      func_0x0c1c304a(iVar2,0x99,0x60000);
    }
    func_0x0c1c2fda(iVar2,3,0x50000);
    func_0x0c429ff0(iVar2,3);
    func_0x0c434f10(iVar2,0);
    func_0x0c3be588(iVar2,0x3000);
    func_0x0c1c1158(iRam200cffb8,&UNK_0c344959,0x1b,0);
    iVar2 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
    if (iVar2 == 0) {
      uVar1 = 0xffff2750;
    }
    else {
      uVar1 = 0xffcfcfcf;
    }
    iVar6 = func_0x0c3c0f74(iRam200cffb8,uVar1,0);
    iVar2 = iRam200cffb8;
    *(int *)(iRam200cffb8 + 0x10) = iVar6;
    *(undefined2 *)(iVar6 + 0xc) = 10;
    func_0x0c3be500(iVar2);
    func_0x0c3be588(iRam200cffb8,0x3000);
    iVar6 = iRam200cffb8;
    iVar7 = func_0x0c2bd968();
    iVar2 = iRam200ab840;
    if ((iRam200ab840 < 1) || (iVar7 == 0)) {
      func_0x0c06b0e8(3,0x2c6d85c0,0x2c6e44b8,0x2c6dc92d);
    }
    else {
      uVar10 = 0xff;
      uVar11 = 0;
      iVar14 = 0;
      uVar1 = *(undefined4 *)(iVar6 + 0x10);
      iStack_a8 = 0;
      do {
        iStack_a4 = 0;
        do {
          uVar12 = 0;
          do {
            if ((int)((*(uint *)(iVar7 + (iVar14 * 8 + iStack_a4 + 6) * 4) >> (uVar12 & 0xff)) <<
                     0x1f) < 0) {
              uVar13 = uVar12 + iStack_a4 * 0x20;
              iStack_a8 = iStack_a8 + 1;
              func_0x0c3c3d90(iVar6,uVar1,(int)(short)iVar14,
                              (int)(short)((short)(iStack_a4 * 0x20) + (short)uVar12));
              if ((int)uVar13 <= (int)uVar10) {
                uVar10 = uVar13;
              }
              if ((int)uVar13 < (int)uVar11) {
                uVar13 = uVar11;
              }
              uVar10 = uVar10 & 0xff;
              uVar11 = uVar13 & 0xff;
            }
            uVar3 = iRam200cffb4;
            uVar12 = uVar12 + 1;
          } while (uVar12 != 0x20);
          iStack_a4 = iStack_a4 + 1;
        } while (iStack_a4 != 8);
        iVar14 = iVar14 + 1;
      } while (iVar14 != 0x30);
      iRam200d0014 = 0x200cf98a;
      uRam200cf98e = *(undefined4 *)(iVar7 + 0x14);
      uRam200cf99d = *(undefined1 *)(iVar7 + 0x13);
      uVar1 = func_0x0c1c073c(iRam200cffb4,1);
      uVar3 = func_0x0c1c073c(uVar3,2);
      func_0x0c1bbaba(uVar3,1);
      func_0x0c1bbaba(uVar1,1);
      if (iStack_a8 == 1) {
        func_0x0c3be5f2(iVar6,0,(int)(short)(uVar11 - 0x1e),(short)uVar11);
        func_0x0c1e4450(uVar3,0x2c7af0ac,uVar11);
        uVar12 = uVar11 - 0x1e;
      }
      else {
        func_0x0c3be5f2(iVar6,0,uVar10,(short)uVar11);
        func_0x0c1e4450(uVar3,0x2c7af0ac,uVar11);
        uVar12 = uVar10;
      }
      func_0x0c1e4450(uVar1,0x2c7af0ac,uVar12);
      func_0x0c3be500(iVar6);
      func_0x0c06b0e8(6,0x2c6d6e6d,0x2c6e44b8,0x2c6dc92d,iVar2,uVar10,uVar11);
    }
  }
  else {
    if (iRam200cffb8 != 0) {
      func_0x0c1c2784();
    }
    iRam200cffb8 = 0;
    iRam200cffb8 = func_0x0c1bf09c(param_1);
    func_0x0c1c2faa(iRam200cffb8,0,0);
    func_0x0c1baf58(iRam200cffb8,0x11d,0x46);
    func_0x0c1bc8b8(iRam200cffb8,param_1,0,0x2c,0x3b);
    func_0x0c1c2f4a(iRam200cffb8,0,0);
  }
  return;
}


