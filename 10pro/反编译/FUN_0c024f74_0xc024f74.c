// FUN_0c024f74 @ 0xc024f74  (thumb)

void FUN_0c024f74(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uRam40168050 = (param_1 & 3) << 3 | uRam40168050 & 0xff9fffe7 | 0x600000;
  FUN_0c0291f0(10);
  if (cRam200b25bc == '\0') {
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
  return;
}


