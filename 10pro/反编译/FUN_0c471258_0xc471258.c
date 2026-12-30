// FUN_0c471258 @ 0xc471258  (thumb)

void FUN_0c471258(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (iRam200d11dc != 0) {
    func_0x0c4c8de8(iRam200d11dc);
    iRam200d11dc = 0;
  }
  iRam200d11dc = func_0x0c4c8f30(uRam200d11d0);
  FUN_0c46bc20(0);
  FUN_0c3ff898(iRam200d11dc,0x2010ce2c,0xff,0);
  if (param_1 == 2) {
    if (iRam20111020 != 0) {
      FUN_0c9ae908();
      iRam20111020 = 0;
    }
    if (iRam200d11e8 != 0) {
      func_0x0c4c8c08();
      iRam200d11e8 = 0;
    }
    func_0x0c4c8de8(uRam200d11d4);
    uRam200d11d4 = 0;
    func_0x0c4c8de8(uRam200d11e4);
    uRam200d11e4 = 0;
    func_0x0c4c91b0(uRam200d11e0,1);
    func_0x0c4c7fa0(uRam200d11e0,0x2cba0190);
    func_0x0c4c9188(uRam200d11e0,2,0,0x24);
    uVar2 = uRam200d11d8;
    uVar1 = FUN_0c125c38(0x2cba020c);
    func_0x0c4c9490(uVar2,uVar1);
    FUN_0c3ff898(uRam200d11d8,0x2010d06c,0xff,0);
    func_0x0c4c8ef0(uRam200d11d8,uRam200d11e0,0xe,0,0x18);
    uVar2 = iRam200d11dc;
    uVar1 = FUN_0c125c38(0x2cba021c);
    func_0x0c4c9490(uVar2,uVar1);
    func_0x0c4c8628(iRam200d11dc,0x144,0x200007d1);
    func_0x0c4c8bf8(iRam200d11dc,0);
    func_0x0c4c8830(iRam200d11dc,2,0);
    func_0x0c4c8ef0(iRam200d11dc,uRam200d11d8,0xe,0,8);
    func_0x0c4c8a70(uRam200d11d8,0xffffff,0);
LAB_0c471362:
    func_0x0c4c8a70(iRam200d11dc,0xe5e5e5,0);
    uVar2 = uRam200d11d0;
    uVar1 = FUN_0c125c38(0x2cba0234);
    uVar2 = FUN_0c4711c8(uVar2,uVar1);
    func_0x0c4c83f0(uVar2,&UNK_0c53119d,7,0);
    func_0x0c4c8ef0(uVar2,iRam200d11dc,0xe,0,0x18);
    return;
  }
  if (param_1 == 0) {
    if (iRam20111020 != 0) {
      FUN_0c9ae908();
      iRam20111020 = 0;
    }
    func_0x0c4c8de8(uRam200d11d4);
    uRam200d11d4 = 0;
    func_0x0c4c8de8(uRam200d11e4);
    uRam200d11e4 = 0;
    func_0x0c4c91b0(uRam200d11e0,1);
    func_0x0c4c7fa0(uRam200d11e0,0x2cba0190);
    func_0x0c4c9188(uRam200d11e0,2,0,0x24);
    uVar2 = uRam200d11d8;
    uVar1 = FUN_0c125c38(0x2cba0240);
    func_0x0c4c9490(uVar2,uVar1);
    FUN_0c3ff898(uRam200d11d8,0x2010d06c,0xff,0);
    func_0x0c4c8ef0(uRam200d11d8,uRam200d11e0,0xe,0,0x18);
    uVar2 = iRam200d11dc;
    uVar1 = FUN_0c125c38(0x2cba0254);
    func_0x0c4c9490(uVar2,uVar1);
    func_0x0c4c8628(iRam200d11dc,0x144,0x200007d1);
    func_0x0c4c8bf8(iRam200d11dc,0);
    func_0x0c4c8830(iRam200d11dc,2,0);
    func_0x0c4c8ef0(iRam200d11dc,uRam200d11d8,0xe,0,8);
    func_0x0c4c8a70(uRam200d11d8,0xffffff,0);
    goto LAB_0c471362;
  }
  FUN_0c130d20(6,0x2cba0260,0x2cb60da8,0x2cd22394);
  func_0x0c4c8628(uRam200d11d8,0x200007d1);
  func_0x0c4c8628(iRam200d11dc,0x200007d1);
  uVar2 = uRam200d11d8;
  uVar1 = FUN_0c125c38(0x2cba0288);
  func_0x0c4c9490(uVar2,uVar1);
  uVar2 = iRam200d11dc;
  uVar1 = FUN_0c125c38(0x2cba02a0);
  func_0x0c4c9490(uVar2,uVar1);
  FUN_0c3ff898(uRam200d11d8,0x2010ce2c,0xff,0);
  func_0x0c4c8090(uRam200d11d8);
  uVar2 = uRam200d11d8;
  iVar3 = func_0x0c4c8100(uRam200d11d8);
  FUN_0c130d20(6,0x2cba02b4,0x2cb60da8,0x2cd22370,iVar3);
  if (iVar3 < 0x127) {
    uVar2 = 0x2010ce2c;
  }
  else {
    FUN_0c3ff898(uVar2,0x2010ce74,0xff,0);
    func_0x0c4c8090(uVar2);
    iVar3 = func_0x0c4c8100(uVar2);
    FUN_0c130d20(6,0x2cba02d4,0x2cb60da8,0x2cd22370,iVar3);
    if (iVar3 < 0x127) {
      uVar2 = 0x2010ce74;
    }
    else {
      FUN_0c3ff898(uVar2,0x2010ce68,0xff,0);
      func_0x0c4c8090(uVar2);
      iVar3 = func_0x0c4c8100(uVar2);
      FUN_0c130d20(6,0x2cba02f4,0x2cb60da8,0x2cd22370,iVar3);
      if (iVar3 < 0x127) {
        uVar2 = 0x2010ce68;
      }
      else {
        FUN_0c3ff898(uVar2,0x2010ce5c,0xff,0);
        func_0x0c4c8090(uVar2);
        iVar3 = func_0x0c4c8100(uVar2);
        FUN_0c130d20(6,0x2cba0314,0x2cb60da8,0x2cd22370,iVar3);
        if (iVar3 < 0x127) {
          uVar2 = 0x2010ce5c;
        }
        else {
          FUN_0c3ff898(uVar2,0x2010ce50,0xff,0);
          func_0x0c4c8090(uVar2);
          iVar3 = func_0x0c4c8100(uVar2);
          FUN_0c130d20(6,0x2cba0334,0x2cb60da8,0x2cd22370,iVar3);
          if (iVar3 < 0x127) {
            uVar2 = 0x2010ce50;
          }
          else {
            FUN_0c3ff898(uVar2,0x2010ce44,0xff,0);
            func_0x0c4c8090(uVar2);
            iVar3 = func_0x0c4c8100(uVar2);
            FUN_0c130d20(6,0x2cba0354,0x2cb60da8,0x2cd22370,iVar3);
            if (iVar3 < 0x127) {
              uVar2 = 0x2010ce44;
            }
            else {
              FUN_0c3ff898(uVar2,0x2010ce38,0xff,0);
              func_0x0c4c8090(uVar2);
              uVar2 = 0x2010ce38;
            }
          }
        }
      }
    }
  }
  FUN_0c3ff898(iRam200d11dc,uVar2,0xff,0);
  func_0x0c4c8090(iRam200d11dc);
  uVar4 = FUN_0c3fb858();
  if (uVar4 < 0x1e) {
    if ((int)((0x25060200U >> (uVar4 & 0xff)) << 0x1f) < 0) {
      FUN_0c3ff898(uRam200d11d8,0x2010ce74,0xff,0);
      FUN_0c3ff898(iRam200d11dc,0x2010ce74,0xff,0);
    }
    else if ((uVar4 == 3) || (uVar4 == 0x1c)) goto LAB_0c4716c8;
  }
  else if ((uVar4 & 0xdf) == 3) {
LAB_0c4716c8:
    FUN_0c3ff898(uRam200d11d8,0x2010ce68,0xff,0);
    FUN_0c3ff898(iRam200d11dc,0x2010ce68,0xff,0);
  }
  func_0x0c4c8090(uRam200d11d8);
  func_0x0c4c8090(iRam200d11dc);
  iVar3 = func_0x0c4c8100(uRam200d11d8);
  iVar5 = func_0x0c4c8100(iRam200d11dc);
  if ((iVar3 < 0x131) && (iVar5 < 0x131)) {
    uVar2 = 0x18;
    goto LAB_0c471662;
  }
  func_0x0c4c8628(uRam200d11d8,0x130,0x200007d1);
  func_0x0c4c8628(iRam200d11dc,0x130,0x200007d1);
  func_0x0c4c8bf8(uRam200d11d8,0);
  func_0x0c4c8bf8(iRam200d11dc,0);
  if (uVar4 == 6) {
    uVar2 = 0x50;
LAB_0c471642:
    func_0x0c4c8628(iRam200d11dc,0x130,uVar2);
    func_0x0c4c8bf8(iRam200d11dc,1);
  }
  else {
    if ((uVar4 == 3) || (uVar4 == 0x1c)) {
      uVar2 = 0x28;
      goto LAB_0c471642;
    }
    if (uVar4 == 0x19) {
      uVar2 = 0x4a;
      goto LAB_0c471642;
    }
  }
  func_0x0c4c8090(uRam200d11d8);
  func_0x0c4c8090(iRam200d11dc);
  uVar2 = 10;
LAB_0c471662:
  func_0x0c4c8ef0(uRam200d11d8,uRam200d11e4,0xe,0,uVar2);
  func_0x0c4c8ef0(iRam200d11dc,uRam200d11d8,0xe,0,4);
  func_0x0c4c8a70(uRam200d11d8,0xe5e5e5,0);
  func_0x0c4c8a70(iRam200d11dc,0xe5e5e5,0);
  func_0x0c4c8830(uRam200d11d8,2,0);
  func_0x0c4c8830(iRam200d11dc,2,0);
  return;
}


