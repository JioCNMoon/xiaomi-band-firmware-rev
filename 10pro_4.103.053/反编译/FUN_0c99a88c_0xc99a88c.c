// FUN_0c99a88c @ 0xc99a88c  (thumb)

undefined4 FUN_0c99a88c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam200ec1ca;
  if (param_1 == 0) {
    if (cRam2011e530 == '\0') {
      return 4;
    }
    if (cRam200ec1ca != '\x01') {
      return 1;
    }
    uRam2011e3f8 = 0x1f;
    iVar2 = FUN_0c99e910();
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e408,10000);
      if (cRam2011e4c4 == '\0') {
        uRam2011e3f8 = 1;
        cRam2011e444 = cRam2011e4c4;
        FUN_0c99e878();
        FUN_0c99d0f8(uRam2011e408,10000);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf24cc,cRam2011e4c4,param_4);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf24f4,iVar2,param_4);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
    }
    FUN_0ca4ef40(3,0,0x2ccf2a38,3);
  }
  else {
    if (param_1 != 0x4c0) {
      return 9;
    }
    if (cRam2011e530 == '\0') {
      return 4;
    }
    if (cRam200ec1ca != '\x01') {
      return 1;
    }
    uRam2011e3f8 = 0x1e;
    iVar2 = FUN_0c99e8f0();
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e408,10000);
      if (cRam2011e4c4 == '\0') {
        cRam2011e444 = cVar1;
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccf25e4);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf260c,iVar2);
    }
    FUN_0ca4ef40(3,0,0x2ccf2638,3);
  }
  return 3;
}


