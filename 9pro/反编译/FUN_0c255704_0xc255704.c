// FUN_0c255704 @ 0xc255704  (thumb)

void FUN_0c255704(byte *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  func_0x0c258c88();
  if (param_1 != (byte *)0x0) {
    param_1 = (byte *)(uint)*param_1;
  }
  if (cRam200cd144 == '\x06') {
    if (param_1 == (byte *)0x0) {
      uVar1 = 6;
      if (cRam200cd008 == '\x02') goto LAB_0c255880;
      cRam200cd008 = '\x02';
    }
    else {
      if (cRam200cd008 == '\x01') {
        return;
      }
      cRam200cd008 = '\x01';
    }
  }
  else {
    cRam200cd008 = '\x02' - (char)param_1;
  }
  func_0x0c258170(param_1 != (byte *)0x0);
  if (iRam200cd13c != 0) {
    func_0x0c1c2784();
    iRam200cd13c = 0;
  }
  func_0x0c258090();
  func_0x0c1c2cf2(uRam200cd128);
  uRam200cd124 = 0;
  func_0x0c1c2efa(uRam200cd128,0,0);
  if (param_1 == (byte *)0x0) {
    func_0x0c1c2f4a(uRam200cd128,0xff,0);
    uVar2 = func_0x0c3be6a0(uRam200cd128);
    func_0x0c1baf58(uVar2,0x150,0x174);
    func_0x0c1bbaba(uVar2,0x10);
    func_0x0c1bafe2(uVar2,2,0,8);
    uVar2 = func_0x0c1bf09c(uVar2);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar2,0x27d1);
    func_0x0c1bbaba(uVar2,0x10);
    uVar3 = func_0x0c1deba0(uVar2);
    func_0x0c1e17d8(uVar3,0x2c699b6b);
    func_0x0c1bafe2(uVar3,2,0,0);
    uVar4 = func_0x0c1debbc(uVar2);
    uVar5 = func_0x0c0645e0(0x2c6af3a6);
    func_0x0c1e3e08(uVar4,uVar5);
    func_0x0c2eee14(uVar4,0x200c90a8,0xff,0);
    func_0x0c1b913a(uVar4,0x130);
    func_0x0c1c308a(uVar4,2,0);
    func_0x0c1bc8b8(uVar4,uVar3,0xe,0,0x10);
    uVar3 = func_0x0c1debbc(uVar2);
    uVar5 = func_0x0c0645e0(0x2c6af3be);
    func_0x0c1e3e08(uVar3,uVar5);
    func_0x0c2eee14(uVar3,0x200c90b8,0x99,0);
    func_0x0c1b913a(uVar3,0x130);
    func_0x0c1c308a(uVar3,2,0);
    func_0x0c1bc8b8(uVar3,uVar4,0xe,0,4);
    func_0x0c1efff6(uVar2);
    uVar2 = func_0x0c3bda64(uRam200cd128);
    func_0x0c1baf58(uVar2,0x144,0x50);
    func_0x0c1c309a(uVar2,0x28,0);
    func_0x0c1bc8b8(uVar2,uRam200cd128,5,0,0xfffffffc);
    func_0x0c1c2f3a(uVar2,0xff222222,0);
    func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
    uVar3 = func_0x0c0645e0(0x2c6af3d4);
    func_0x0c3bdb78(uVar2,uVar3);
    func_0x0c1bba44(uVar2,2);
    func_0x0c1c1158(uVar2,&UNK_0c2d0351,7,0);
    func_0x0c25813c(uRam200cd134);
    uVar1 = 6;
  }
  else {
    if (cRam200bd27b != '\0') {
      cRam200bd27b = '\0';
    }
    func_0x0c1c2ca0(uRam200cd128,0);
    func_0x0c22fc80(1);
    func_0x0c3dcab4(0x2c6655dc,0,1);
    func_0x0c258cb8();
    func_0x0c258d74();
    func_0x0c258f40();
    FUN_0c2556c8();
    func_0x0c258c58();
    func_0x0c1c2f4a(uRam200cd128,0);
    uVar2 = func_0x0c1deba0(uRam200cd128);
    func_0x0c1e17d8(uVar2,0x2c6a2bf4);
    func_0x0c1bafe2(uVar2,2,0,0x70);
    uVar3 = func_0x0c1debbc(uRam200cd128);
    uVar4 = func_0x0c0645e0(0x2c6af378);
    func_0x0c1e3e08(uVar3,uVar4);
    func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
    func_0x0c1b913a(uVar3,0x130);
    func_0x0c1c308a(uVar3,2,0);
    func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x10);
    uVar2 = func_0x0c3bda64(uRam200cd128);
    func_0x0c1baf58(uVar2,0x144,0x50);
    func_0x0c1c309a(uVar2,0x28,0);
    func_0x0c1bc8b8(uVar2,uRam200cd128,5,0,0xfffffffc);
    uVar3 = func_0x0c0645e0(0x2c6af391);
    func_0x0c3bdb78(uVar2,0x2c64bb12,uVar3);
    func_0x0c3bdaba(uVar2,0xff222222);
    func_0x0c3bdb30(uVar2,0xff277af7);
    uVar3 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c3bdb54(uVar2,uVar3);
    func_0x0c1c1158(uVar2,&UNK_0c2d369d,7,0);
    uVar1 = 0xf;
  }
LAB_0c255880:
  func_0x0c2580b4(uVar1);
  return;
}


