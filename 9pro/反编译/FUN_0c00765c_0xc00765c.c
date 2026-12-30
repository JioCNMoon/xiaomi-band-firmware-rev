// FUN_0c00765c @ 0xc00765c  (thumb)

void FUN_0c00765c(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar3 = param_1 / 1000000;
  uRam40168060 = (uVar3 * 0x1e + 999) / 1000 | (uVar3 * 0xf + 1) * 0x10000;
  uRam40168064 = (uVar3 * 400 + 999) / 1000 | (uVar3 * 800 + 999) / 1000 << 0x10;
  if (param_1 < 0x2faf081) {
    iVar1 = 3;
  }
  else if (param_1 < 0x47868c1) {
    iVar1 = 2;
  }
  else {
    iVar1 = 1;
  }
  if (cRam20082ac5 != '\0') {
    return;
  }
  uRam40168050 = iVar1 << 3 | uRam40168050 & 0xff9fffe7 | 0x600000;
  w11xx_check_dataready(10);
  if (cRam20082ac5 != '\0') {
    return;
  }
  uVar3 = 0;
  uVar4 = uRam40168048;
  uVar5 = uRam40168050;
  while ((uRam40168058 & 0x40) == 0) {
    if (uVar3 < 0x15) {
      uVar3 = uVar3 + 1;
    }
    else {
      uVar2 = (uVar4 << 0x13) >> 0x1d;
      uVar3 = 0;
      if (uVar2 == 2) {
        uVar4 = uVar4 & 0xffffe3ff | 0x400;
        uRam40168048 = uVar4;
      }
      else if (uVar2 == 1) {
        bVar6 = (uVar5 << 0x1b) >> 0x1e == 1;
        if (bVar6) {
          uVar5 = uVar5 & 0xffffffe7;
        }
        uVar4 = uVar4 & 0xffffe3ff | 0x800;
        uRam40168048 = uVar4;
        if (bVar6) {
          uVar5 = uVar5 | 0x10;
          uRam40168050 = uVar5;
        }
      }
    }
    w11xx_check_dataready(100);
  }
  return;
}


