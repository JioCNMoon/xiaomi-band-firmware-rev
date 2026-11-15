//  @ 0xc435d2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c435d2c(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 unaff_r4;
  int unaff_r7;
  
  switch(in_r3) {
  case 0:
    uVar1 = func_0x0c0645e0(0x2c68e2df);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    if (iRam200a2a80 == 0) {
      uVar1 = 0x2c68e300;
    }
    else {
      uVar1 = 0x2c68e2ee;
    }
    break;
  case 1:
    uVar1 = func_0x0c0645e0(FUN_0c435e26);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    if (iRam200a2a7c == 1) {
      uVar1 = 0x2c68e324;
    }
    else {
      uVar1 = 0x2c68e339;
    }
    break;
  default:
    func_0x0c06b0e8(4,0x2c68e3d0,0x2c68e09b,0x2c76fc64);
    return;
  case 3:
    uVar1 = func_0x0c0645e0(0x2c68e34e);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    if (iRam200a2a84 == 1) {
      uVar1 = 0x2c68e35d;
    }
    else {
      uVar1 = 0x2c68e36f;
    }
    break;
  case 6:
  case 10:
    uVar1 = func_0x0c0645e0(0x2c68e3b7);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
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
  case 7:
    uVar1 = func_0x0c0645e0(0x2c68e381);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    if (iRam200a2a84 == 1) {
      uVar1 = 0x2c68e391;
    }
    else {
      uVar1 = 0x2c68e3a4;
    }
  }
  uVar1 = func_0x0c0645e0(uVar1);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
code_r0x0c435d56:
  uVar1 = func_0x0c0645e0(0x2c68de95);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2c68e3f5;
  *(undefined4 *)(unaff_r7 + 0x20) = 0x2c68e3f5;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined **)(unaff_r7 + 0x48) = &UNK_0c2791f9;
  *(undefined4 *)(unaff_r7 + 0x54) = unaff_r4;
  *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c2782d1;
  func_0x0c471f28();
  return;
}


