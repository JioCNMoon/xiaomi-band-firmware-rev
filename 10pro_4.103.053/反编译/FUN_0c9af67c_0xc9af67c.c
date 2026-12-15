// FUN_0c9af67c @ 0xc9af67c  (thumb)

int FUN_0c9af67c(void)

{
  undefined4 in_r3;
  int iVar1;
  
  if (cRam2011f3c4 == '\x01') {
    iVar1 = FUN_0c9a8498(0x12fc,0,0,1,in_r3);
    if (iVar1 == 0) {
      uRam2011f3c6 = 0;
      bRam2011f44f = bRam2011f44f | 8;
      uRam2011f44e = 0;
      uRam2011f3b0 = 10;
      cRam2011f3c4 = 2;
      FUN_0c9ab118(0x2011f3e8,0x6a,0x14);
      return 0;
    }
  }
  else {
    iVar1 = 3;
  }
  return iVar1;
}


