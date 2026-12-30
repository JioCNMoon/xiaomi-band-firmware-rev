// FUN_0c16c5ac @ 0xc16c5ac  (thumb)

void FUN_0c16c5ac(uint param_1)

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


