//  @ 0xc22fce0  (thumb)

void FUN_0c22fce0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = iRam200a4200;
  if (iRam200a4200 != 0) {
    iVar1 = *(int *)(iRam200a4200 + 4);
  }
  iRam200a41fc = func_0x0c1debbc(iVar1);
  FUN_0c22fc80(0);
  func_0x0c2eee14(iRam200a41fc,0x200c90b8,0xff,0);
  if (param_1 == 0) {
    if (iRam200cbb74 != 0) {
      func_0x0c3cea2c();
      iRam200cbb74 = 0;
    }
    func_0x0c1c2784(uRam200a41f4);
    func_0x0c1c2784(uRam200a4204);
    func_0x0c1bbaba(iRam200a4200,1);
    func_0x0c1e17d8(iRam200a4200,0x2c699b6b);
    func_0x0c1bafe2(iRam200a4200,2,0,0x5d);
    iVar1 = iRam200a41f8;
    uVar2 = func_0x0c0645e0(0x2c6a1d5f);
    func_0x0c1e3e08(iVar1,uVar2);
    func_0x0c1bc8b8(iRam200a41f8,iRam200a4200,0xe,0,0x10);
    iVar1 = iRam200a41fc;
    uVar2 = func_0x0c0645e0(0x2c6a1d72);
    func_0x0c1e3e08(iVar1,uVar2);
    func_0x0c1baf58(iRam200a41fc,0x12a,0x27d1);
    func_0x0c1e44d8(iRam200a41fc,0);
    func_0x0c1bc8b8(iRam200a41fc,iRam200a41f8,0xe,0,4);
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c06b0e8(6,0x2c6a1d7c,0x2c6b6236,0x2c6a4861);
    func_0x0c1baf58(iRam200a41f8,0x27d1);
    func_0x0c1baf58(iRam200a41fc,0x27d1);
    iVar1 = iRam200a41f8;
    uVar2 = func_0x0c0645e0(0x2c6a1da1);
    func_0x0c1e3e08(iVar1,uVar2);
    iVar1 = iRam200a41fc;
    uVar2 = func_0x0c0645e0(0x2c6a1db7);
    func_0x0c1e3e08(iVar1,uVar2);
    func_0x0c2eee14(iRam200a41f8,0x200c90c0,0xff,0);
    func_0x0c1bc880(iRam200a41f8);
    iVar1 = iRam200a41f8;
    iVar3 = (int)(short)((*(short *)(iRam200a41f8 + 0x18) + 1) - *(short *)(iRam200a41f8 + 0x14));
    func_0x0c06b0e8(6,0x2c6a1dc9,0x2c6b6236,0x2c6a4777,iVar3);
    if (iVar3 < 0x127) {
      uVar2 = 0x200c90c0;
    }
    else {
      func_0x0c2eee14(iVar1,0x200c90b8,0xff,0);
      func_0x0c1bc880(iVar1);
      iVar3 = (int)(short)((*(short *)(iVar1 + 0x18) + 1) - *(short *)(iVar1 + 0x14));
      func_0x0c06b0e8(6,0x2c6a1de6,0x2c6b6236,0x2c6a4777,iVar3);
      if (iVar3 < 0x127) {
        uVar2 = 0x200c90b8;
      }
      else {
        func_0x0c2eee14(iVar1,0x200cbaac,0xff,0);
        func_0x0c1bc880(iVar1);
        iVar3 = (int)(short)((*(short *)(iVar1 + 0x18) + 1) - *(short *)(iVar1 + 0x14));
        func_0x0c06b0e8(6,0x2c6a1e03,0x2c6b6236,0x2c6a4777,iVar3);
        if (iVar3 < 0x127) {
          uVar2 = 0x200cbaac;
        }
        else {
          func_0x0c2eee14(iVar1,0x200ca520,0xff,0);
          func_0x0c1bc880(iVar1);
          iVar3 = (int)(short)((*(short *)(iVar1 + 0x18) + 1) - *(short *)(iVar1 + 0x14));
          func_0x0c06b0e8(6,0x2c6a1e20,0x2c6b6236,0x2c6a4777,iVar3);
          if (iVar3 < 0x127) {
            uVar2 = 0x200ca520;
          }
          else {
            func_0x0c2eee14(iVar1,0x200cbaa4,0xff,0);
            func_0x0c1bc880(iVar1);
            iVar3 = (int)(short)((*(short *)(iVar1 + 0x18) + 1) - *(short *)(iVar1 + 0x14));
            func_0x0c06b0e8(6,0x2c6a1e3d,0x2c6b6236,0x2c6a4777,iVar3);
            if (iVar3 < 0x127) {
              uVar2 = 0x200cbaa4;
            }
            else {
              func_0x0c2eee14(iVar1,0x200c9cac,0xff,0);
              func_0x0c1bc880(iVar1);
              iVar3 = (int)(short)((*(short *)(iVar1 + 0x18) + 1) - *(short *)(iVar1 + 0x14));
              func_0x0c06b0e8(6,0x2c6a1e5a,0x2c6b6236,0x2c6a4777,iVar3);
              if (iVar3 < 0x127) {
                uVar2 = 0x200c9cac;
              }
              else {
                func_0x0c2eee14(iVar1,0x200c9ca4,0xff,0);
                func_0x0c1bc880(iVar1);
                uVar2 = 0x200c9ca4;
              }
            }
          }
        }
      }
    }
    func_0x0c2eee14(iRam200a41fc,uVar2,0xff,0);
    func_0x0c1bc880(iRam200a41fc);
    if (((short)((*(short *)(iRam200a41f8 + 0x18) + 1) - *(short *)(iRam200a41f8 + 0x14)) < 0x127)
       && ((short)((*(short *)(iRam200a41fc + 0x18) + 1) - *(short *)(iRam200a41fc + 0x14)) < 0x127)
       ) {
      uVar2 = 0x18;
    }
    else {
      func_0x0c1baf58(iRam200a41f8,0x126,0x27d1);
      func_0x0c1baf58(iRam200a41fc,0x126,0x27d1);
      func_0x0c1e44d8(iRam200a41f8,0);
      func_0x0c1e44d8(iRam200a41fc,0);
      func_0x0c1bc880(iRam200a41f8);
      func_0x0c1bc880(iRam200a41fc);
      uVar2 = 10;
    }
    func_0x0c1bc8b8(iRam200a41f8,uRam200a4204,0xe,0,uVar2);
    func_0x0c1bc8b8(iRam200a41fc,iRam200a41f8,0xe,0,4);
    uVar2 = 0xff999999;
  }
  func_0x0c1c303a(iRam200a41f8,uVar2,0);
  func_0x0c1c303a(iRam200a41fc,0xff999999,0);
  func_0x0c1c308a(iRam200a41f8,2,0);
  func_0x0c1c308a(iRam200a41fc,2,0);
  return;
}


