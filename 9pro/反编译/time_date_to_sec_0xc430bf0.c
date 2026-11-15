// time_date_to_sec @ 0xc430bf0  (thumb)

void time_date_to_sec(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uStack_40;
  int iStack_34;
  
  iVar4 = func_0x0c29b62c(iRam200cec8c);
  uVar5 = func_0x0c1bf09c(param_1);
  func_0x0c44f0f4(uVar5,0);
  func_0x0c1f0074(uVar5,0);
  func_0x0c1c2f4a(uVar5,0);
  func_0x0c1be9ee(uVar5,0);
  func_0x0c1c2faa(uVar5,0);
  func_0x0c1c309a(uVar5,0);
  func_0x0c1bbaba(uVar5,0x10);
  func_0x0c1efff6(uVar5);
  func_0x0c1baf58(uVar5,0x150,0x1e0);
  func_0x0c1c2f4a(uVar5,0);
  iVar6 = func_0x0c2e6c74();
  func_0x0c06b0e8(6,0x2c6ce064,0x2c6cd062,0x2c76d76a,5);
  iStack_34 = 0;
  do {
    iVar7 = func_0x0c1deba0(uVar5);
    if (iVar7 == 0) {
      return;
    }
    iVar13 = iStack_34 * 0x18 + 0x17e;
    uVar8 = func_0x0c29b3c8(*(undefined2 *)(iRam200cec8c + iVar13));
    func_0x0c1e17d8(iVar7,uVar8);
    func_0x0c1bafe2(iVar7,1,8);
    iVar9 = func_0x0c1debbc(uVar5);
    if (iVar9 == 0) {
      return;
    }
    func_0x0c433b20();
    func_0x0c1bc8b8(iVar9,iVar7,0x14,2,0);
    if (iStack_34 == 0) {
      uVar8 = 0x2c6c7bbe;
LAB_0c430cfc:
      uVar8 = func_0x0c0645e0(uVar8);
    }
    else {
      if (iStack_34 == 1) {
        uVar8 = 0x2c6ce07d;
        goto LAB_0c430cfc;
      }
      uVar8 = func_0x0c29297c((uint)(iVar4 + iStack_34) % 7);
    }
    func_0x0c1e4450(iVar9,0x2c64bb12,uVar8);
    iVar10 = func_0x0c1bb09c(iVar9);
    if (0xb3 < iVar10) {
      func_0x0c1e44d8(iVar9,3);
      func_0x0c1b913a(iVar9,0xb4);
    }
    iVar10 = func_0x0c1debbc(uVar5);
    if (iVar10 == 0) {
      return;
    }
    func_0x0c433b20();
    if (cRam200c9008 == '\x11') {
      uStack_40 = func_0x0c46af78();
      uVar8 = func_0x0c46af66((int)*(short *)(iRam200cec8c + iVar13 + 4),
                              (int)*(short *)(iRam200cec8c + iVar13 + 6));
    }
    else {
      uStack_40 = func_0x0c46af66((int)*(short *)(iRam200cec8c + iVar13 + 4),
                                  (int)*(short *)(iRam200cec8c + iVar13 + 6));
      uVar8 = func_0x0c46af78((int)*(short *)(iRam200cec8c + iVar13 + 4),
                              (int)*(short *)(iRam200cec8c + iVar13 + 6));
    }
    func_0x0c1e4450(iVar10,0x2c6ce08a,uStack_40,0x200cec94,uVar8,0x200cec94);
    sVar1 = func_0x0c1bb09c(iVar10);
    func_0x0c1bc8b8(iVar10,iVar7,7,(int)(short)(0x139 - sVar1),0);
    if (iVar6 != 0) {
      func_0x0c1c30aa(iVar9,1,0);
      func_0x0c1bafe2(iVar7,3,0xfffffff7,(int)(short)((short)iStack_34 * 0x40 + 0x48));
      func_0x0c1bc8b8(iVar9,iVar7,0x11,0xfffffffe,0);
      sVar1 = func_0x0c1bb09c(iVar10);
      func_0x0c1bc8b8(iVar10,iVar7,8,(int)(short)(sVar1 + -0x139),0);
    }
    if (cRam200c9008 == '\t') {
      func_0x0c1c30aa(iVar10,1);
      uVar8 = func_0x0c46af66((int)*(short *)(iRam200cec8c + iVar13 + 4),
                              (int)*(short *)(iRam200cec8c + iVar13 + 6));
      func_0x0c1e4450(iVar10,0x2c6ce08f,uVar8,0x200cec94);
      uVar8 = func_0x0c1debbc(uVar5);
      func_0x0c2eee14(uVar8,0x200c9c9c,0xff,0);
      func_0x0c1e4450(uVar8,0x2c64bb12,0x2c65f041);
      uVar11 = func_0x0c1debbc(uVar5);
      func_0x0c1c30aa(uVar11,1,0);
      func_0x0c2eee14(uVar11,0x200c9c9c,0xff,0);
      uVar12 = func_0x0c46af78((int)*(short *)(iRam200cec8c + iVar13 + 4),
                               (int)*(short *)(iRam200cec8c + iVar13 + 6));
      func_0x0c1e4450(uVar11,0x2c6ce08f,uVar12,0x200cec94);
      sVar1 = func_0x0c1bb09c(uVar8);
      sVar2 = func_0x0c1bb09c(uVar11);
      sVar3 = func_0x0c1bb09c(iVar10);
      func_0x0c1bc8b8(iVar10,iVar7,8,(int)(short)(sVar3 + sVar1 + sVar2 + -0x139),0);
      func_0x0c1bc8b8(uVar8,iVar10,0x11,0,0);
      func_0x0c1bc8b8(uVar11,uVar8,0x11,0,0);
    }
    else {
      func_0x0c1c30aa(iVar10,0);
    }
    iStack_34 = iStack_34 + 1;
    if (iStack_34 == 5) {
      if (iRam200cea54 != 0) {
        func_0x0c3b478a();
        iRam200cea54 = 0;
      }
      iRam200cea54 = func_0x0c3bb6f4(uVar5,5);
      if (iRam200cea54 == 0) {
        func_0x0c06b0e8(3,0x2c76ca17,0x2c6cd062,0x2c76d76a);
      }
      else {
        func_0x0c1c2784(uVar5);
        uVar5 = func_0x0c1deba0(param_1);
        func_0x0c1e17d8(uVar5,iRam200cea54);
        func_0x0c1bafe2(uVar5,2,0);
        uVar5 = func_0x0c0645e0(0x2c6c6554);
        uVar5 = func_0x0c434070(param_1,uVar5,0);
        iVar4 = func_0x0c1c073c(uVar5,0xffffffff);
        func_0x0c1c2f4a(uVar5,0);
        if (iVar4 != 0) {
          func_0x0c1c303a(iVar4,0xffffffff,0);
        }
        func_0x0c1f53e8(uVar5);
        iRam200cebe4 = func_0x0c3bda64(param_1);
        if (iRam200cebe4 != 0) {
          func_0x0c3bdaba(iRam200cebe4,0xffffffff);
          func_0x0c1c2f4a(iRam200cebe4,0x33,0);
          func_0x0c1c309a(iRam200cebe4,0x3c,0);
          func_0x0c1baf58(iRam200cebe4,0x144,0x50);
          func_0x0c2eee14(iRam200cebe4,0x200ba28c,0xff,0);
          uVar5 = func_0x0c1c13ec();
          func_0x0c3bdb30(iRam200cebe4,uVar5);
          iVar4 = iRam200cebe4;
          uVar5 = func_0x0c0645e0(0x2c76cb6a);
          func_0x0c3bdb78(iVar4,uVar5);
          func_0x0c1bafe2(iRam200cebe4,1,6,0x18c);
          func_0x0c1bba44(iRam200cebe4,2);
          func_0x0c1c1158(iRam200cebe4,&UNK_0c3140a9,7,0);
        }
      }
      return;
    }
  } while( true );
}


