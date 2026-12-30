// FUN_0c024fb4 @ 0xc024fb4  (thumb)

void FUN_0c024fb4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = param_1 / 1000000;
  uRam40168060 = (uVar2 * 0x1e + 999) / 1000 | (uVar2 * 0xf + 1) * 0x10000;
  uRam40168064 = (uVar2 * 400 + 999) / 1000 | (uVar2 * 800 + 999) / 1000 << 0x10;
  if (param_1 < 0x2faf081) {
    iVar1 = 3;
  }
  else if (param_1 < 0x47868c1) {
    iVar1 = 2;
  }
  else {
    iVar1 = 1;
  }
  if (cRam200b25bc != '\0') {
    return;
  }
  uRam40168050 = iVar1 << 3 | uRam40168050 & 0xff9fffe7 | 0x600000;
  FUN_0c0291f0(10);
  if (cRam200b25bc != '\0') {
    return;
  }
  iVar1 = 0;
  uVar2 = uRam40168048;
  uVar3 = uRam40168050;
  while ((uRam40168058 & 0x40) == 0) {
    if (iVar1 == 0x15) {
      iVar1 = 0;
      if ((uVar2 & 0x1c00) == 0x800) {
        uVar2 = uVar2 & 0xffffe3ff | 0x400;
        uRam40168048 = uVar2;
      }
      else if ((uVar2 & 0x1c00) == 0x400) {
        bVar4 = (uVar3 & 0x18) == 8;
        if (bVar4) {
          uVar3 = uVar3 & 0xffffffe7;
        }
        uVar2 = uVar2 & 0xffffe3ff | 0x800;
        uRam40168048 = uVar2;
        if (bVar4) {
          uVar3 = uVar3 | 0x10;
          uRam40168050 = uVar3;
        }
      }
    }
    else {
      iVar1 = iVar1 + 1;
    }
    FUN_0c0291f0(100);
  }
  return;
}


