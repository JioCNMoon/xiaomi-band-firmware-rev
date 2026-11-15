//  @ 0xc1f8bf0  (thumb)

void FUN_0c1f8bf0(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint auStack_70 [2];
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_38;
  undefined *puStack_28;
  undefined *puStack_24;
  uint uStack_1c;
  
  uRam200c9984 = 0;
  if (iRam200c9d5c != 0) {
    func_0x0c1d8698();
    iRam200c9d5c = 0;
  }
  FUN_0c1f7b98(0);
  if (iRam200c9928 != 0) {
    func_0x0c3cea2c();
  }
  uVar2 = param_3 & 0xff;
  iRam200c9928 = 0;
  func_0x0c06b0e8(6,0x2c68e4a0,0x2c68e09b,0x2c690dfe,uVar2);
  if (cRam200a0420 == '\0') {
    if (cRam200a03b4 != '\0') {
      uVar2 = param_3 & 0xfb;
    }
  }
  else {
    uVar2 = param_3 & 0xf7;
  }
  if (uVar2 == 0) {
    return;
  }
  if (param_1 != 0) {
    param_1 = (uint)*(ushort *)(param_1 + 0x90);
  }
  func_0x0c06b0e8(6,0x2c689c8b,0x2c68e09b,0x2c690cb8,param_1);
  if ((param_1 != 0) && (1 < param_1 - 4)) {
    return;
  }
  func_0x0c4349c0(auStack_68,0,0x50);
  auStack_70[0] = (uint)bRam200c9384;
  bRam200c9384 = bRam200c9384 + 1;
  auStack_70[0] = auStack_70[0] | 0x80000000;
  auStack_70[1] = 9;
  switch(uVar2) {
  case 1:
    uStack_60 = func_0x0c0645e0(0x2c68e2df);
    if (iRam200a2a80 == 1) {
      uVar1 = 0x2c68e2ee;
    }
    else {
      uVar1 = 0x2c68e300;
    }
    break;
  case 2:
    uStack_60 = func_0x0c0645e0(0x2c68e312);
    if (iRam200a2a7c == 1) {
      uVar1 = 0x2c68e324;
    }
    else {
      uVar1 = 0x2c68e339;
    }
    break;
  default:
    func_0x0c06b0e8(4,0x2c68e3d0,0x2c68e09b,0x2c690cb8,uVar2);
    return;
  case 4:
    uStack_60 = func_0x0c0645e0(0x2c68e34e);
    if (iRam200a2a84 == 1) {
      uVar1 = 0x2c68e35d;
    }
    else {
      uVar1 = 0x2c68e36f;
    }
    break;
  case 7:
  case 0xb:
    uStack_60 = func_0x0c0645e0(0x2c68e3b7);
    if (iRam200a2a78 == 2) {
      uVar1 = 0x2c68e3aa;
    }
    else if (iRam200a2a78 == 3) {
      uVar1 = 0x2c68e3c3;
    }
    else {
      if (iRam200a2a78 != 1) goto code_r0x0c1f8cc2;
      uVar1 = 0x2c68e397;
    }
    break;
  case 8:
    uStack_60 = func_0x0c0645e0(0x2c68e381);
    if (iRam200a2a84 == 1) {
      uVar1 = 0x2c68e391;
    }
    else {
      uVar1 = 0x2c68e3a4;
    }
  }
  uStack_5c = func_0x0c0645e0(uVar1);
code_r0x0c1f8cc2:
  uStack_64 = func_0x0c0645e0(0x2c68de95);
  uStack_54 = 0x2c68e3f5;
  uStack_50 = 0x2c68e3f5;
  uStack_38 = 0;
  puStack_28 = &UNK_0c2791f9;
  puStack_24 = &UNK_0c2782d1;
  uStack_1c = uVar2;
  func_0x0c471f28(auStack_70);
  return;
}


