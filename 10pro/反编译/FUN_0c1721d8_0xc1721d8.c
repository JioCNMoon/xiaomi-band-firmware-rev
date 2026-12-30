// FUN_0c1721d8 @ 0xc1721d8  (thumb)

void FUN_0c1721d8(uint param_1)

{
  if (cRam200ff4d0 == '\0') {
    uRam40200188 = uRam40200188 & 0xfffff0ff;
  }
  else {
    uRam40200188 = uRam40200188 & 0xfffff0ef | 0x10;
  }
  uRam40200188 = (param_1 & 0xf) << 8 | uRam40200188;
  return;
}


