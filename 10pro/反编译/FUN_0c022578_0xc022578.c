// FUN_0c022578 @ 0xc022578  (thumb)

undefined4 FUN_0c022578(uint param_1)

{
  if (param_1 < 0x9f) {
    if (param_1 < 0x20) {
      iRam40000004 = 1 << (param_1 & 0xff);
    }
    else if (param_1 < 0x40) {
      iRam4000000c = 1 << (param_1 - 0x20 & 0xff);
    }
    else if (param_1 < 0x60) {
      iRam40000014 = 1 << (param_1 - 0x40 & 0xff);
    }
    else if (param_1 < 0x70) {
      iRam40000144 = 1 << (param_1 - 0x60 & 0xff);
    }
    else if (param_1 < 0x7b) {
      iRam4000016c = 1 << (param_1 - 0x70 & 0xff);
    }
    else if (param_1 < 0x8d) {
      iRam40080044 = 1 << (param_1 - 0x7b & 0xff);
    }
    else {
      iRam400800e4 = 1 << (param_1 - 0x8d & 0xff);
    }
    return 0;
  }
  return 1;
}


