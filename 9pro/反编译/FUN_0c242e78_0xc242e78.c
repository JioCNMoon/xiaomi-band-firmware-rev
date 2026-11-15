//  @ 0xc242e78  (thumb)

void FUN_0c242e78(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = func_0x0c0645e0(0x2c6a9d7b);
  func_0x0c4340b0(param_1,uVar1,1,0);
  iVar2 = func_0x0c1deba0(param_1);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ab962,0x2c6a9d91);
    return;
  }
  func_0x0c1e17d8(iVar2,0x2c699b6b);
  func_0x0c1bafe2(iVar2,2,0,0x44);
  uVar1 = func_0x0c1c13ec();
  uVar3 = func_0x0c0645e0(0x2c6a9d9b);
  uVar1 = func_0x0c4333fc(param_1,0x200c90a8,uVar1,uVar3);
  if (iRam200cc2c8 - 8U < 4) {
    uVar3 = 0x2c6a9d9b;
  }
  else if (iRam200cc2c8 - 3U < 5) {
    uVar3 = 0x2c6a9db7;
  }
  else {
    uVar3 = 0x2c6a9dd7;
  }
  uVar3 = func_0x0c0645e0(uVar3);
  func_0x0c1e3e08(uVar1,uVar3);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1bc8b8(uVar1,iVar2,0xe,0,0x10);
  uVar3 = func_0x0c0645e0(0x2c6a9df2);
  uVar3 = func_0x0c4333fc(param_1,0x200ca520,0xff999999,uVar3);
  func_0x0c1bc8b8(uVar3,uVar1,0xe,0,0x14);
  uRam200cbf8c = func_0x0c1bf09c(param_1);
  func_0x0c1baf58(uRam200cbf8c,0x150,0x27d1);
  func_0x0c1bea14(uRam200cbf8c,0xc);
  uVar1 = func_0x0c1c13a8();
  func_0x0c1c2f9a(uRam200cbf8c,uVar1,0);
  uVar1 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uRam200cbf8c,uVar1,0);
  func_0x0c1f0074(uRam200cbf8c,0);
  func_0x0c1bc8b8(uRam200cbf8c,uVar3,0xe,0,4);
  uRam200cbf90 = func_0x0c1bf09c(uRam200cbf8c);
  func_0x0c1baf58(uRam200cbf90,0x150,0x27d1);
  uVar1 = func_0x0c1c13a8();
  func_0x0c1c2f9a(uRam200cbf90,uVar1,0);
  uVar1 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uRam200cbf90,uVar1,0);
  func_0x0c1f0074(uRam200cbf90,0);
  func_0x0c1bba44(uRam200cbf90,0x4000);
  func_0x0c434ed8(uRam200cbf90,1);
  func_0x0c434ec0(uRam200cbf90,0);
  func_0x0c434ea8(uRam200cbf90,2);
  func_0x0c44f18c(uRam200cbf90,uRam200bf288);
  uVar1 = uRam200cbf90;
  iVar2 = func_0x0c3c88cc();
  if (iVar2 == 0) {
LAB_0c243094:
    iVar2 = func_0x0c3c88ec();
    if (iVar2 != 0) {
      func_0x0c06b0e8(6,0x2c6a9e52,0x2c6ace79,0x2c6ab788);
      uVar3 = func_0x0c0645e0(0x2c6a9e6a);
      uVar4 = func_0x0c0645e0(0x2c6a9e34);
      uVar3 = __cancel(uVar1,uVar3,uVar4,(int)fRam200cc480,1);
      uRam200cbe94 = func_0x0c3c88ec();
      iVar2 = func_0x0c1c073c(uVar3,0);
      if (iVar2 == 0) {
        uVar1 = 0x2c6a9e80;
        goto LAB_0c243058;
      }
      func_0x0c1f02ec(iVar2,1);
    }
    func_0x0c45c91c(0x200cc2a0);
    func_0x0c45c900(0x200cc150);
    func_0x0c45c8e4(0x200cc060);
    func_0x0c45c8c8(0x200cc1b0);
    if (cRam200cc2a1 == '\x01') {
      func_0x0c06b0e8(6,0x2c6a9e8a,0x2c6ace79,0x2c6ab788);
      uVar3 = func_0x0c0645e0(0x2c6a9ea9);
      uVar4 = func_0x0c0645e0(0x2c6a9e34);
      uVar3 = __cancel(uVar1,uVar3,uVar4,(int)fRam200cc2b0,2);
      iVar2 = func_0x0c1c073c(uVar3,0);
      if (iVar2 == 0) {
        uVar1 = 0x2c6a9ec0;
        goto LAB_0c243058;
      }
      func_0x0c1f02ec(iVar2,1);
    }
    if (cRam200cc2a0 == '\x01') {
      func_0x0c06b0e8(6,0x2c6a9eca,0x2c6ace79,0x2c6ab788);
      uVar3 = func_0x0c0645e0(0x2c6a9ee7);
      uVar4 = func_0x0c0645e0(0x2c6a9e34);
      uVar3 = __cancel(uVar1,uVar3,uVar4,(int)fRam200cc29c,3);
      iVar2 = func_0x0c1c073c(uVar3,0);
      if (iVar2 == 0) {
        uVar1 = 0x2c6a9f00;
        goto LAB_0c243058;
      }
      func_0x0c1f02ec(iVar2,1);
    }
    if (cRam200cc150 == '\x01') {
      func_0x0c06b0e8(6,0x2c6a9f0e,0x2c6ace79,0x2c6ab788);
      uVar3 = func_0x0c0645e0(0x2c6a9f27);
      uVar4 = func_0x0c0645e0(0x2c6a9e34);
      uVar3 = __cancel(uVar1,uVar3,uVar4,(int)fRam200cc2b4,4);
      iVar2 = func_0x0c1c073c(uVar3,0);
      if (iVar2 == 0) {
        uVar1 = 0x2c6a9f3b;
        goto LAB_0c243058;
      }
      func_0x0c1f02ec(iVar2,1);
    }
    if (cRam200cc065 == '\x01') {
      func_0x0c06b0e8(6,0x2c6a9f46,0x2c6ace79,0x2c6ab788);
      uVar3 = func_0x0c0645e0(0x2c6a9f62);
      uVar4 = func_0x0c0645e0(0x2c6a9e34);
      uVar3 = __cancel(uVar1,uVar3,uVar4,(int)fRam200cc05c,5);
      iVar2 = func_0x0c1c073c(uVar3,0);
      if (iVar2 == 0) {
        uVar1 = 0x2c6a9f78;
        goto LAB_0c243058;
      }
      func_0x0c1f02ec(iVar2,1);
    }
    if (cRam200cc1b0 != '\x01') goto LAB_0c243066;
    func_0x0c06b0e8(6,0x2c6a9f82,0x2c6ace79,0x2c6ab788);
    uVar3 = func_0x0c0645e0(0x2c6a9f9d);
    uVar4 = func_0x0c0645e0(0x2c6a9e34);
    uVar1 = __cancel(uVar1,uVar3,uVar4,(int)fRam200cc1ac,6);
    iVar2 = func_0x0c1c073c(uVar1,0);
    if (iVar2 != 0) {
      func_0x0c1f02ec(iVar2,1);
      goto LAB_0c243066;
    }
    uVar1 = 0x2c6a9fb3;
  }
  else {
    func_0x0c06b0e8(6,0x2c6a9e08,0x2c6ace79,0x2c6ab788);
    uVar3 = func_0x0c0645e0(0x2c6a9e1e);
    uVar4 = func_0x0c0645e0(0x2c6a9e34);
    uVar3 = __cancel(uVar1,uVar3,uVar4,(int)fRam200cc234,0);
    uRam200cbe90 = func_0x0c3c88cc();
    iVar2 = func_0x0c1c073c(uVar3,0);
    if (iVar2 != 0) {
      func_0x0c1f02ec(iVar2,1);
      goto LAB_0c243094;
    }
    uVar1 = 0x2c6a9e4a;
  }
LAB_0c243058:
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ab788,uVar1);
LAB_0c243066:
  uRam200cbf94 = func_0x0c1deba0(uRam200cbf8c);
  func_0x0c1bba44(uRam200cbf94,1);
  func_0x0c1bba44(uRam200cbf94,0x4000);
  return;
}


