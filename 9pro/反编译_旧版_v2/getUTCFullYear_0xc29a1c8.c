// getUTCFullYear @ 0xc29a1c8  (thumb)

void getUTCFullYear(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c68a5cf,0x2c6a40c4,0x2c6c9e6c);
    return;
  }
  iRam200cec78 = param_2;
  func_0x0c2f3a00(param_2);
  piRam200cea58 = (int *)func_0x0c071170(4);
  func_0x0c066740(piRam200cea58,4);
  func_0x0c46f468(0x2c6c65ac,piRam200cea58,4);
  iVar2 = func_0x0c29b60c();
  if ((iVar2 == 0) && (iVar2 = func_0x0c29c19c(), iVar2 != 0)) {
    func_0x0c29c518();
    if ((param_3 != 0) && (uRam200cecb8 = 0, param_3 < 4)) {
      uRam200cecb8 = param_3;
    }
    FUN_0c299c4c(param_2);
    piVar1 = piRam200cea58;
    if (*piRam200cea58 != 1) {
      *piRam200cea58 = 1;
      func_0x0c46f434(0x2c6c65ac,piVar1,4);
      return;
    }
    return;
  }
  func_0x0c06b0e8(6,0x2c69ae2f,0x2c6cd062);
  iVar2 = func_0x0c41d874(0x2c648662,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  cRam200ceaa8 = (char)iVar2;
  iVar2 = func_0x0c41d874(0x2c64853b,0);
  uRam200ceaa9 = iVar2 != 0;
  if (((bool)uRam200ceaa9) || (iVar2 = func_0x0c29c19c(), iVar2 != 0)) {
    if ((cRam200ceaa8 != '\0') || (iVar2 = func_0x0c29c19c(), iVar2 != 0)) {
      func_0x0c1f0074(param_2,0);
      func_0x0c1c2f4a(param_2,0);
      uRam200cea5c = func_0x0c1bf09c(param_2);
      func_0x0c1ba638();
      func_0x0c2f3a00(uRam200cea5c);
      func_0x0c1baf58(uRam200cea5c,0x150,0x1e0);
      func_0x0c434f40(uRam200cea5c,10);
      uVar3 = uRam200cea5c;
      uVar4 = func_0x0c0645e0(0x2c6c7156);
      uVar3 = func_0x0c1f5500(uVar3,uVar4,0,0,0);
      iVar2 = func_0x0c1c073c(uVar3,0xffffffff);
      if (iVar2 != 0) {
        func_0x0c1c303a(iVar2,0xffffffff,0);
      }
      uVar3 = func_0x0c1deba0(uRam200cea5c);
      func_0x0c1e17d8(uVar3,0x2c6c90ab);
      func_0x0c1bafe2(uVar3,2,0,0x80);
      uVar3 = func_0x0c1debbc(uRam200cea5c);
      func_0x0c42a2f4();
      func_0x0c1c303a(uVar3,0xff999999,0);
      func_0x0c1e44d8(uVar3,0);
      func_0x0c1b913a(uVar3,0x130);
      uVar4 = func_0x0c0645e0(0x2c6c90cf);
      func_0x0c1e3e08(uVar3,uVar4);
      func_0x0c1c308a(uVar3,2,0);
      func_0x0c1bafe2(uVar3,2,0,0xf4);
      if (iRam200cea60 != 0) {
        uRam200a9f50 = 0;
        return;
      }
      iRam200cea60 = func_0x0c3b4534(0x210002,&UNK_0c319e7d,0,param_2);
      uRam200a9f50 = 0;
      return;
    }
    uVar3 = func_0x0c1bf09c(param_2);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar3,0x150,0x174);
    func_0x0c1bbaba(uVar3,0x10);
    func_0x0c1bafe2(uVar3,2,0,8);
    uVar4 = func_0x0c1bf09c(uVar3);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar4,0x27d1);
    func_0x0c1bbaba(uVar4,0x10);
    uVar5 = func_0x0c1deba0(uVar4);
    func_0x0c1e17d8(uVar5,0x2c69ae4d);
    func_0x0c1bafe2(uVar5,2,0,0);
    uVar6 = func_0x0c1debbc(uVar4);
    func_0x0c1b913a(uVar6,0x130);
    func_0x0c1e44d8(uVar6,0);
    func_0x0c2eee14(uVar6,0x200c90c0,0x99,0);
    func_0x0c1c308a(uVar6,2,0);
    uVar3 = func_0x0c0645e0(0x2c6c9092);
    func_0x0c1e3e08(uVar6,uVar3);
    uVar3 = 0x10;
  }
  else {
    uVar3 = func_0x0c1bf09c(param_2);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar3,0x150,0x174);
    func_0x0c1bbaba(uVar3,0x10);
    func_0x0c1bafe2(uVar3,2,0,8);
    uVar4 = func_0x0c1bf09c(uVar3);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar4,0x27d1);
    func_0x0c1bbaba(uVar4,0x10);
    uVar3 = func_0x0c1deba0(uVar4);
    func_0x0c1e17d8(uVar3,0x2c69ae4d);
    func_0x0c1bafe2(uVar3,2,0,0);
    uVar5 = func_0x0c1debbc(uVar4);
    func_0x0c1b913a(uVar5,0x130);
    func_0x0c1e44d8(uVar5,0);
    func_0x0c2eee14(uVar5,0x200c90a8,0xff,0);
    uVar6 = func_0x0c0645e0(0x2c69feba);
    func_0x0c1e3e08(uVar5,uVar6);
    func_0x0c1bc8b8(uVar5,uVar3,0xe,0,0x10);
    func_0x0c1c308a(uVar5,2,0);
    uVar6 = func_0x0c1debbc(uVar4);
    func_0x0c1b913a(uVar6,0x130);
    func_0x0c1e44d8(uVar6,0);
    func_0x0c2eee14(uVar6,0x200c90b8,0x99,0);
    func_0x0c1c308a(uVar6,2,0);
    uVar3 = func_0x0c0645e0(0x2c69fed0);
    func_0x0c1e3e08(uVar6,uVar3);
    uVar3 = 0;
  }
  func_0x0c1bc8b8(uVar6,uVar5,0xe,0,uVar3);
  func_0x0c1efff6(uVar4);
  uVar3 = func_0x0c3bda64(param_2);
  func_0x0c1baf58(uVar3,0x144,0x50);
  func_0x0c3bdaba(uVar3,0xff222222);
  func_0x0c1bba44(uVar3,2);
  func_0x0c1bafe2(uVar3,5,0,0xfffffffc);
  func_0x0c1c1158(uVar3,&UNK_0c3122b9,7,0);
  uVar3 = func_0x0c1debbc(uVar3);
  func_0x0c1b913a(uVar3,0x114);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
  uVar4 = func_0x0c0645e0(0x2c69fee6);
  func_0x0c1e3e08(uVar3,uVar4);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar3,uVar4,0);
  func_0x0c1bafe2(uVar3,9,0,0);
  uRam200a9f50 = 0;
  return;
}


