// FUN_0c64c734 @ 0xc64c734  (thumb)

uint FUN_0c64c734(void)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = FUN_0c64d9c8();
  if (uVar2 != 0) {
    bVar1 = *(byte *)(uVar2 + 0x3e);
    if (0x12 < bVar1) {
      return (uint)(bVar1 == 0x15);
    }
    if (bVar1 < 0x10) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


