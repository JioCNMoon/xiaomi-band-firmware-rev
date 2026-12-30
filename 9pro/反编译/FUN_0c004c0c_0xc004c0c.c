// FUN_0c004c0c @ 0xc004c0c  (thumb)

undefined4 FUN_0c004c0c(uint param_1)

{
  if (param_1 < 0xa7) {
    if (param_1 < 0x20) {
      iRam40000034 = 1 << (param_1 & 0xff);
    }
    else if (param_1 < 0x40) {
      iRam4000003c = 1 << (param_1 - 0x20 & 0xff);
    }
    else if (param_1 < 0x60) {
      iRam40000044 = 1 << (param_1 - 0x40 & 0xff);
    }
    else if (param_1 < 0x70) {
      iRam40000150 = 1 << (param_1 - 0x60 & 0xff);
    }
    else if (param_1 < 0x7b) {
      iRam40000174 = 1 << (param_1 - 0x70 & 0xff);
    }
    else if (param_1 < 0x8d) {
      iRam40080010 = 1 << (param_1 - 0x7b & 0xff);
    }
    else if (param_1 < 0x9f) {
      iRam400800d8 = 1 << (param_1 - 0x8d & 0xff);
    }
    else {
      iRam400800c8 = 1 << (param_1 - 0x9f & 0xff);
    }
    return 0;
  }
  return 1;
}


