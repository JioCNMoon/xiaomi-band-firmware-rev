// FUN_0c084ed8 @ 0xc084ed8  (thumb)

undefined4 FUN_0c084ed8(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x11) {
    uVar1 = 1 << (param_1 & 0xff);
    if ((uVar1 & 0x174c7) != 0) {
      return 4;
    }
    if ((uVar1 & 0x8b38) != 0) {
      return 8;
    }
  }
  FUN_0c064b8a(0x2c5ea681,0x4ef,0);
  return 4;
}


