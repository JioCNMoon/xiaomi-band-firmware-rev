//  @ 0xc231d1c  (thumb)

void FUN_0c231d1c(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  
  FUN_0c22ea24();
  if (iRam200cbb00 == 0) {
    func_0x0c06b0e8(6,0x2c6a2b61,0x2c6a2d1d,0x2c6a41aa);
    FUN_0c231768();
  }
  else {
    FUN_0c2313e0(uRam200cba70);
    func_0x0c1c2cf2(iRam200cbb00);
    uVar1 = func_0x0c1deba0(iRam200cbb00);
    func_0x0c06b0e8(6,0x2c6a2b81,0x2c6a2d1d,0x2c6a41aa,0x2c6a2bd1);
    func_0x0c1bafe2(uVar1,2,0,0x9e);
    uVar2 = func_0x0c1debbc(iRam200cbb00);
    func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
    func_0x0c1baf58(uVar2,0x130,0x72);
    func_0x0c1e44d8(uVar2,2);
    func_0x0c1c308a(uVar2,2,0);
    func_0x0c1bafe2(uVar2,2,0,0x112);
    if (param_1 == '\0') {
      func_0x0c1e17d8(uVar1,0x2c6a2bf4);
      uVar1 = func_0x0c0645e0(0x2c6a2c17);
      func_0x0c1e3e08(uVar2,uVar1);
      func_0x0c4349c0(auStack_168,0,0x150);
      auStack_168[0] = 0x90207;
      uStack_160 = 2;
      func_0x0c44f53e(auStack_168);
    }
    else {
      func_0x0c1e17d8(uVar1,0x2c6a2c28);
      uVar1 = func_0x0c0645e0(0x2c6a2c48);
      func_0x0c1e3e08(uVar2,uVar1);
    }
  }
  return;
}


