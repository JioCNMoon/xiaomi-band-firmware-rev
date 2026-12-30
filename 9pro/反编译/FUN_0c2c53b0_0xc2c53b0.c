// FUN_0c2c53b0 @ 0xc2c53b0  (thumb)

char FUN_0c2c53b0(void)

{
  char cVar1;
  
  if (cRam200c9321 == '\x01') {
    cVar1 = cRam200c9322;
    if ((cRam200c9322 != '\x01') && (cRam200c9322 != '\x02')) {
      if (cRam200c9322 == '\x03') {
        cVar1 = '\x03';
      }
      else {
        cVar1 = '\0';
      }
    }
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}


