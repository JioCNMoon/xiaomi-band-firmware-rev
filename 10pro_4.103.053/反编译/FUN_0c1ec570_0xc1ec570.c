// FUN_0c1ec570 @ 0xc1ec570  (thumb)

uint FUN_0c1ec570(void)

{
  uint uVar1;
  
  uVar1 = FUN_0c1ea270();
  if (uVar1 != 0) {
    uVar1 = (uint)*(byte *)(uVar1 + 0x3f);
    if (0x12 < uVar1) {
      return (uint)(uVar1 - 0x14 < 2);
    }
    if (uVar1 < 0x10) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


