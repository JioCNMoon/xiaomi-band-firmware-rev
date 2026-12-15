// FUN_0c998f14 @ 0xc998f14  (thumb)

int FUN_0c998f14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (cRam2011e530 == '\0') {
    FUN_0ca4ef40(3,0,0x2ccf2c10,param_1,param_4);
    return 4;
  }
  if (param_1 == 0) {
    iRam2011e3f4 = param_1;
    iVar1 = FUN_0c99d92c();
    if (iVar1 == 1) {
      FUN_0c9917e4(0x2011e478,0,0xf);
    }
    uRam2011e3f8 = 0x1f;
    FUN_0c99e910();
    FUN_0c99d0f8(uRam2011e408,10000);
    uRam2011e3f8 = 1;
    FUN_0c99e878();
    FUN_0c99d0f8(uRam2011e408,10000);
    iVar1 = FUN_0c99d92c();
    if (iVar1 == 1) {
      uRam2011e38c = 0;
      uRam2011e38b = 0;
      FUN_0c997b2c();
    }
  }
  else {
    iVar1 = FUN_0c998c34(param_2,0xc997941);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2ccf2c54,iVar1);
      if (param_1 != 1) {
        return iVar1;
      }
      iRam2011e3f4 = 0;
      iVar2 = FUN_0c99d92c();
      if (iVar2 == 1) {
        FUN_0c9917e4(0x2011e478,0,0xf);
      }
      uRam2011e3f8 = 0x1f;
      FUN_0c99e910();
      FUN_0c99d0f8(uRam2011e408,10000);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
      iVar2 = FUN_0c99d92c();
      if (iVar2 != 1) {
        return iVar1;
      }
      uRam2011e38c = 0;
      uRam2011e38b = 0;
      FUN_0c997b2c();
      return iVar1;
    }
  }
  return 0;
}


