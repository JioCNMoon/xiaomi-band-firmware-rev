// FUN_0c672eec @ 0xc672eec  (thumb)

int FUN_0c672eec(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam2012885c;
  if (cRam2012885c == '\x01') {
    iVar2 = FUN_0c66be04(0xffff,1,0);
    if (iVar2 == 0) {
      uRam201288bc = 0;
      bRam201288e7 = bRam201288e7 | 4;
      cRam201288e6 = cVar1;
      uRam2012885e = 6;
      uRam20128848 = 10;
      cRam2012885c = 2;
      FUN_0c66e924(0x20128880,0x6a,0x14);
      return 0;
    }
  }
  else {
    iVar2 = 3;
  }
  return iVar2;
}


