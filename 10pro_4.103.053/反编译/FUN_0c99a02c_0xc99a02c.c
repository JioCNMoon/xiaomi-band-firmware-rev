// FUN_0c99a02c @ 0xc99a02c  (thumb)

uint FUN_0c99a02c(void)

{
  uint uVar1;
  int iVar2;
  
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (cRam2011e48a == '\x01') {
    return 0xe5;
  }
  if (cRam2011e51e == '\0') {
    return 0;
  }
  if (sRam2011e4c8 != 0x410) {
    if (cRam2011e51e == '\x01') {
      return 0;
    }
    if (sRam2011e4ca != 0x410) {
      if (cRam2011e51e == '\x02') {
        return 0;
      }
      if (sRam2011e4cc != 0x410) {
        return 0;
      }
    }
  }
  if (bRam2011e444 == 0) {
LAB_0c99a092:
    uRam2011e3f8 = 0x2a;
    uVar1 = FUN_0c9a66e8(3);
    if (uVar1 == 0) {
      FUN_0c99d0f8(uRam2011e408,10000);
      uVar1 = (uint)bRam2011e4c4;
      if (uVar1 == 0) {
        cRam2011e48a = 1;
        return 0;
      }
      uRam2011e3f8 = 0x1e;
      iVar2 = FUN_0c99e8f0();
      if (iVar2 == 0) {
        FUN_0c99d0f8(uRam2011e408,10000);
        if (bRam2011e4c4 == 0) {
          bRam2011e444 = 1;
        }
        else {
          FUN_0ca4ef40(3,0,0x2ccf25e4);
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf260c,iVar2);
      }
    }
  }
  else {
    uRam2011e3f8 = 0x1f;
    iVar2 = FUN_0c99e910();
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e408,10000);
      if (bRam2011e4c4 == 0) {
        bRam2011e444 = bRam2011e4c4;
        uRam2011e3f8 = 1;
        FUN_0c99e878();
        FUN_0c99d0f8(uRam2011e408,10000);
        goto LAB_0c99a092;
      }
      FUN_0ca4ef40(3,0,0x2ccf24cc);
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
    uVar1 = 3;
  }
  return uVar1;
}


