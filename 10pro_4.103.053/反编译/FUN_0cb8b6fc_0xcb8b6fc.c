// FUN_0cb8b6fc @ 0xcb8b6fc  (thumb)

uint FUN_0cb8b6fc(void)

{
  uint uVar1;
  
  uVar1 = FUN_0cb85794(0);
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


