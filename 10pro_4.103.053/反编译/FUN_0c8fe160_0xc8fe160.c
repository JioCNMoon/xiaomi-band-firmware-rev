// FUN_0c8fe160 @ 0xc8fe160  (thumb)

uint FUN_0c8fe160(void)

{
  uint uVar1;
  uint uStack_20;
  int iStack_1c;
  
  uStack_20 = 0;
  iStack_1c = 0;
  FUN_0c9e3510(&uStack_20);
  FUN_0ca4ef40(6,0,0x2ccd6384,0x2cbd85ac,0x2ce05264,uStack_20 & 0xff,iStack_1c);
  if (iStack_1c - 1U < 2) {
    return 1;
  }
  uVar1 = (uStack_20 & 0xff) - 2 & 0xff;
  if (uVar1 < 9) {
    return 0x171U >> uVar1 & 1;
  }
  return 0;
}


