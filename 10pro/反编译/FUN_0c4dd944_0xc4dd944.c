// FUN_0c4dd944 @ 0xc4dd944  (thumb)

void FUN_0c4dd944(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0c4ba58c(0);
  FUN_0c130d20(6,0x2cbb9b68,0x2cb7aa24,0x2cd2a148,cVar1,uRam200d55c5);
  if (cVar1 == '\x03') {
    if (cRam20114b7e != '\0') {
      if (cRam20114b81 != '\0') {
        iVar2 = FUN_0c4ba038();
        if (iVar2 != 0) {
          FUN_0c4dd818(uRam20114bd4,uRam20114bd0);
          return;
        }
        if (cRam20114b81 != '\0') {
          return;
        }
      }
      uRam200d55c5 = 0;
      cRam20114b7e = 0;
      FUN_0c981584(0xf001d,0);
      return;
    }
  }
  else if (cVar1 == '\x02') {
    uRam200d55c5 = 1;
    cRam20114b7e = cRam20114b80;
    if (cRam20114b80 != '\0') {
      cRam20114b7e = cRam20114b7f;
    }
    FUN_0c981584(0xf001d,0);
    return;
  }
  return;
}


