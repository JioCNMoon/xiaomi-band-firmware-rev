// FUN_0c99a400 @ 0xc99a400  (thumb)

uint FUN_0c99a400(void)

{
  int iVar1;
  uint uVar2;
  
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if (cRam200ec1ca == '\x01') {
    if (bRam2011e48a == 0) {
      uVar2 = 0xe5;
    }
    else {
      if (cRam2011e51e == '\0') {
        return 3;
      }
      if (sRam2011e4c8 != 0x410) {
        if (cRam2011e51e == '\x01') {
          return 3;
        }
        if (sRam2011e4ca != 0x410) {
          if (cRam2011e51e == '\x02') {
            return 3;
          }
          if (sRam2011e4cc != 0x410) {
            return 3;
          }
        }
      }
      iVar1 = FUN_0c99d92c();
      if ((iVar1 == 1) && (iVar1 = FUN_0c99a364(), iVar1 != 0)) {
        FUN_0ca4ef40(3,0,0x2ccf3134,iVar1);
      }
      uRam2011e3f8 = 0x2a;
      uVar2 = FUN_0c9a678c();
      if (uVar2 == 0) {
        FUN_0c99d0f8(uRam2011e408,10000);
        uVar2 = (uint)bRam2011e4c4;
        if ((uVar2 == 0) && (bRam2011e48a = bRam2011e4c4, cRam2011e444 == '\0')) {
          uRam2011e3f8 = 0x1e;
          iVar1 = FUN_0c99e8f0();
          if (iVar1 == 0) {
            FUN_0c99d0f8(uRam2011e408,10000);
            if (bRam2011e4c4 == 0) {
              cRam2011e444 = 1;
              return 0;
            }
            FUN_0ca4ef40(3,0,0x2ccf25e4);
          }
          else {
            FUN_0ca4ef40(3,0,0x2ccf260c,iVar1);
          }
          return 3;
        }
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


