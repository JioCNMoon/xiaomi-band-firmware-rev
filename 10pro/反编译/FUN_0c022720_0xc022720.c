// FUN_0c022720 @ 0xc022720  (thumb)

undefined4 FUN_0c022720(uint param_1)

{
  if (param_1 < 0xa7) {
    if (param_1 < 0x20) {
      iRam40000038 = 1 << (param_1 & 0xff);
    }
    else if (param_1 < 0x40) {
      iRam40000040 = 1 << (param_1 - 0x20 & 0xff);
    }
    else if (param_1 < 0x60) {
      iRam40000048 = 1 << (param_1 - 0x40 & 0xff);
    }
    else if (param_1 < 0x70) {
      iRam40000154 = 1 << (param_1 - 0x60 & 0xff);
    }
    else if (param_1 < 0x7b) {
      iRam40000178 = 1 << (param_1 - 0x70 & 0xff);
    }
    else if (param_1 < 0x8d) {
      iRam40080014 = 1 << (param_1 - 0x7b & 0xff);
    }
    else if (param_1 < 0x9f) {
      iRam400800dc = 1 << (param_1 - 0x8d & 0xff);
    }
    else {
      iRam400800cc = 1 << (param_1 - 0x9f & 0xff);
    }
    return 0;
  }
  return 1;
}


