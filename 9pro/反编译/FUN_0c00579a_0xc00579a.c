// FUN_0c00579a @ 0xc00579a  (thumb)

uint FUN_0c00579a(void)

{
  uint uVar1;
  uint uVar2;
  
  if ((int)(uRam40000100 << 0x14) < 0) {
    uVar1 = 200;
    if (((uRam40000100 & 0x1000) == 0) &&
       (uVar2 = (uRam40000110 >> 0x1c) + 2, uVar1 = 200 / uVar2, uVar1 * uVar2 != 200)) {
      return uVar1 + 1;
    }
  }
  else {
    if (-1 < (int)(uRam40000100 << 0x16)) {
      if ((uRam40000100 & 0x400) == 0) {
        uVar1 = 0x18;
      }
      else {
        uVar1 = 0x30;
      }
      return uVar1;
    }
    uVar1 = 0x60;
  }
  return uVar1;
}


