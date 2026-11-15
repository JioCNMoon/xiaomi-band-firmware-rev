//  @ 0xc1f86cc  (thumb)

void FUN_0c1f86cc(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(uint *)(unaff_r7 + 8) = param_4 | 0x80000000;
  *(undefined4 *)(unaff_r7 + 0xc) = 9;
  *param_3 = (char)param_4 + '\x01';
  switch(unaff_r5) {
  case 1:
    uVar1 = func_0x0c0645e0(0x2c68e2df);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    if (iRam200a2a80 == 1) {
      uVar1 = 0x2c68e2ee;
    }
    else {
      uVar1 = 0x2c68e300;
    }
    break;
  case 2:
    uVar1 = func_0x0c0645e0(0x2c68e312);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    if (iRam200a2a7c == 1) {
      uVar1 = 0x2c68e324;
    }
    else {
      uVar1 = 0x2c68e339;
    }
    break;
  default:
    func_0x0c06b0e8(4,0x2c68e3d0,0x2c68e09b,0x2c690b5d);
    goto LAB_0c1f83ba;
  case 4:
    uVar1 = func_0x0c0645e0(0x2c68e34e);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    if (iRam200a2a84 == 1) {
      uVar1 = 0x2c68e35d;
    }
    else {
      uVar1 = 0x2c68e36f;
    }
    break;
  case 7:
  case 0xb:
    uVar1 = func_0x0c0645e0(0x2c68e3b7);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    if (iRam200a2a78 == 2) {
      uVar1 = 0x2c68e3aa;
      break;
    }
    if (iRam200a2a78 == 3) {
      uVar1 = 0x2c68e3c3;
      break;
    }
    if (iRam200a2a78 == 1) {
      uVar1 = 0x2c68e397;
      break;
    }
    goto code_r0x0c1f871c;
  case 8:
    uVar1 = func_0x0c0645e0(0x2c68e381);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    if (iRam200a2a84 == 1) {
      uVar1 = 0x2c68e391;
    }
    else {
      uVar1 = 0x2c68e3a4;
    }
  }
  uVar1 = func_0x0c0645e0(uVar1);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
code_r0x0c1f871c:
  uVar1 = func_0x0c0645e0(0x2c68de95);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x24) = 0x2c68e3f5;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x2c68e3f5;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c2791f9;
  *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r5;
  *(undefined **)(unaff_r7 + 0x54) = &UNK_0c2782d1;
  func_0x0c471f28(unaff_r7 + 8);
LAB_0c1f83ba:
  func_0x0c06b0e8(6,0x2c68e426,0x2c68e09b,0x2c690e12);
  return;
}


