//  @ 0xc29cea4  (thumb)

void FUN_0c29cea4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  func_0x0c06b0e8(6,0x2c69ae2f,0x2c6cd062);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c68a5cf,0x2c6cd062,0x2c6cef1a);
    return;
  }
  iVar1 = func_0x0c41d874(0x2c648662,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  cRam200cef05 = (char)iVar1;
  iVar1 = func_0x0c41d874(0x2c64853b,0);
  uRam200cef06 = iVar1 != 0;
  if ((bool)uRam200cef06) {
    if (cRam200cef05 != '\0') {
      func_0x0c1f0074(param_2,0);
      func_0x0c1c2f4a(param_2,0);
      uRam200cef00 = func_0x0c1bf09c(param_2);
      func_0x0c1ba638();
      func_0x0c2f3a00(uRam200cef00);
      func_0x0c1baf58(uRam200cef00,0x150,0x1e0);
      func_0x0c434f40(uRam200cef00,10);
      uVar2 = uRam200cef00;
      uVar3 = func_0x0c0645e0(0x2c6c7156);
      uVar2 = func_0x0c1f5500(uVar2,uVar3,0,0,0);
      iVar1 = func_0x0c1c073c(uVar2,0xffffffff);
      if (iVar1 != 0) {
        func_0x0c1c303a(iVar1,0xffffffff,0);
      }
      uVar2 = func_0x0c1deba0(uRam200cef00);
      func_0x0c1e17d8(uVar2,0x2c6c90ab);
      func_0x0c1bafe2(uVar2,2,0,0x80);
      uVar2 = func_0x0c1debbc(uRam200cef00);
      func_0x0c42a2f4();
      func_0x0c1c303a(uVar2,0xff999999,0);
      func_0x0c1e44d8(uVar2,0);
      func_0x0c1b913a(uVar2,0x130);
      uVar3 = func_0x0c0645e0(0x2c6cb8d8);
      func_0x0c1e3e08(uVar2,uVar3);
      func_0x0c1c308a(uVar2,2,0);
      uVar6 = 0xf4;
      uVar3 = 2;
      goto LAB_0c29d082;
    }
    uVar2 = func_0x0c1bf09c(param_2);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar2,0x150,0x174);
    func_0x0c1bbaba(uVar2,0x10);
    func_0x0c1bafe2(uVar2,2,0,8);
    uVar3 = func_0x0c1bf09c(uVar2);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar3,0x27d1);
    func_0x0c1bbaba(uVar3,0x10);
    uVar4 = func_0x0c1deba0(uVar3);
    func_0x0c1e17d8(uVar4,0x2c69ae4d);
    func_0x0c1bafe2(uVar4,2,0,0);
    uVar5 = func_0x0c1debbc(uVar3);
    func_0x0c1b913a(uVar5,0x130);
    func_0x0c1e44d8(uVar5,0);
    func_0x0c2eee14(uVar5,0x200c90c0,0x99,0);
    func_0x0c1c308a(uVar5,2,0);
    uVar2 = func_0x0c0645e0(0x2c6c9092);
    func_0x0c1e3e08(uVar5,uVar2);
    uVar2 = 0x10;
  }
  else {
    uVar2 = func_0x0c1bf09c(param_2);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar2,0x150,0x174);
    func_0x0c1bbaba(uVar2,0x10);
    func_0x0c1bafe2(uVar2,2,0,8);
    uVar3 = func_0x0c1bf09c(uVar2);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar3,0x27d1);
    func_0x0c1bbaba(uVar3,0x10);
    uVar2 = func_0x0c1deba0(uVar3);
    func_0x0c1e17d8(uVar2,0x2c69ae4d);
    func_0x0c1bafe2(uVar2,2,0,0);
    uVar4 = func_0x0c1debbc(uVar3);
    func_0x0c1b913a(uVar4,0x130);
    func_0x0c1e44d8(uVar4,0);
    func_0x0c2eee14(uVar4,0x200c90a8,0xff,0);
    uVar5 = func_0x0c0645e0(0x2c69feba);
    func_0x0c1e3e08(uVar4,uVar5);
    func_0x0c1bc8b8(uVar4,uVar2,0xe,0,0x10);
    func_0x0c1c308a(uVar4,2,0);
    uVar5 = func_0x0c1debbc(uVar3);
    func_0x0c1b913a(uVar5,0x130);
    func_0x0c1e44d8(uVar5,0);
    func_0x0c2eee14(uVar5,0x200c90b8,0x99,0);
    func_0x0c1c308a(uVar5,2,0);
    uVar2 = func_0x0c0645e0(0x2c69fed0);
    func_0x0c1e3e08(uVar5,uVar2);
    uVar2 = 0;
  }
  uVar6 = 0;
  func_0x0c1bc8b8(uVar5,uVar4,0xe,0,uVar2);
  func_0x0c1efff6(uVar3);
  uVar2 = func_0x0c3bda64(param_2);
  func_0x0c1baf58(uVar2,0x144,0x50);
  func_0x0c3bdaba(uVar2,0xff222222);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1bafe2(uVar2,5,0,0xfffffffc);
  func_0x0c1c1158(uVar2,&UNK_0c31a685,7,0);
  uVar2 = func_0x0c1debbc(uVar2);
  func_0x0c1b913a(uVar2,0x114);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
  uVar3 = func_0x0c0645e0(0x2c69fee6);
  func_0x0c1e3e08(uVar2,uVar3);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar2,uVar3,0);
  uVar3 = 9;
LAB_0c29d082:
  func_0x0c1bafe2(uVar2,uVar3,0,uVar6);
  return;
}


