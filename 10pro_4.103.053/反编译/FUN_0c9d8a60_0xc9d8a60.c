// FUN_0c9d8a60 @ 0xc9d8a60  (thumb)

void FUN_0c9d8a60(uint param_1)

{
  if (param_1 < 0x20) {
    uRam40085080 = uRam40085080 & ~(1 << (param_1 & 0xff));
    return;
  }
  if (param_1 < 0x40) {
    uRam40085084 = uRam40085084 & ~(1 << (param_1 - 0x20 & 0xff));
    return;
  }
  if (param_1 < 0x50) {
    uRam40085088 = uRam40085088 & ~(1 << (param_1 - 0x40 & 0xff));
  }
  return;
}


