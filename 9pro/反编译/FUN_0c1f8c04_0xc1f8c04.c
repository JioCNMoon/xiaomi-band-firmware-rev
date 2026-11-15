//  @ 0xc1f8c04  (thumb)

void FUN_0c1f8c04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15)

{
  undefined4 uVar1;
  byte unaff_r4;
  uint uVar2;
  uint unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  undefined4 in_stack_00000040;
  undefined *in_stack_00000050;
  undefined *in_stack_00000054;
  uint in_stack_0000005c;
  
  *param_4 = unaff_r8;
  if (param_1 != 0) {
    func_0x0c1d8698();
    *unaff_r6 = unaff_r8;
  }
  FUN_0c1f7b98(0);
  if (iRam200c9928 != 0) {
    func_0x0c3cea2c();
  }
  uVar2 = (uint)unaff_r4;
  iRam200c9928 = 0;
  func_0x0c06b0e8(6,0x2c68e4a0,0x2c68e09b,0x2c690dfe);
  if (cRam200a0420 == '\0') {
    if (cRam200a03b4 != '\0') {
      uVar2 = uVar2 & 0xfb;
    }
  }
  else {
    uVar2 = uVar2 & 0xf7;
  }
  if (uVar2 == 0) {
    return;
  }
  if (unaff_r5 != 0) {
    unaff_r5 = (uint)*(ushort *)(unaff_r5 + 0x90);
  }
  func_0x0c06b0e8(6,0x2c689c8b,0x2c68e09b,0x2c690cb8);
  if ((unaff_r5 != 0) && (1 < unaff_r5 - 4)) {
    return;
  }
  func_0x0c4349c0(&param_9,0,0x50);
  param_7 = (uint)bRam200c9384;
  bRam200c9384 = bRam200c9384 + 1;
  param_7 = param_7 | 0x80000000;
  param_8 = 9;
  switch(uVar2) {
  case 1:
    param_11 = func_0x0c0645e0(0x2c68e2df);
    if (iRam200a2a80 == 1) {
      uVar1 = 0x2c68e2ee;
    }
    else {
      uVar1 = 0x2c68e300;
    }
    break;
  case 2:
    param_11 = func_0x0c0645e0(0x2c68e312);
    if (iRam200a2a7c == 1) {
      uVar1 = 0x2c68e324;
    }
    else {
      uVar1 = 0x2c68e339;
    }
    break;
  default:
    func_0x0c06b0e8(4,0x2c68e3d0,0x2c68e09b,0x2c690cb8);
    return;
  case 4:
    param_11 = func_0x0c0645e0(0x2c68e34e);
    if (iRam200a2a84 == 1) {
      uVar1 = 0x2c68e35d;
    }
    else {
      uVar1 = 0x2c68e36f;
    }
    break;
  case 7:
  case 0xb:
    param_11 = func_0x0c0645e0(0x2c68e3b7);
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
    param_11 = func_0x0c0645e0(0x2c68e381);
    if (iRam200a2a84 == 1) {
      uVar1 = 0x2c68e391;
    }
    else {
      uVar1 = 0x2c68e3a4;
    }
  }
  param_12 = func_0x0c0645e0(uVar1);
code_r0x0c1f8cc2:
  param_10 = func_0x0c0645e0(0x2c68de95);
  param_14 = 0x2c68e3f5;
  param_15 = 0x2c68e3f5;
  in_stack_00000040 = 0;
  in_stack_00000050 = &UNK_0c2791f9;
  in_stack_00000054 = &UNK_0c2782d1;
  in_stack_0000005c = uVar2;
  func_0x0c471f28(&param_7);
  return;
}


