// FUN_0c7a0a58 @ 0xc7a0a58  (thumb)

undefined4 FUN_0c7a0a58(uint param_1)

{
  uint uVar1;
  
  if ((param_1 & 3) == 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  if (param_1 < 0x3b) {
    if (param_1 < 0x1d) {
      if (param_1 == 1) {
        return 0;
      }
      if (param_1 - 5 < 0x15) {
        uVar1 = 1 << (param_1 - 5 & 0xff);
        if ((uVar1 & 0x100001) != 0) {
          return 4;
        }
        if ((uVar1 & 0x11000) != 0) {
          return 2;
        }
        if ((uVar1 & 0x110) != 0) {
          return 1;
        }
      }
    }
    else {
      uVar1 = 1 << (param_1 - 0x1d & 0xff);
      if ((uVar1 & 0x20010110) != 0) {
        return 8;
      }
      if ((uVar1 & 0x2001001) != 0) {
        return 4;
      }
      if (param_1 == 0x31) {
        return 1;
      }
    }
  }
  FUN_0c7a07b0(2,0x2cc881c8,0x2cc881b8,0x90);
  return 0;
}


