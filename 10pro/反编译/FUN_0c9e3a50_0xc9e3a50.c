// FUN_0c9e3a50 @ 0xc9e3a50  (thumb)

char FUN_0c9e3a50(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_210 [256];
  undefined1 auStack_110 [260];
  
  func_0x0ca00c08(auStack_210,0,0xff);
  func_0x0ca00c08(auStack_110,0,0xff);
  iVar2 = FUN_0c31adb0(0x2ccb88d0,auStack_210,0x2cb31d9c);
  iVar3 = FUN_0c31adb0(0x2ccb88fc,auStack_110,0x2cb31d9c);
  if ((iVar2 < 1) || (iVar3 < 1)) {
    cVar1 = cRam20140878;
    if (cRam20140878 == '\0') {
      FUN_0c130d20(6,0x2ccb8954,0x2ccb7f08,0x2cdc08f0);
      return cRam20140878;
    }
  }
  else {
    iVar2 = FUN_0c31ae94(0x2ccb88d0,0);
    if ((iVar2 == 0) || (iVar2 = FUN_0c31ae94(0x2ccb88fc,0), iVar2 == 0)) {
      FUN_0c130d20(6,0x2ccb891c,0x2ccb7f08,0x2cdc08f0);
      return '\0';
    }
    cVar1 = '\x01';
  }
  return cVar1;
}


