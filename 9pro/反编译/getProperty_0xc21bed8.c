// getProperty @ 0xc21bed8  (thumb)

void getProperty(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  func_0x0c06b0e8(6,0x2c69ad8d,0x2c699da0,0x2c69bf75);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c68a5cf,0x2c69ada8,0x2c69bf75);
  }
  else {
    iRam200cad78 = param_2;
    iVar1 = func_0x0c3e9fd8(0x14,0xd,&UNK_0c29851d,0);
    if (iVar1 == 0) {
      uVar2 = 3;
      uVar5 = 0x2c69adb8;
    }
    else {
      uVar2 = 6;
      uVar5 = 0x2c69ade4;
    }
    func_0x0c06b0e8(uVar2,uVar5,0x2c699da0,0x2c69bebe);
    iRam200caddc = iVar1;
    iVar1 = func_0x0c41d874(0x2c648662,0);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    cRam200cada2 = (char)iVar1;
    iVar1 = func_0x0c41d874(0x2c64853b,0);
    uRam200cada3 = iVar1 != 0;
    if ((bool)uRam200cada3) {
      if (cRam200cada2 != '\0') {
        func_0x0c06b0e8(6,0x2c69aed7,0x2c699da0,0x2c69bf75);
        FUN_0c2183a0();
        return;
      }
      func_0x0c06b0e8(6,0x2c69ae99,0x2c699da0,0x2c69bf75);
      func_0x0c06b0e8(6,0x2c69ae2f,0x2c699d45,0x2c69bdb4);
      func_0x0c1c2cf2(param_2);
      func_0x0c1f0074(param_2,0,0);
      func_0x0c1c2f4a(param_2,0,0);
      uVar2 = func_0x0c1bf09c(param_2);
      func_0x0c1ba638();
      func_0x0c2f3a00(uVar2);
      func_0x0c1baf58(uVar2,0x150,0x1e0);
      func_0x0c434f40(uVar2,10);
      uVar5 = func_0x0c1deba0(uVar2);
      func_0x0c1e17d8(uVar5,0x2c69ae4d);
      func_0x0c1bafe2(uVar5,2,0,0x46);
      func_0x0c1baf58(uVar5,0x27d1);
      uVar3 = func_0x0c1debbc(uVar2);
      func_0x0c1b913a(uVar3,0x130);
      func_0x0c1e44d8(uVar3,0);
      func_0x0c2eee14(uVar3,0x200c90c0,0x99,0);
      func_0x0c1c308a(uVar3,2,0);
      uVar4 = func_0x0c0645e0(0x2c69aebb);
      func_0x0c1e3e08(uVar3,uVar4);
      func_0x0c1bc8b8(uVar3,uVar5,0xe,0,0x10);
    }
    else {
      func_0x0c06b0e8(6,0x2c69ae11,0x2c699da0,0x2c69bf75);
      func_0x0c06b0e8(6,0x2c69ae2f,0x2c699d45,0x2c69bea0);
      func_0x0c1c2cf2(param_2);
      func_0x0c1f0074(param_2,0,0);
      func_0x0c1c2f4a(param_2,0,0);
      uVar2 = func_0x0c1bf09c(param_2);
      func_0x0c1ba638();
      func_0x0c2f3a00(uVar2);
      func_0x0c1baf58(uVar2,0x150,0x1e0);
      func_0x0c434f40(uVar2,10);
      uVar5 = func_0x0c1deba0(uVar2);
      func_0x0c1e17d8(uVar5,0x2c69ae4d);
      func_0x0c1bafe2(uVar5,2,0,0x5d);
      func_0x0c1baf58(uVar5,0x27d1);
      uVar5 = func_0x0c1debbc(uVar2);
      func_0x0c44f0b8();
      func_0x0c1c303a(uVar5,0xffffffff,0);
      func_0x0c1e44d8(uVar5,0);
      func_0x0c1b913a(uVar5,0x150);
      uVar3 = func_0x0c0645e0(0x2c69ae70);
      func_0x0c1e3e08(uVar5,uVar3);
      func_0x0c1c308a(uVar5,2,0);
      func_0x0c1bafe2(uVar5,2,0,0xd1);
      uVar5 = func_0x0c1debbc(uVar2);
      func_0x0c44f064();
      uVar3 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar5,uVar3,0);
      func_0x0c1c303a(uVar5,0xff999999,0);
      func_0x0c1e44d8(uVar5,0);
      func_0x0c1b913a(uVar5,0x150);
      uVar3 = func_0x0c0645e0(0x2c69ae82);
      func_0x0c1e3e08(uVar5,uVar3);
      func_0x0c1c308a(uVar5,2,0);
      func_0x0c1bafe2(uVar5,2,0,0x105);
    }
    uVar2 = func_0x0c3bda64(uVar2);
    func_0x0c1baf58(uVar2,0x144,0x50);
    uVar5 = func_0x0c0645e0(0x2c69ac30);
    func_0x0c3bdb78(uVar2,0x2c64bb12,uVar5);
    uVar5 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c3bdb54(uVar2,uVar5);
    func_0x0c3bdaba(uVar2,0xff222222);
    func_0x0c1bafe2(uVar2,2,0,0x18c);
    func_0x0c1c1158(uVar2,&UNK_0c296a69,7,0);
  }
  return;
}


