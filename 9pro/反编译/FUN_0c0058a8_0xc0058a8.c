// FUN_0c0058a8 @ 0xc0058a8  (thumb)

uint FUN_0c0058a8(void)

{
  uint uVar1;
  uint uVar2;
  
  if ((int)(uRam40000100 << 0xf) < 0) {
    if ((int)(uRam40000100 << 0xe) < 0) {
      return 200;
    }
    uVar2 = ((uint)(iRam40000180 << 3) >> 0x1c) + 2;
    uVar1 = 200 / uVar2;
    if (uVar1 * uVar2 != 200) {
      return uVar1 + 1;
    }
  }
  else {
    if (-1 < (int)(uRam40000100 << 0x11)) {
      if ((uRam40000100 & 0x8000) == 0) {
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


