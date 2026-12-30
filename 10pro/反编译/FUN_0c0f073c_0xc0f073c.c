// FUN_0c0f073c @ 0xc0f073c  (thumb)

undefined4 FUN_0c0f073c(uint param_1)

{
  uint uVar1;
  
  if (param_1 - 4 < 2) {
    return 0xfffffffe;
  }
  if (param_1 != 8) {
    FUN_0c130d20(3,0x2cb25790,0x2ccbedb8);
    if (0xd < param_1) {
      if (param_1 - 0xe < 6) {
        switch(param_1) {
        case 0xf:
          return 0xffffff92;
        case 0x10:
          return 0xffffffff;
        case 0x11:
          return 0xfffffff4;
        case 0x12:
          return 0xffffff78;
        case 0x13:
          goto LAB_0c0f07ae;
        default:
          return 0xfffffffb;
        }
      }
      return 0xfffffff2;
    }
    if (param_1 < 6) {
      if ((param_1 & 0xfd) != 0) {
        return 0xfffffffb;
      }
      return 0xfffffff2;
    }
    uVar1 = 1 << (param_1 & 0xff);
    if ((uVar1 & 0x3a40) != 0) {
LAB_0c0f07ae:
      return 0xffffffea;
    }
    if ((uVar1 & 0x480) != 0) {
      return 0xffffffff;
    }
    if (param_1 != 8) {
      return 0xfffffff2;
    }
  }
  return 0xffffffef;
}


