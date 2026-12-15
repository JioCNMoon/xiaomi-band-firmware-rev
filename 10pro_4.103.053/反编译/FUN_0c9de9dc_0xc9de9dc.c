// FUN_0c9de9dc @ 0xc9de9dc  (thumb)

void FUN_0c9de9dc(uint param_1)

{
  if (cRam20128460 == '\0') {
    uRam40200188 = uRam40200188 & 0xfffff0ff;
  }
  else {
    uRam40200188 = uRam40200188 & 0xfffff0ef | 0x10;
  }
  uRam40200188 = (param_1 & 0xf) << 8 | uRam40200188;
  return;
}


