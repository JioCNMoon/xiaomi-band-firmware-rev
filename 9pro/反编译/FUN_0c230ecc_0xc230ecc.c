//  @ 0xc230ecc  (thumb)

void FUN_0c230ecc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (iRam200cbb00 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6a2d1d,0x2c6a4b33,0x2c6a25a0);
  }
  else {
    func_0x0c1c2cf2();
    iVar1 = func_0x0c3ddad8();
    iVar3 = iVar1;
    func_0x0c06b0e8(6,0x2c6a25ab,0x2c6a2d1d,0x2c6a4b33,iVar1);
    if (iVar1 == 0) {
      if (iRam200cbb70 == 0) {
        iRam200cbb70 = func_0x0c3cce60(0xb0000006,0x2c6b6236);
        if (iRam200cbb70 == 0) {
          func_0x0c06b0e8(6,0x2c6a25c8,0x2c6a2d1d,0x2c6a44d0,iVar3);
        }
        else {
          func_0x0c3ce890();
        }
      }
      func_0x0c06b0e8(6,0x2c6a25e7,0x2c6a2d1d,0x2c6a4b33,iRam200cba70);
      if (iRam200cba70 == 0) {
        iStack_20 = iRam200cba70;
        iStack_1c = iRam200cba70;
        uRam200a1e50 = 1;
        uStack_24 = 0xc;
        func_0x0c06b0e8(6,0x2c6a2611,0x2c6a2d1d,0x2c6a4407,0xc);
        iStack_1c = CONCAT31(iStack_1c._1_3_,1);
        iRam200cba70 = func_0x0c3ddc68(&uStack_24);
      }
      func_0x0c06b0e8(6,0x2c6a262e,0x2c6a2d1d,0x2c6a4b33,iRam200cba70);
    }
    func_0x0c1bbaba(iRam200cbb00,0x10);
    uVar2 = func_0x0c2e6b90();
    iVar3 = iRam200cbb00;
    func_0x0c06b0e8(6,0x2c6a2652,0x2c6a2d1d,0x2c6a4a92,uVar2);
    if (param_1 == 0) {
      func_0x0c06b0e8(3,0x2c6a267e,0x2c6a2d1d,0x2c6a4a92,uVar2);
    }
    else {
      iVar1 = func_0x0c2e6c48();
      if (iVar1 != 0) {
        func_0x0c2e8100();
      }
      uRam200cba6c = 1;
      uVar2 = func_0x0c44f104(iVar3);
      func_0x0c3bfb10(uVar2,0x2c68b59f);
      func_0x0c1c304a(uVar2,0x99,0);
      func_0x0c1bafe2(uVar2,2,0);
      uVar2 = func_0x0c1deba0(iVar3);
      func_0x0c1e17d8(uVar2,0x2c6a26a1);
      func_0x0c1bafe2(uVar2,2,0,0x76);
      uVar2 = func_0x0c1deba0(iVar3);
      func_0x0c1baf58(uVar2,0x70);
      func_0x0c1e17d8(uVar2,0x2c6a26c3);
      func_0x0c1bafe2(uVar2,5,0,0xfffffffc);
      func_0x0c1bba44(uVar2,2);
      func_0x0c1c1158(uVar2,&UNK_0c2b2765,7,0);
      iVar1 = func_0x0c2e6b90();
      if (iVar1 == 1) {
        uVar2 = func_0x0c1deba0(iVar3);
        func_0x0c1baf58(uVar2,0x60);
        func_0x0c1e17d8(uVar2,0x2c6a26e4);
        func_0x0c1bafe2(uVar2,4,8,0xfffffff4);
        func_0x0c1bba44(uVar2,2);
        func_0x0c1c1158(uVar2,&UNK_0c2b1891,7,0);
        uVar2 = func_0x0c1deba0(iVar3);
        func_0x0c1baf58(uVar2,0x60);
        func_0x0c1e17d8(uVar2,0x2c6a2708);
        func_0x0c1bafe2(uVar2,6,0xfffffff8,0xfffffff4);
        func_0x0c1bba44(uVar2,2);
        func_0x0c1c1158(uVar2,&UNK_0c2b1969,7,param_1);
      }
      func_0x0c06b0e8(6,0x2c6a272e,0x2c6a2d1d,0x2c6a4a92,param_1);
      uVar2 = func_0x0c1debbc(iVar3);
      func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
      func_0x0c1baf58(uVar2,0x130,0x2a);
      func_0x0c1e44d8(uVar2,3);
      func_0x0c1e3e08(uVar2,param_1);
      func_0x0c1c308a(uVar2,2,0);
      func_0x0c1bafe2(uVar2,2,0,0xf4);
    }
  }
  return;
}


