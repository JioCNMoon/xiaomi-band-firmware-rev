//  @ 0xc27a3f0  (thumb)

void FUN_0c27a3f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c1deba0(param_2);
  func_0x0c1baf58(uVar1,0x50);
  func_0x0c1bafe2(uVar1,2,0,0x18);
  uVar2 = func_0x0c1debbc(param_2);
  func_0x0c1baf58(uVar2,0x138,0x27d1);
  uVar3 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1e44d8(uVar2,0);
  func_0x0c1e4584(uVar2,1);
  if (iRam200cdcf4 - 0xbU < 10) {
    func_0x0c1e17d8(uVar1,0x2c6bd222);
    uVar3 = 0x2c6bd24c;
  }
  else {
    if (4 < iRam200cdcf4 - 6U) goto LAB_0c27a46e;
    func_0x0c1e17d8(uVar1,0x2c6bd260);
    uVar3 = 0x2c6bd28a;
  }
  uVar3 = func_0x0c0645e0(uVar3);
  func_0x0c1e3e08(uVar2,uVar3);
LAB_0c27a46e:
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0,0x18);
  uVar1 = func_0x0c1debbc(param_2);
  func_0x0c1baf58(uVar1,0x138,0x27d1);
  uVar3 = func_0x0c0645e0(0x2c6bd29e);
  func_0x0c1e3e08(uVar1,uVar3);
  uVar3 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar1,uVar3,0);
  func_0x0c1c308a(uVar1,1,0);
  func_0x0c1e44d8(uVar1,0);
  func_0x0c1bc8b8(uVar1,uVar2,0xe,0,8);
  uVar2 = func_0x0c3bda64(param_2);
  func_0x0c1baf58(uVar2,0xf0,0x60);
  uVar3 = func_0x0c0645e0(0x2c6bd2b7);
  func_0x0c3bdb78(uVar2,0x2c64bb12,uVar3);
  func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
  func_0x0c1c2f3a(uVar2,0xff277af7,0);
  func_0x0c1c309a(uVar2,0x7fff,0);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0,0x18);
  func_0x0c1c1158(uVar2,&UNK_0c2fe9d9,7,param_1);
  return;
}


