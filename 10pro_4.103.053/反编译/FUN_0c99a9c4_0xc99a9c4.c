// FUN_0c99a9c4 @ 0xc99a9c4  (thumb)

uint FUN_0c99a9c4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if (cRam200ec1ca == '\x01') {
    iVar1 = FUN_0c99d6b4();
    if (iVar1 == param_1) {
      return 0;
    }
    uRam2011e3f8 = 0x1f;
    iVar1 = FUN_0c99e910();
    if (iVar1 == 0) {
      FUN_0c99d0f8(uRam2011e408,10000);
      if (bRam2011e4c4 == 0) {
        bRam2011e444 = bRam2011e4c4;
        uRam2011e3f8 = 1;
        FUN_0c99e878();
        FUN_0c99d0f8(uRam2011e408,10000);
        if ((cRam2011e51e != '\0') &&
           ((sRam2011e4c8 == 0x4c0 ||
            ((cRam2011e51e != '\x01' &&
             ((sRam2011e4ca == 0x4c0 || ((cRam2011e51e != '\x02' && (sRam2011e4cc == 0x4c0))))))))))
        {
          uRam2011e3f8 = 7;
          iVar1 = FUN_0c9a1a7c(0x4c0,param_1,param_1,0,param_1,param_1);
          if (iVar1 == 0) {
            FUN_0c99d6a4(param_1);
            FUN_0c99d0f8(uRam2011e404,10000);
            uVar2 = (uint)bRam2011e4c4;
            if (uVar2 != 0) {
              FUN_0ca4ef40(3,0,0x2ccf2548,0x2ce11f18,uVar2);
              return uVar2;
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccf2580,0);
          }
        }
        uRam2011e3f8 = 9;
        uVar2 = FUN_0c9a1ae8();
        if (uVar2 == 0) {
          FUN_0c99d0f8(uRam2011e404,10000);
          uVar2 = (uint)bRam2011e4c4;
          if (uVar2 == 0) {
            uRam2011e3f8 = 0x1e;
            iVar1 = FUN_0c99e8f0();
            if (iVar1 == 0) {
              FUN_0c99d0f8(uRam2011e408,10000);
              if (bRam2011e4c4 == 0) {
                bRam2011e444 = 1;
                return 0;
              }
              FUN_0ca4ef40(3,0,0x2ccf25e4);
            }
            else {
              FUN_0ca4ef40(3,0,0x2ccf260c,iVar1);
            }
            FUN_0ca4ef40(3,0,0x2ccf2638,3);
            return 3;
          }
        }
        FUN_0ca4ef40(3,0,0x2ccf25bc);
        return uVar2;
      }
      FUN_0ca4ef40(3,0,0x2ccf24cc);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf24f4,iVar1);
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
    }
    FUN_0ca4ef40(3,0,0x2ccf2520,0x2ce11f18,3);
    return 3;
  }
  return 1;
}


