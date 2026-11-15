//  @ 0xc43087c  (thumb)

void FUN_0c43087c(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uStack_78;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined1 auStack_5c [8];
  int iStack_54;
  
  func_0x0c06b0e8(6,0x2c68dffa,0x2c6ccdd8,0x2c76d66b);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c76cb3b,0x2c6cd026,0x2c76d66b);
  }
  else {
    func_0x0c29c518();
    if (iRam200cef80 != 0) {
      func_0x0c1c2784();
    }
    iRam200cef80 = 0;
    iRam200cef80 = func_0x0c3beedc(param_1);
    func_0x0c1c2f4a(iRam200cef80,0,0);
    func_0x0c1c2faa(iRam200cef80,0,0);
    func_0x0c1baf58(iRam200cef80,0x150,0x3a);
    uVar3 = func_0x0c1debbc(iRam200cef80);
    func_0x0c2eee14(uVar3,0x200ceb60,0xff,0);
    if (iRam200cee80 != 0) {
      func_0x0c1c2784();
    }
    iRam200cee80 = 0;
    iVar4 = func_0x0c3be4e4(param_1);
    iRam200cee80 = iVar4;
    uVar5 = func_0x0c1c13ec();
    iVar6 = func_0x0c3c0f74(iVar4,uVar5,1);
    iVar4 = iRam200cee80;
    *(int *)(iRam200cee80 + 0x10) = iVar6;
    *(byte *)(iVar6 + 0xe) = *(byte *)(iVar6 + 0xe) | 1;
    func_0x0c3be500(iVar4);
    iVar4 = func_0x0c29b60c();
    if ((iVar4 == 0) && (iVar6 = func_0x0c29c19c(), iVar6 != 0)) {
      if (iRam200cefd8 != 0) {
        uVar5 = func_0x0c29b720();
        uVar7 = func_0x0c29b746(iRam200cefd8);
        uVar8 = func_0x0c1debbc(iRam200cef80);
        func_0x0c2eee14(uVar8,0x200cef18,0xff,0);
        uVar9 = func_0x0c29b76c(*(undefined2 *)(iRam200cefd8 + 200));
        func_0x0c1e3e08(uVar8,uVar9);
        func_0x0c1bafe2(uVar8,0,0x10,0);
        func_0x0c1e4450(uVar3,0x2c6c1e50,uVar7,uVar5);
        func_0x0c1bc8b8(uVar3,uVar8,0x15,4,0xfffffff9);
        uVar3 = func_0x0c1debbc(iRam200cef80);
        func_0x0c2eee14(uVar3,0x200ceb60,0xff,0);
        iStack_6c = iVar4;
        iStack_68 = iVar4;
        iStack_64 = iVar4;
        iStack_60 = iVar4;
        if (iRam200cefd8 != 0) {
          func_0x0c4349f0(&iStack_6c,iRam200cefd8 + 0xda,6);
        }
        func_0x0c1e4450(uVar3,0x2c7af0ac,(int)*(short *)(iRam200cefd8 + 0xd4));
        func_0x0c1bafe2(uVar3,3,0xfffffff4,0x1b);
        uVar5 = func_0x0c1deba0(iRam200cef80);
        uVar11 = 0;
        func_0x0c1e17d8(uVar5,0x2c6cd0a1);
        func_0x0c1bc8b8(uVar5,uVar3,0x11,0,0);
        func_0x0c29d2a8(param_1,iRam200cee80);
        iVar4 = iRam200cee80;
        uVar3 = *(undefined4 *)(iRam200cee80 + 0x10);
        iVar6 = iRam200cefd8 + 0x3f2;
        do {
          sVar2 = func_0x0c29b6d0((int)*(short *)(iVar6 + uVar11 * 0x30));
          uVar10 = uVar11 & 0xffff;
          uVar11 = uVar11 + 1;
          func_0x0c3be688(iVar4,uVar3,uVar10,(int)sVar2);
        } while (uVar11 != 0x17);
        if (iRam200cef8c != 0) {
          func_0x0c1c2784();
        }
        uVar11 = 0;
        iRam200cef8c = 0;
        iRam200cef8c = func_0x0c3beedc(param_1);
        func_0x0c1c2f4a(iRam200cef8c,0,0);
        func_0x0c1c2faa(iRam200cef8c,0,0);
        func_0x0c1baf58(iRam200cef8c,0x132,0x1b);
        func_0x0c1bafe2(iRam200cef8c,5,0,0);
        uStack_78 = func_0x0c06b470(0);
        func_0x0c0712d4(&uStack_78,auStack_5c);
        sVar2 = 10;
        do {
          uVar3 = func_0x0c1debbc(iRam200cef8c);
          func_0x0c2eee14(uVar3,0x200ceb60,0xb2,0);
          uVar10 = iStack_54 + uVar11 & 0xffff;
          if (0x17 < uVar10) {
            uVar10 = uVar10 - 0x18 & 0xffff;
          }
          func_0x0c1e4450(uVar3,0x2c76cb66,uVar10);
          iVar4 = func_0x0c1bb09c(uVar3);
          sVar1 = sVar2 - (short)(iVar4 / 2);
          sVar2 = sVar2 + 0x46;
          func_0x0c1bafe2(uVar3,7,(int)sVar1,0);
          uVar11 = uVar11 + 6 & 0xffff;
        } while (sVar2 != 0x168);
      }
    }
    else {
      func_0x0c29d2a8(param_1,iRam200cee80);
      func_0x0c2eee14(uVar3,0x200cef10,0xff,0);
      uVar5 = func_0x0c0645e0(0x2c6cd04c);
      func_0x0c1e3e08(uVar3,uVar5);
      func_0x0c1bafe2(uVar3,0,0x10);
      func_0x0c1baf58(iRam200cef80,0x132,0x96);
      uVar3 = func_0x0c3beedc(iRam200cef80);
      uVar5 = func_0x0c1debbc();
      func_0x0c1baf58(uVar3,0x132,0x32);
      func_0x0c1b913a(uVar5,0x132);
      func_0x0c1e44d8(uVar5,3);
      func_0x0c1bafe2(uVar3,0,0x10,0x29);
      func_0x0c2eee14(uVar5,0x200ca520,0x99,0);
      uVar3 = func_0x0c0645e0(0x2c6cd06a);
      func_0x0c1e3e08(uVar5,uVar3);
    }
  }
  return;
}


