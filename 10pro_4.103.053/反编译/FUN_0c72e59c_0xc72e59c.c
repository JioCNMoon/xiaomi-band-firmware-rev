// FUN_0c72e59c @ 0xc72e59c  (thumb)

void FUN_0c72e59c(void)

{
  int iVar1;
  
  if (iRam2010c940 != 0) {
    if (iRam200df850 * -0x55555555 + 0x2aaaaaaaU < 0x55555555) {
      iVar1 = FUN_0c34adbc();
      if (iVar1 != 0) {
        FUN_0c34ad94(iRam2010c940);
      }
    }
    else {
      iVar1 = FUN_0c34adbc();
      if (iVar1 == 0) {
        FUN_0c34ad3c(iRam2010c940,2);
      }
    }
    iRam200df850 = iRam200df850 + 1;
    if (iRam200df850 < 0x15) {
      FUN_0c280bc0(iRam2010c920,0xc72e59d,1000,0,0,0);
      return;
    }
    if (iRam2010c920 != 0) {
      FUN_0c278508(iRam2010c920,0xc72e34d);
      iRam2010c920 = 0;
    }
    iRam200df850 = 1;
    uRam2010c91c = 0;
  }
  return;
}


