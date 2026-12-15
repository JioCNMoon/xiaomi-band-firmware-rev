// FUN_0c933b3c @ 0xc933b3c  (thumb)

undefined4 FUN_0c933b3c(void)

{
  uint uVar1;
  
  (*pcRam2011b06c)(0xd2);
  (*pcRam2011b060)();
  (*pcRam2011b084)(0xa2080000);
  (*pcRam2011b080)();
  (*pcRam2011b084)(1);
  (*pcRam2011b080)();
  uVar1 = (*pcRam2011b078)();
  if (uVar1 < 0x1000) {
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce194c);
    (*pcRam2011b07c)(0x10);
    (*pcRam2011b078)();
    uVar1 = (*pcRam2011b078)();
    if (uVar1 < 0x1000) {
      FUN_0ca4ef40(6,0,0x2cce1684,0x2cce194c);
      return 1;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce194c);
  return 0;
}


