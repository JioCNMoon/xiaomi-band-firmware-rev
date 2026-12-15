// FUN_0c8f2cc4 @ 0xc8f2cc4  (thumb)

char FUN_0c8f2cc4(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_210 [256];
  undefined1 auStack_110 [256];
  
  func_0x0c596e18(auStack_210,0,0xff);
  func_0x0c596e18(auStack_110,0,0xff);
  iVar2 = FUN_0c54c588(0x2ccd2fa8,auStack_210,0x2ccef414);
  iVar3 = FUN_0c54c588(0x2ccd2fd4,auStack_110,0x2ccef414);
  if ((iVar2 < 1) || (iVar3 < 1)) {
    cVar1 = cRam20118738;
    if (cRam20118738 == '\0') {
      FUN_0ca4ef40(6,0,0x2ccd302c,0x2ccd25dc,0x2ce0380c);
      return cRam20118738;
    }
  }
  else {
    iVar2 = FUN_0c54c764(0x2ccd2fa8,0);
    if ((iVar2 == 0) || (iVar2 = FUN_0c54c764(0x2ccd2fd4,0), iVar2 == 0)) {
      FUN_0ca4ef40(6,0,0x2ccd2ff4,0x2ccd25dc,0x2ce0380c);
      return '\0';
    }
    cVar1 = '\x01';
  }
  return cVar1;
}


