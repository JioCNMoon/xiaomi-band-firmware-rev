//  @ 0xc247fc8  (thumb)

void FUN_0c247fc8(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar1 = func_0x0c4350d0();
  if (uVar1 == 0) {
    if (iRam200cc6ac != 0) {
      func_0x0c1c2784();
    }
    uVar4 = func_0x0c1debbc(param_1);
    iRam200cc6ac = uVar4;
    uVar2 = func_0x0c2f3b20(0x200cb7ac);
    func_0x0c1c305a(uVar4,uVar2,0);
    func_0x0c1c303a(iRam200cc6ac,0xfffa4238,0);
    func_0x0c1c308a(iRam200cc6ac,2,0);
    func_0x0c1baf58(iRam200cc6ac,0x144,0x27d1);
    func_0x0c1bafe2(iRam200cc6ac,2,0,0x74);
    uVar4 = iRam200cc6ac;
    uVar2 = func_0x0c0645e0(0x2c6ac301);
    func_0x0c1e3e08(uVar4,uVar2);
  }
  else {
    uVar5 = (uVar1 % 0x15180) / 0xe10;
    if (iRam200cc6ac != 0) {
      func_0x0c1c2784();
    }
    iRam200cc6ac = func_0x0c3beedc(param_1);
    func_0x0c1bafe2(iRam200cc6ac,2,0,0x69);
    uVar4 = iRam200cc6ac;
    if (uVar1 < 0x15180) {
      uVar2 = func_0x0c2f3b20(0x200ca508);
      func_0x0c3c8384(uVar4,uVar2,0x2c6954a7,uVar5);
      func_0x0c3c82c8(iRam200cc6ac,0,0xff277af7);
      uVar4 = iRam200cc6ac;
      uVar2 = func_0x0c2f3b20(0x200c90b8);
      uVar3 = func_0x0c0645e0(0x2c6ac2e7);
      func_0x0c3c8384(uVar4,uVar2,0x2c6584fa,uVar3);
      uVar4 = 1;
    }
    else {
      uVar2 = func_0x0c2f3b20(0x200ca508);
      func_0x0c3c8384(uVar4,uVar2,0x2c7af0ac,uVar1 / 0x15180);
      func_0x0c3c82c8(iRam200cc6ac,0,0xff4788ff);
      uVar4 = iRam200cc6ac;
      uVar2 = func_0x0c2f3b20(0x200c90b8);
      uVar3 = func_0x0c0645e0(0x2c6ac2d0);
      func_0x0c3c8384(uVar4,uVar2,0x2c68410d,uVar3);
      func_0x0c3c82c8(iRam200cc6ac,1,0xffffffff);
      uVar4 = iRam200cc6ac;
      uVar2 = func_0x0c2f3b20(0x200ca508);
      func_0x0c3c8384(uVar4,uVar2,0x2c6954a7,uVar5);
      func_0x0c3c82c8(iRam200cc6ac,2,0xff277af7);
      uVar4 = iRam200cc6ac;
      uVar2 = func_0x0c2f3b20(0x200c90b8);
      uVar3 = func_0x0c0645e0(0x2c6ac2e7);
      func_0x0c3c8384(uVar4,uVar2,0x2c6584fa,uVar3);
      uVar4 = 3;
    }
    func_0x0c3c82c8(iRam200cc6ac,uVar4,0xffffffff);
  }
  return;
}


