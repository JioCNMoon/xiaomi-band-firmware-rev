// refresh_clock @ 0xc44c0a4  (FUN_0c3a2658)

int refresh_clock(void)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];
  
  iVar1 = iRam20110138;
  if (iRam20110138 != 0) {
    if (iRam2011012c == 0) {
      return 0;
    }
    func_0x0c4c8768(iRam20110138,auStack_30);
    func_0x0c4c8768(iRam2011012c,auStack_20);
    iVar1 = func_0x0c4c8ac8(auStack_30,auStack_20,0);
  }
  return iVar1;
}


