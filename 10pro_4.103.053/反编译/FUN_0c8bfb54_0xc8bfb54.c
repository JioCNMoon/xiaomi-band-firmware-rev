// FUN_0c8bfb54 @ 0xc8bfb54  (thumb)

void FUN_0c8bfb54(void)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar2;
  
  uVar1 = (uint)*(short *)(unaff_r6 + 0xe);
  if (uVar1 == 0x168) {
    uVar2 = 0;
  }
  else if (uVar1 == 0x169) {
    uVar2 = 0x3f800000;
  }
  else if ((uVar1 - 0x152 < 0x17) || (uVar1 < 0x17)) {
    uVar2 = 0x40000000;
  }
  else if (uVar1 - 0x17 < 0x2d) {
    uVar2 = 0x40400000;
  }
  else if (uVar1 - 0x44 < 0x2d) {
    uVar2 = 0x40800000;
  }
  else if (uVar1 - 0x71 < 0x2d) {
    uVar2 = 0x40a00000;
  }
  else if (uVar1 - 0x9e < 0x2d) {
    uVar2 = 0x40c00000;
  }
  else if (uVar1 - 0xcb < 0x2d) {
    uVar2 = 0x40e00000;
  }
  else if (uVar1 - 0xf8 < 0x2d) {
    uVar2 = 0x41000000;
  }
  else {
    uVar2 = 0x41100000;
    if (0x2c < uVar1 - 0x125) {
      uVar2 = 0;
    }
  }
  *(undefined4 *)(unaff_r5 + 4) = uVar2;
  return;
}


