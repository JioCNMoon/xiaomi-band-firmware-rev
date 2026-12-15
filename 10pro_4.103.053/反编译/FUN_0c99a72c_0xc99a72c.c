// FUN_0c99a72c @ 0xc99a72c  (thumb)

int FUN_0c99a72c(void)

{
  int iVar1;
  undefined4 uStack_24;
  uint auStack_20 [4];
  
  uStack_24 = 0x10920;
  auStack_20[0] = 0;
  auStack_20[1] = 0;
  auStack_20[2] = 0;
  auStack_20[3] = 0;
  if (cRam2011e530 == '\0') {
    if (cRam200ec1ca == '\x01') {
      iVar1 = 4;
    }
    else {
      iVar1 = 1;
    }
  }
  else if (cRam200ec1ca == '\x01') {
    puRam2011e498 = auStack_20;
    sRam2011e494 = 0x10;
    iVar1 = FUN_0c99e9a4(4,&uStack_24,0xc9975c1);
    if (iVar1 == 0) {
      FUN_0c99d0f8(uRam2011e3fc,10000);
      if (sRam2011e494 == 4) {
        if (auStack_20[0] >> 0x18 == 0) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2ccf31bc,auStack_20[0] >> 0x18);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf318c);
      }
      return 3;
    }
  }
  else {
    iVar1 = 1;
  }
  FUN_0ca4ef40(3,0,0x2ccf31e4);
  return iVar1;
}


