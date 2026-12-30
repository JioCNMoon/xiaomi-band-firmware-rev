// FUN_0c9b6da0 @ 0xc9b6da0  (thumb)

int FUN_0c9b6da0(void)

{
  char cVar1;
  
  cVar1 = cRam2013fe40;
  if (iRam2013fe44 != 0) {
    if (cRam2013fe40 == '\0') {
      cRam2013fe40 = 1;
      func_0x0ca01140(iRam2013fe44,0);
      func_0x0ca00d38(iRam2013fe44);
      FUN_0c9b5fe0(iRam2013fe44,1);
      cRam2013fe40 = cVar1;
      return iRam2013fe44;
    }
  }
  return iRam2013fe44;
}


