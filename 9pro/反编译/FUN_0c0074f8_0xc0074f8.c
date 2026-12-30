// FUN_0c0074f8 @ 0xc0074f8  (thumb)

void FUN_0c0074f8(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar1 = 0;
  uVar3 = uRam40168048;
  uVar4 = uRam40168050;
  while ((uRam40168058 & 0x40) == 0) {
    if (uVar1 < 0x15) {
      uVar1 = uVar1 + 1;
    }
    else {
      uVar2 = (uVar3 << 0x13) >> 0x1d;
      uVar1 = 0;
      if (uVar2 == 2) {
        uVar3 = uVar3 & 0xffffe3ff | 0x400;
        uRam40168048 = uVar3;
      }
      else if (uVar2 == 1) {
        bVar5 = (uVar4 << 0x1b) >> 0x1e == 1;
        if (bVar5) {
          uVar4 = uVar4 & 0xffffffe7;
        }
        uVar3 = uVar3 & 0xffffe3ff | 0x800;
        uRam40168048 = uVar3;
        if (bVar5) {
          uVar4 = uVar4 | 0x10;
          uRam40168050 = uVar4;
        }
      }
    }
    w11xx_check_dataready(100);
  }
  return;
}


