//  @ 0xc29d7cc  (thumb)

void FUN_0c29d7cc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6ccf5b,0x2c6cd026,0x2c6cf269);
    return;
  }
  func_0x0c06b0e8(6,0x2c68dffa,0x2c6ccdd8,0x2c6cf269);
  FUN_0c29c518();
  iVar1 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
  if (iVar1 != 0) {
    return;
  }
  func_0x0c06b0e8(6,0x2c6cd038,0x2c6ccdd8,0x2c6cf269);
  if (iRam200cef84 != 0) {
    func_0x0c1c2784();
  }
  iRam200cef84 = 0;
  iRam200cef84 = func_0x0c3beedc(param_1);
  func_0x0c1c2f4a(iRam200cef84,0,0);
  func_0x0c1c2faa(iRam200cef84,0,0);
  func_0x0c1baf58(iRam200cef84,0x150,0x3a);
  uVar2 = func_0x0c1debbc(iRam200cef84);
  func_0x0c2eee14(uVar2,0x200ceb60,0xff,0);
  uVar3 = FUN_0c29b60c();
  if (uVar3 == 0) {
    iVar1 = FUN_0c29c19c();
    if ((iVar1 != 0) && (iVar1 = setFullYear(), iVar1 != 0)) {
      if (iRam200cefdc == 0) {
        func_0x0c1e3e08(uVar2,0x2c6cd0cb);
      }
      else {
        uVar4 = func_0x0c1debbc(iRam200cef84);
        func_0x0c2eee14(uVar4,0x200cef18,0xff,0);
        uVar5 = setSeconds(*(undefined2 *)(iRam200cefdc + 200));
        func_0x0c1e3e08(uVar4,uVar5);
        func_0x0c1bafe2(uVar4,0,4);
        uVar5 = FUN_0c29b720(iRam200cefdc);
        uVar6 = FUN_0c29b746(iRam200cefdc);
        func_0x0c1e4450(uVar2,0x2c6c1e50,uVar6,uVar5);
        func_0x0c1bc8b8(uVar2,uVar4,0x15,2,0xfffffff9);
        uVar2 = func_0x0c1debbc(iRam200cef84);
        func_0x0c2eee14(uVar2,0x200ceb60,0xff,0);
        uStack_38 = uVar3;
        uStack_34 = uVar3;
        uStack_30 = uVar3;
        uStack_2c = uVar3;
        if (iRam200cefdc != 0) {
          func_0x0c4349f0(&uStack_38,iRam200cefdc + 0xda,6);
        }
        func_0x0c1e4450(uVar2,0x2c7af0ac,(int)*(short *)(iRam200cefdc + 0xd4));
        func_0x0c1bafe2(uVar2,3,0xfffffff6,0x1b);
        uVar4 = func_0x0c1deba0(iRam200cef84);
        func_0x0c1e17d8(uVar4,0x2c6cd0a1);
        func_0x0c1bc8b8(uVar4,uVar2,0x11,0,0);
      }
      if (iRam200cef30 != 0) {
        func_0x0c1c2784();
      }
      iRam200cef30 = 0;
      iRam200cef30 = func_0x0c1bf09c(param_1);
      uStack_58 = 0;
      uStack_54 = 0;
      FUN_0c29d6e4(&uStack_58,0);
      func_0x0c432138(iRam200cef30,param_1,&uStack_58,4);
      if (iRam200cef38 != 0) {
        func_0x0c1c2784();
      }
      iRam200cef38 = 0;
      iRam200cef38 = func_0x0c1bf09c(param_1);
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0c29d6e4(&uStack_50,1);
      func_0x0c432138(iRam200cef38,param_1,&uStack_50,0x3f);
      if (iRam200cef40 != 0) {
        func_0x0c1c2784();
      }
      iRam200cef40 = 0;
      iRam200cef40 = func_0x0c1bf09c(param_1);
      uStack_48 = 0;
      uStack_44 = 0;
      FUN_0c29d6e4(&uStack_48,2);
      func_0x0c432138(iRam200cef40,param_1,&uStack_48,0x88);
      if (iRam200cef48 != 0) {
        func_0x0c1c2784();
      }
      iRam200cef48 = 0;
      iRam200cef48 = func_0x0c1bf09c(param_1);
      uStack_40 = 0;
      uStack_3c = 0;
      FUN_0c29d6e4(&uStack_40,3);
      func_0x0c432138(iRam200cef48,param_1,&uStack_40,0xcb);
      if (iRam200cef50 != 0) {
        func_0x0c1c2784();
      }
      iRam200cef50 = 0;
      iRam200cef50 = func_0x0c1bf09c(param_1);
      uStack_38 = 0;
      uStack_34 = uStack_34 & 0xffff0000;
      FUN_0c29d6e4(&uStack_38,4);
      func_0x0c432138(iRam200cef50,param_1,&uStack_38,0x111);
      return;
    }
    iVar1 = func_0x0c28b4b2();
    if (iVar1 != 0) {
      func_0x0c2eee14(uVar2,0x200cef10,0xff,0);
      uVar4 = func_0x0c0645e0(0x2c6cd04c);
      func_0x0c1e3e08(uVar2,uVar4);
      func_0x0c1bafe2(uVar2,0,0x10);
      func_0x0c1baf58(iRam200cef84,0x132,0x96);
      uVar4 = func_0x0c3beedc(iRam200cef84);
      uVar2 = func_0x0c1debbc();
      func_0x0c1baf58(uVar4,0x132,0x32);
      func_0x0c1b913a(uVar2,0x132);
      func_0x0c1e44d8(uVar2,3);
      func_0x0c1bafe2(uVar4,0,0x10,0x29);
      goto LAB_0c29d8e8;
    }
  }
  else {
    iVar1 = func_0x0c28b4b2();
    if (iVar1 != 0) {
      func_0x0c2eee14(uVar2,0x200cef10,0xff,0);
      uVar4 = func_0x0c0645e0(0x2c6cd04c);
      func_0x0c1e3e08(uVar2,uVar4);
      func_0x0c1bafe2(uVar2,0,0x10,0);
      func_0x0c1baf58(iRam200cef84,0x132,0x96);
      uVar4 = func_0x0c3beedc(iRam200cef84);
      uVar2 = func_0x0c1debbc();
      func_0x0c1baf58(uVar4,0x132,0x32);
      func_0x0c1b913a(uVar2,0x132);
      func_0x0c1e44d8(uVar2,3);
      func_0x0c1bafe2(uVar4,0,0x10,0x29);
LAB_0c29d8e8:
      func_0x0c2eee14(uVar2,0x200ca520,0x99,0);
      uVar4 = 0x2c6cd06a;
      goto LAB_0c29d8f4;
    }
  }
  func_0x0c2eee14(uVar2,0x200cef10,0xff,iVar1);
  uVar4 = func_0x0c0645e0(0x2c6cd04c);
  func_0x0c1e3e08(uVar2,uVar4);
  func_0x0c1bafe2(uVar2,iVar1,0x10,iVar1);
  func_0x0c1baf58(iRam200cef84,0x132,0x96);
  uVar4 = func_0x0c3beedc(iRam200cef84);
  uVar2 = func_0x0c1debbc();
  func_0x0c1baf58(uVar4,0x132,0x32);
  func_0x0c1b913a(uVar2,0x132);
  func_0x0c1e44d8(uVar2,3);
  func_0x0c1bafe2(uVar4,iVar1,0x10,0x29);
  func_0x0c2eee14(uVar2,0x200ca520,0x99,iVar1);
  uVar4 = 0x2c6cd086;
LAB_0c29d8f4:
  uVar4 = func_0x0c0645e0(uVar4);
  func_0x0c1e3e08(uVar2,uVar4);
  if (iRam200cef30 != 0) {
    func_0x0c1c2784();
  }
  iRam200cef30 = 0;
  if (iRam200cef38 != 0) {
    func_0x0c1c2784();
  }
  iRam200cef38 = 0;
  if (iRam200cef40 != 0) {
    func_0x0c1c2784();
  }
  iRam200cef40 = 0;
  if (iRam200cef48 != 0) {
    func_0x0c1c2784();
  }
  iRam200cef48 = 0;
  if (iRam200cef50 != 0) {
    func_0x0c1c2784();
  }
  iRam200cef50 = 0;
  return;
}


