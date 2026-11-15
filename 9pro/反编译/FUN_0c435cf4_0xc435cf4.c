//  @ 0xc435cf4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c435cf4(undefined4 param_1)

{
  undefined4 uVar1;
  uint auStack_68 [2];
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_30;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined4 uStack_14;
  
  func_0x0c06b0e8(6,0x2c689c8b,0x2c68e09b,0x2c76fc64,0);
  func_0x0c4349c0(auStack_60,0,0x50);
  auStack_68[0] = (uint)bRam200c9384;
  bRam200c9384 = bRam200c9384 + 1;
  auStack_68[0] = auStack_68[0] | 0x80000000;
  auStack_68[1] = 9;
  switch(param_1) {
  case 1:
    uStack_58 = func_0x0c0645e0(0x2c68e2df);
    if (iRam200a2a80 == 0) {
      uVar1 = 0x2c68e300;
    }
    else {
      uVar1 = 0x2c68e2ee;
    }
    break;
  case 2:
    uStack_58 = func_0x0c0645e0(FUN_0c435e26);
    if (iRam200a2a7c == 1) {
      uVar1 = 0x2c68e324;
    }
    else {
      uVar1 = 0x2c68e339;
    }
    break;
  default:
    func_0x0c06b0e8(4,0x2c68e3d0,0x2c68e09b,0x2c76fc64,param_1);
    return;
  case 4:
    uStack_58 = func_0x0c0645e0(0x2c68e34e);
    if (iRam200a2a84 == 1) {
      uVar1 = 0x2c68e35d;
    }
    else {
      uVar1 = 0x2c68e36f;
    }
    break;
  case 7:
  case 0xb:
    uStack_58 = func_0x0c0645e0(0x2c68e3b7);
    if (iRam200a2a78 == 2) {
      uVar1 = 0x2c68e3aa;
    }
    else if (iRam200a2a78 == 3) {
      uVar1 = 0x2c68e3c3;
    }
    else {
      if (iRam200a2a78 != 1) goto code_r0x0c435d56;
      uVar1 = 0x2c68e397;
    }
    break;
  case 8:
    uStack_58 = func_0x0c0645e0(0x2c68e381);
    if (iRam200a2a84 == 1) {
      uVar1 = 0x2c68e391;
    }
    else {
      uVar1 = 0x2c68e3a4;
    }
  }
  uStack_54 = func_0x0c0645e0(uVar1);
code_r0x0c435d56:
  uStack_5c = func_0x0c0645e0(0x2c68de95);
  uStack_4c = 0x2c68e3f5;
  uStack_48 = 0x2c68e3f5;
  uStack_30 = 0;
  puStack_20 = &UNK_0c2791f9;
  puStack_1c = &UNK_0c2782d1;
  uStack_14 = param_1;
  func_0x0c471f28(auStack_68);
  return;
}


