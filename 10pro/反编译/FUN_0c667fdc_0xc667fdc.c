// FUN_0c667fdc @ 0xc667fdc  (thumb)

void FUN_0c667fdc(void)

{
  char cVar1;
  
  if (cRam20127fe8 != '\x02') {
    if ((cRam20127fe8 == '\t') && (sRam201282ee == 0xf3)) {
      FUN_0c666854(uRam201282e9);
      return;
    }
    return;
  }
  cRam20127fea = '\x03';
  FUN_0c6653c4(0x20127fea,0x20127fec);
  if (cRam20127fea != '\0') {
    if ((cRam20127fee == '\x01') && (cVar1 = (char)uRam20127fec, (char)uRam20127fec != '\x10')) {
LAB_0c668046:
      FUN_0c66cfa4(cVar1,3);
      FUN_0c66c604(cVar1,1);
      return;
    }
    if (cRam20127fea != '\x01') {
      if ((cRam20128008 == '\x01') && (cVar1 = cRam20128006, cRam20128006 != '\x10'))
      goto LAB_0c668046;
      if (cRam20127fea != '\x02') {
        if ((cRam20128022 == '\x01') && (cVar1 = (char)uRam20128020, cVar1 != '\x10'))
        goto LAB_0c668046;
        if (cRam20127fea != '\x03') {
          return;
        }
      }
    }
  }
  FUN_0c66984c(1,4);
  return;
}


