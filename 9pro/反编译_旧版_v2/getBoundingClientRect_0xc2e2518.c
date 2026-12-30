// getBoundingClientRect @ 0xc2e2518  (thumb)

void getBoundingClientRect(void)

{
  uRam200d06c0 = uRam200d06c0 + 1;
  if (cRam200d06b8 != '\0') {
    *(byte *)(iRam200d06bc + 0x14) = *(byte *)(iRam200d06bc + 0x14) | 1;
    FUN_0c2dd6f0(6,1);
    FUN_0c2dd6ca(3);
    func_0x0c06b0e8(6,0x2c6e68d3,0x2c6e6851,0x2c6e8447);
  }
  if ((4 < uRam200d06c0) && (cRam200d06b8 == '\0')) {
    *(byte *)(iRam200d06bc + 0x14) = *(byte *)(iRam200d06bc + 0x14) | 1;
    FUN_0c2dd6f0(6);
    FUN_0c2dd6ca(3);
    func_0x0c06b0e8(6,0x2c6e68d3,0x2c6e6851,0x2c6e8447);
  }
  return;
}


