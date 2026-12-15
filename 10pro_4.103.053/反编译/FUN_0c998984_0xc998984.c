// FUN_0c998984 @ 0xc998984  (thumb)

uint FUN_0c998984(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (cRam2011e530 == '\0') {
    return 4;
  }
  FUN_0c99d92c();
  if (param_2 == 0) {
    param_2 = 100;
  }
  if ((cRam2011e530 != '\0') && (cRam200ec1ca == '\x01')) {
    uRam2011e3f8 = 0x1f;
    iVar1 = FUN_0c99e910();
    if (iVar1 == 0) {
      FUN_0c99d0f8(uRam2011e408,10000);
      uVar2 = (uint)bRam2011e4c4;
      if (uVar2 == 0) {
        uRam2011e3f8 = 1;
        bRam2011e444 = bRam2011e4c4;
        FUN_0c99e878();
        FUN_0c99d0f8(uRam2011e408,10000);
        uRam2011e3f4 = uVar2;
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
        }
        uRam2011e3f8 = 0;
        uVar2 = FUN_0c99e854(param_1);
        if (uVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2ccf2a84,uVar2);
          goto LAB_0c9989d0;
        }
        FUN_0c99d0f8(uRam2011e408,10000);
        uVar2 = (uint)bRam2011e4c4;
        if (uVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2ccf2a5c,uVar2);
          goto LAB_0c9989d0;
        }
        uRam2011e3f8 = 0x1e;
        uVar2 = FUN_0c99e8f0();
        if (uVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2ccf2adc,uVar2);
          goto LAB_0c9989d0;
        }
        FUN_0c99d0f8(uRam2011e408,10000);
        if (bRam2011e4c4 == 0) {
          bRam2011e444 = 1;
          uRam2011e3f8 = 5;
          uRam2011e3f4 = param_3;
          iVar1 = FUN_0c99d0f8(uRam2011e408,param_2);
          if (iVar1 == 0) {
            iVar1 = FUN_0c99d92c();
            if (iVar1 == 1) {
              FUN_0c9987ac(uRam2011e3f4,0x2011e478);
            }
            uRam2011e3f4 = 0;
            return 0;
          }
          FUN_0ca4ef40(3,0,0x2ccf2b0c,0);
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccf2ab0,bRam2011e4c4);
        }
        goto LAB_0c9989ce;
      }
      FUN_0ca4ef40(3,0,0x2ccf24cc,uVar2,param_4);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf24f4,iVar1,param_4);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
    }
    FUN_0ca4ef40(3,0,0x2ccf2a38,3);
  }
LAB_0c9989ce:
  uVar2 = 3;
LAB_0c9989d0:
  uRam2011e3f4 = 0;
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
  return uVar2;
}


