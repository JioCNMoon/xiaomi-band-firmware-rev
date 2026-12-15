// FUN_0c998c34 @ 0xc998c34  (thumb)

undefined4 FUN_0c998c34(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = bRam2011e3d0;
  iVar2 = FUN_0c99d92c();
  if ((iVar2 == 1) && (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccf2b30,0x2ce1200c);
    return 9;
  }
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (cRam2011e530 != '\0') {
    uRam2011e3f8 = 0x1f;
    iVar2 = FUN_0c99e910();
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e408,10000);
      uVar3 = (uint)bRam2011e4c4;
      if (uVar3 == 0) {
        uRam2011e3f8 = 1;
        bRam2011e444 = bRam2011e4c4;
        FUN_0c99e878();
        FUN_0c99d0f8(uRam2011e408,10000);
        uRam2011e3f4 = uVar3;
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
        FUN_0c99d6a4(0);
        iVar2 = FUN_0c99d92c();
        if (iVar2 == 1) {
          FUN_0c9917e4(0x2011e390,0,0x40);
          uRam2011e3f4 = 0x2011e390;
          uRam2011e38b = 1;
          iRam2011e38c = param_2;
          iVar2 = FUN_0c99d92c();
          if ((iVar2 == 1) && (bVar1 < 2)) {
            if (bVar1 == 0) {
              FUN_0c997b2c();
            }
            else if (cRam2011e3d2 != '\x01') {
              uRam2011e3d1 = 1;
              iVar2 = FUN_0c997a60();
              if (iVar2 == 0) {
                cRam2011e3d2 = '\x01';
              }
            }
          }
        }
        uRam2011e3f8 = 0;
        iVar2 = FUN_0c99e854(param_1);
        if (iVar2 == 0) {
          FUN_0c99d0e8(uRam2011e408);
          if (bRam2011e4c4 == 0) {
            uRam2011e3f8 = 0x1e;
            iVar2 = FUN_0c99e8f0();
            if (iVar2 == 0) {
              FUN_0c99d0e8(uRam2011e408);
              if (bRam2011e4c4 == 0) {
                bRam2011e444 = 1;
                return 0;
              }
              FUN_0ca4ef40(3,0,0x2ccf2be0,0x2ce1200c,bRam2011e4c4);
            }
            else {
              FUN_0ca4ef40(3,0,0x2ccf2bac,0x2ce1200c,iVar2);
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccf2b80,0x2ce1200c,bRam2011e4c4);
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccf2b50,0x2ce1200c,iVar2);
        }
        uRam2011e3f4 = 0;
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
          return 3;
        }
        iRam2011e38c = 0;
        uRam2011e38b = 0;
        FUN_0c997b2c();
        return 3;
      }
      FUN_0ca4ef40(3,0,0x2ccf24cc,uVar3);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf24f4,iVar2);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
    }
    FUN_0ca4ef40(3,0,0x2ccf2a38,3);
    return 3;
  }
  return 4;
}


