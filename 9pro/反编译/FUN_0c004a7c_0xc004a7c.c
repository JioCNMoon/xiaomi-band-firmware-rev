// FUN_0c004a7c @ 0xc004a7c  (thumb)

undefined4 FUN_0c004a7c(uint param_1)

{
  if (param_1 < 0x9f) {
    if (param_1 < 0x20) {
      iRam40000000 = 1 << (param_1 & 0xff);
    }
    else if (param_1 < 0x40) {
      iRam40000008 = 1 << (param_1 - 0x20 & 0xff);
    }
    else if (param_1 < 0x60) {
      iRam40000010 = 1 << (param_1 - 0x40 & 0xff);
    }
    else if (param_1 < 0x70) {
      iRam40000140 = 1 << (param_1 - 0x60 & 0xff);
    }
    else if (param_1 < 0x7b) {
      iRam40000168 = 1 << (param_1 - 0x70 & 0xff);
    }
    else if (param_1 < 0x8d) {
      iRam40080040 = 1 << (param_1 - 0x7b & 0xff);
    }
    else {
      iRam400800e0 = 1 << (param_1 - 0x8d & 0xff);
    }
    return 0;
  }
  return 1;
}


