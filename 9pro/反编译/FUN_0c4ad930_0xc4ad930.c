// FUN_0c4ad930 @ 0xc4ad930  (thumb)

void FUN_0c4ad930(uint param_1)

{
  if (cRam200eaa74 == '\0') {
    uRam40200188 = uRam40200188 & 0xfffff0ff;
  }
  else {
    uRam40200188 = uRam40200188 & 0xfffff0ef | 0x10;
  }
  uRam40200188 = (param_1 & 0xf) << 8 | uRam40200188;
  return;
}


