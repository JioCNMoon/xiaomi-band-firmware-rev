// FUN_0c8aba0c @ 0xc8aba0c  (thumb)

int FUN_0c8aba0c(void)

{
  char cVar1;
  
  cVar1 = cRam20116f38;
  if (iRam20116f3c != 0) {
    if (cRam20116f38 == '\0') {
      cRam20116f38 = 1;
      func_0x0c596f08(iRam20116f3c,0);
      func_0x0c5972e8(iRam20116f3c);
      FUN_0c8aaca4(iRam20116f3c,1);
      cRam20116f38 = cVar1;
      return iRam20116f3c;
    }
  }
  return iRam20116f3c;
}


