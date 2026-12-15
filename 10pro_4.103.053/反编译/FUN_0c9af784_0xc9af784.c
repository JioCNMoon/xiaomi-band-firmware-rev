// FUN_0c9af784 @ 0xc9af784  (thumb)

int FUN_0c9af784(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam2011f3c4;
  if (cRam2011f3c4 == '\x01') {
    iVar2 = FUN_0c9a8498(0xffff,1,0);
    if (iVar2 == 0) {
      uRam2011f424 = 0;
      bRam2011f44f = bRam2011f44f | 4;
      cRam2011f44e = cVar1;
      uRam2011f3c6 = 6;
      uRam2011f3b0 = 10;
      cRam2011f3c4 = 2;
      FUN_0c9ab118(0x2011f3e8,0x6a,0x14);
      return 0;
    }
  }
  else {
    iVar2 = 3;
  }
  return iVar2;
}


