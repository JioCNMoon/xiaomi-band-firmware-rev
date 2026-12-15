// FUN_0c1e83c0 @ 0xc1e83c0  (thumb)

char FUN_0c1e83c0(void)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  byte bStack_2a8;
  undefined1 uStack_2a7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  
  uStack_18 = (uint)bRam200fe4e7;
  uStack_1c = 0x2cd7a694;
  uStack_20 = 0x2ccd019c;
  FUN_0ca4ef40(4,0,0x2cbd02bc,0x2cbcb8a4);
  iVar2 = FUN_0c1d9c60();
  if (iVar2 != 0) {
    bStack_2a8 = bRam200fe4e7;
    uStack_2a7 = 1;
    cVar1 = FUN_0c34ba98(iVar2,auStack_2e4,0x26);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


