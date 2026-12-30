// FUN_0c2381b4 @ 0xc2381b4  (thumb)

char FUN_0c2381b4(void)

{
  char cVar1;
  
  if ((cRam200c9008 == '\0') || (cRam200c9008 == '$')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = cRam200c9008;
    if (cRam200c9008 == '\x1d') {
      cVar1 = '\0';
    }
  }
  FUN_0c06b0e8(6,0x2c6a5315,0x2c6a5183,0x2c6a872d,cRam200c9008,cVar1);
  return cVar1;
}


