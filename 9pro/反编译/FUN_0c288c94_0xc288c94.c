//  @ 0xc288c94  (thumb)

void FUN_0c288c94(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (iRam200ce730 != 0) {
    func_0x0c1c2784();
  }
  iRam200ce730 = func_0x0c3be6a0(uRam200ce70c);
  if (iRam200ce72c != 0) {
    func_0x0c1bba44(iRam200ce72c,1);
  }
  if (iRam200ce734 != 0) {
    func_0x0c1bba44(iRam200ce734,1);
  }
  func_0x0c1bbaba(iRam200ce730,1);
  uVar1 = func_0x0c1bf09c(iRam200ce730);
  func_0x0c1ba638();
  func_0x0c1baf58(uVar1,0x150,0x27d1);
  uVar2 = func_0x0c1deba0(uVar1);
  func_0x0c1e17d8(uVar2,0x2c6c2b7d);
  func_0x0c1bafe2(uVar2,2,0,0x6d);
  uVar3 = func_0x0c1debbc(uVar1);
  func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
  func_0x0c1c308a(uVar3,2,0);
  if (cRam200c9008 == '\v') {
    uVar4 = 0x118;
  }
  else {
    uVar4 = 0x104;
  }
  func_0x0c1baf58(uVar3,uVar4,0x27d1);
  uVar4 = func_0x0c0645e0(0x2c6c2ba2);
  func_0x0c1e3e08(uVar3,uVar4);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x18);
  uVar1 = func_0x0c1debbc(uVar1);
  uRam200ce728 = uVar1;
  func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
  func_0x0c1c303a(uVar1,0xff999999,0);
  func_0x0c1baf58(uVar1,0x104,0x27d1);
  FUN_0c282014();
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1e44d8(uVar1,0);
  func_0x0c1bc8b8(uVar1,uVar3,0xe,0,8);
  uVar1 = func_0x0c1deba0(iRam200ce730);
  func_0x0c1bafe2(uVar1,5,0,0xfffffffc);
  func_0x0c1e17d8(uVar1,0x2c6ad2b3);
  func_0x0c1bba44(uVar1,2);
  func_0x0c1c1158(uVar1,&UNK_0c308c81,7,0);
  return;
}


