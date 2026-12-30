// FUN_0c70601c @ 0xc70601c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c70604e) */

uint FUN_0c70601c(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 0xf9937148;
  while (uVar2 != 0xdf3dd1ff) {
    if (uVar2 < 0xdf3dd200) {
      if (uVar2 == 0x4a5462ad) {
        uVar1 = bRam00000032 & 0xf;
        uVar1 = (uint)*(byte *)(uVar1 + 0x16) ^
                ((*(byte *)(uVar1 + 0x13) & 0x7f) << 0x18 | (uint)*(byte *)(uVar1 + 0x14) << 0x10 |
                (uint)*(byte *)(uVar1 + 0x15) << 8);
        uVar2 = 0xdf3dd1ff;
      }
      else if (uVar2 == 0x7a0ce6de) {
        uVar1 = 0xffffffff;
        uVar2 = 0xdf3dd1ff;
      }
    }
    else if (uVar2 == 0xf9937148) {
      uVar2 = 0x4a5462ad;
    }
  }
  return uVar1;
}


