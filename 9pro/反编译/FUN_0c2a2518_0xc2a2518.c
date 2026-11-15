//  @ 0xc2a2518  (thumb)

void FUN_0c2a2518(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6ccf5b,0x2c6cd026,0x2c6cf02a);
    return;
  }
  func_0x0c06b0e8(6,0x2c68dffa,0x2c6ccdd8,0x2c6cf02a);
  FUN_0c29c518();
  iVar3 = func_0x0c28b3b8(*(undefined4 *)(param_2 + 4));
  if (iVar3 != 0) {
    return;
  }
  func_0x0c06b0e8(6,0x2c6cd038,0x2c6ccdd8,0x2c6cf02a);
  if (iRam200cef88 != 0) {
    func_0x0c1c2784();
  }
  iRam200cef88 = 0;
  iRam200cef88 = func_0x0c3beedc(param_1);
  func_0x0c1c2f4a(iRam200cef88,0,0);
  func_0x0c1c2faa(iRam200cef88,0,0);
  func_0x0c1baf58(iRam200cef88,0x150,0x3a);
  uVar4 = func_0x0c1debbc(iRam200cef88);
  func_0x0c2eee14(uVar4,0x200ceb60,0xff,0);
  iVar3 = FUN_0c29b60c();
  if (iVar3 != 0) {
    iVar3 = func_0x0c28b4b2();
    if (iVar3 == 0) {
LAB_0c2a26b8:
      func_0x0c2eee14(uVar4,0x200cef10,0xff,iVar3);
      uVar5 = func_0x0c0645e0(0x2c6cd04c);
      func_0x0c1e3e08(uVar4,uVar5);
      func_0x0c1bafe2(uVar4,iVar3,0x10,iVar3);
      func_0x0c1baf58(iRam200cef88,0x132,0x96);
      uVar4 = func_0x0c3beedc(iRam200cef88);
      uVar5 = func_0x0c1debbc();
      func_0x0c1baf58(uVar4,0x132,0x32);
      func_0x0c1b913a(uVar5,0x132);
      func_0x0c1e44d8(uVar5,3);
      func_0x0c1bafe2(uVar4,iVar3,0x10,0x29);
      func_0x0c2eee14(uVar5,0x200ca520,0x99,iVar3);
      uVar4 = 0x2c6cd086;
      goto LAB_0c2a264a;
    }
    func_0x0c2eee14(uVar4,0x200cef10,0xff,0);
    uVar5 = func_0x0c0645e0(0x2c6cd04c);
    func_0x0c1e3e08(uVar4,uVar5);
    func_0x0c1bafe2(uVar4,0,0x10,0);
    func_0x0c1baf58(iRam200cef88,0x132,0x96);
    uVar4 = func_0x0c3beedc(iRam200cef88);
    uVar5 = func_0x0c1debbc();
    func_0x0c1baf58(uVar4,0x132,0x32);
    func_0x0c1b913a(uVar5,0x132);
    func_0x0c1e44d8(uVar5,3);
    func_0x0c1bafe2(uVar4,0,0x10,0x29);
LAB_0c2a263e:
    func_0x0c2eee14(uVar5,0x200ca520,0x99,0);
    uVar4 = 0x2c6cd06a;
LAB_0c2a264a:
    uVar4 = func_0x0c0645e0(uVar4);
    func_0x0c1e3e08(uVar5,uVar4);
    if (iRam200cef34 != 0) {
      func_0x0c1c2784();
    }
    iRam200cef34 = 0;
    if (iRam200cef3c != 0) {
      func_0x0c1c2784();
    }
    iRam200cef3c = 0;
    if (iRam200cef44 != 0) {
      func_0x0c1c2784();
    }
    iRam200cef44 = 0;
    if (iRam200cef4c != 0) {
      func_0x0c1c2784();
    }
    iRam200cef4c = 0;
    if (iRam200cef54 != 0) {
      func_0x0c1c2784();
    }
    iRam200cef54 = 0;
    return;
  }
  iVar3 = FUN_0c29c19c();
  if ((iVar3 == 0) || (iVar3 = setFullYear(), iVar3 == 0)) {
    iVar3 = func_0x0c28b4b2();
    if (iVar3 == 0) goto LAB_0c2a26b8;
    func_0x0c2eee14(uVar4,0x200cef10,0xff,0);
    uVar5 = func_0x0c0645e0(0x2c6cd04c);
    func_0x0c1e3e08(uVar4,uVar5);
    func_0x0c1bafe2(uVar4,0,0x10);
    func_0x0c1baf58(iRam200cef88,0x132,0x96);
    uVar4 = func_0x0c3beedc(iRam200cef88);
    uVar5 = func_0x0c1debbc();
    func_0x0c1baf58(uVar4,0x132,0x32);
    func_0x0c1b913a(uVar5,0x132);
    func_0x0c1e44d8(uVar5,3);
    func_0x0c1bafe2(uVar4,0,0x10,0x29);
    goto LAB_0c2a263e;
  }
  if (iRam200cefe0 == 0) {
    func_0x0c1e3e08(uVar4,0x2c6cd0cb);
    goto LAB_0c2a29ca;
  }
  uVar5 = func_0x0c1debbc(iRam200cef88);
  func_0x0c2eee14(uVar5,0x200c9088,0xff,0);
  sVar2 = setUTCMilliseconds((int)*(short *)(iRam200cefe0 + 0xca));
  func_0x0c1e4450(uVar5,0x2c6c1e55,(int)sVar2);
  uVar6 = FUN_0c29b720(iRam200cefe0);
  uVar7 = FUN_0c29b746(iRam200cefe0);
  func_0x0c068350(0x200cef5d,0x20,0x2c6c1e50,uVar7,uVar6);
  func_0x0c1e3e08(uVar4,0x200cef5d);
  func_0x0c2eee14(uVar4,0x200ceb60,0xcc,0);
  func_0x0c1bc8b8(uVar4,uVar5,0x15,4,0);
  uVar4 = func_0x0c1debbc(iRam200cef88);
  func_0x0c2eee14(uVar4,0x200ceb60,0xcc,0);
  uVar6 = setSeconds(*(undefined2 *)(iRam200cefe0 + 200));
  func_0x0c1e3e08(uVar4,uVar6);
  func_0x0c1bc8b8(uVar4,uVar5,0x15,4,0xffffffe8);
  uVar4 = func_0x0c1deba0(iRam200cef88);
  uVar1 = *(ushort *)(iRam200cefe0 + 200);
  if (99 < uVar1) {
    uVar5 = 0x2c6ce658;
    if (uVar1 == 0x12d) {
      uVar5 = 0x2c6ce74c;
    }
    goto LAB_0c2a29b6;
  }
  switch(uVar1) {
  case 0:
  case 99:
    iVar3 = func_0x0c2929d4();
    uVar5 = 0x2c6ce688;
    uVar6 = 0x2c6ce658;
    goto code_r0x0c2a2aee;
  case 1:
    iVar3 = func_0x0c2929d4();
    uVar5 = 0x2c6ce6b9;
    uVar6 = 0x2c6ce6ec;
    goto code_r0x0c2a2aee;
  case 2:
    uVar5 = 0x2c6ce9bd;
    break;
  case 3:
  case 7:
    uVar5 = 0x2c6ce74c;
    break;
  case 4:
    uVar5 = 0x2c6ce83e;
    break;
  case 5:
    uVar5 = 0x2c6ce77c;
    break;
  case 6:
  case 0x13:
    uVar5 = 0x2c6ce80b;
    break;
  case 8:
  case 0x15:
    uVar5 = 0x2c6ce7ab;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar5 = 0x2c6ce7db;
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar5 = 0x2c6ce8d0;
    break;
  case 0xf:
  case 0x1a:
    uVar5 = 0x2c6ce8a0;
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar5 = 0x2c6ce870;
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    iVar3 = func_0x0c2929d4();
    uVar5 = 0x2c6ce98e;
    uVar6 = 0x2c6ce71e;
code_r0x0c2a2aee:
    if (iVar3 != 0) {
      uVar5 = uVar6;
    }
    break;
  case 0x14:
  case 0x1f:
    uVar5 = 0x2c6ce92f;
    break;
  case 0x1d:
  case 0x1e:
    uVar5 = 0x2c6ce900;
    break;
  default:
    uVar5 = 0x2c6ce658;
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar5 = 0x2c6ce95f;
  }
LAB_0c2a29b6:
  func_0x0c1e17d8(uVar4,uVar5);
  func_0x0c1bafe2(uVar4,3,0xfffffffc,0);
LAB_0c2a29ca:
  if (iRam200cef34 != 0) {
    func_0x0c1c2784();
  }
  iRam200cef34 = 0;
  iRam200cef34 = func_0x0c1bf09c(param_1);
  uStack_58 = 0;
  uStack_54 = 0;
  FUN_0c29dff4(&uStack_58,0);
  func_0x0c431e88(iRam200cef34,param_1,&uStack_58,4);
  if (iRam200cef3c != 0) {
    func_0x0c1c2784();
  }
  iRam200cef3c = 0;
  iRam200cef3c = func_0x0c1bf09c(param_1);
  uStack_50 = 0;
  uStack_4c = 0;
  FUN_0c29dff4(&uStack_50,1);
  func_0x0c431e88(iRam200cef3c,param_1,&uStack_50,0x3f);
  if (iRam200cef44 != 0) {
    func_0x0c1c2784();
  }
  iRam200cef44 = 0;
  iRam200cef44 = func_0x0c1bf09c(param_1);
  uStack_48 = 0;
  uStack_44 = 0;
  FUN_0c29dff4(&uStack_48,2);
  func_0x0c431e88(iRam200cef44,param_1,&uStack_48,0x88);
  if (iRam200cef4c != 0) {
    func_0x0c1c2784();
  }
  iRam200cef4c = 0;
  iRam200cef4c = func_0x0c1bf09c(param_1);
  uStack_40 = 0;
  uStack_3c = 0;
  FUN_0c29dff4(&uStack_40,3);
  func_0x0c431e88(iRam200cef4c,param_1,&uStack_40,0xcb);
  if (iRam200cef54 != 0) {
    func_0x0c1c2784();
  }
  iRam200cef54 = 0;
  iRam200cef54 = func_0x0c1bf09c(param_1);
  uStack_38 = 0;
  uStack_34 = 0;
  FUN_0c29dff4(&uStack_38,4);
  func_0x0c431e88(iRam200cef54,param_1,&uStack_38,0x111);
  return;
}


