//  @ 0xc2ca108  (thumb)

void FUN_0c2ca108(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_24;
  
  func_0x0c06b0e8(6,0x2c6db35d,0x2c6db34c,0x2c6dcb20,param_2);
  if (param_2 == 0xff) {
    iVar1 = func_0x0c1deba0(param_1);
    if (iVar1 == 0) {
      uVar3 = 0x2c6dac6c;
    }
    else {
      func_0x0c1e17d8(iVar1,0x2c6bbd04);
      func_0x0c1bafe2(iVar1,2,0,0x6d);
      iVar1 = func_0x0c1debbc(param_1);
      if (iVar1 == 0) {
        uVar3 = 0x2c6dac78;
      }
      else {
        func_0x0c1baf58(iVar1,0x130,0x30);
        func_0x0c44f0b8(iVar1);
        func_0x0c1c308a(iVar1,2,0);
        uVar3 = func_0x0c0645e0(0x2c6db380);
        func_0x0c1e3e08(iVar1,uVar3);
        func_0x0c1bafe2(iVar1,2,0,0xfd);
        func_0x0c1c303a(iVar1,0xffffffff,0);
        iVar1 = func_0x0c1debbc(param_1);
        if (iVar1 != 0) {
          func_0x0c1baf58(iVar1,0x130,0x25);
          func_0x0c4291b4(iVar1);
          func_0x0c1c308a(iVar1,2,0);
          uVar3 = func_0x0c0645e0(0x2c6db395);
          func_0x0c1e3e08(iVar1,uVar3);
          func_0x0c1bafe2(iVar1,2,0,0x12d);
          func_0x0c1c303a(iVar1,0xffaaaaaa,0);
          return;
        }
        uVar3 = 0x2c6dac9a;
      }
    }
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcb20,uVar3);
    return;
  }
  uVar3 = func_0x0c0645e0(0x2c6da1d3);
  func_0x0c1f5500(param_1,uVar3,0,0,0);
  uVar3 = func_0x0c1debbc(param_1);
  func_0x0c1baf58(uVar3,0xfa,0x50);
  func_0x0c433730(uVar3);
  func_0x0c1c308a(uVar3,2,0);
  if (param_2 == 1) {
    uVar2 = 0x2c6db3a3;
LAB_0c2ca238:
    uVar2 = func_0x0c0645e0(uVar2);
    func_0x0c1e3e08(uVar3,uVar2);
  }
  else {
    if (param_2 == 0) {
      uVar2 = 0x2c6db3b1;
      goto LAB_0c2ca238;
    }
    if (param_2 == 3) {
      uVar2 = 0x2c6db3bb;
      goto LAB_0c2ca238;
    }
    if (param_2 == 4) {
      uVar2 = func_0x0c0645e0(0x2c6db3d1);
      func_0x0c1e3e08(uVar3,uVar2);
      uVar2 = 0xf0;
      goto LAB_0c2ca270;
    }
  }
  uVar2 = 0x10e;
LAB_0c2ca270:
  func_0x0c1bafe2(uVar3,2,0,uVar2);
  uVar3 = func_0x0c3b48c4(param_1);
  func_0x0c1e17d8(uVar3,0x2c6db3e7);
  func_0x0c1bafe2(uVar3,2,0);
  func_0x0c1d9218(&uStack_64);
  puStack_60 = &UNK_0c345271;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0xe10;
  uStack_38 = 2000;
  uStack_24 = 0xffff;
  uStack_64 = uVar3;
  func_0x0c1dbb58(&uStack_64);
  return;
}


