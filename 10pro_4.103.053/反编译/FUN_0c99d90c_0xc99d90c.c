// FUN_0c99d90c @ 0xc99d90c  (thumb)

void FUN_0c99d90c(void)

{
  int iVar1;
  
  if ((int)((uint)uRam2011f18c << 0x19) < 0) {
    uRam2011f18c = uRam2011f18c & 0xffbe;
    if (iRam2011f268 != 0) {
      FUN_0c99cc54();
    }
    iRam2011f268 = iRam2011f264;
    iRam2011f264 = 0;
  }
  else {
    uRam2011f18c = uRam2011f18c & 0xfffe;
  }
  uRam2011f18c = uRam2011f18c & 0xff4f;
  FUN_0c9ab0fc(0x2011f284);
  FUN_0c9ab514();
  if (iRam2011f35c != 0) {
    FUN_0c99cc54();
    iRam2011f35c = 0;
  }
  if (iRam2011f268 != 0) {
    FUN_0c99cc54();
    iRam2011f268 = 0;
  }
  uRam2011f35b = 1;
  FUN_0c9ab0fc(0x2011f320);
  while (iVar1 = FUN_0c99ce64(0x2011f2d0), iVar1 != 0) {
    FUN_0c99cc54();
  }
  if (iRam2011f2c4 != 0) {
    FUN_0c99cc54();
    iRam2011f2c4 = 0;
  }
  return;
}


