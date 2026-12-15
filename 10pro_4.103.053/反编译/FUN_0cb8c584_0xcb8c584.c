// FUN_0cb8c584 @ 0xcb8c584  (thumb)

uint FUN_0cb8c584(void)

{
  uint uVar1;
  
  uVar1 = FUN_0cb8591c();
  if (uVar1 == 0x100) {
    return 0x101;
  }
  if (uVar1 < 0x101) {
    if ((uVar1 & 0xfffffffd) == 0x38) {
      return 0x103;
    }
  }
  else if (uVar1 == 0x104) {
    return 0x101;
  }
  if (0xff < uVar1) {
    uVar1 = 0x100;
  }
  return uVar1;
}


