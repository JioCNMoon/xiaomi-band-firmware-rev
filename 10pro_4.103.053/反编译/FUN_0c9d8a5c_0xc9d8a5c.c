// FUN_0c9d8a5c @ 0xc9d8a5c  (thumb)

void FUN_0c9d8a5c(uint param_1)

{
  if (param_1 < 0x20) {
    uRam40085080 = 1 << (param_1 & 0xff) | uRam40085080;
    return;
  }
  if (param_1 < 0x40) {
    uRam40085084 = 1 << (param_1 - 0x20 & 0xff) | uRam40085084;
    return;
  }
  if (param_1 < 0x50) {
    uRam40085088 = 1 << (param_1 - 0x40 & 0xff) | uRam40085088;
  }
  return;
}


