// FUN_0c99a5f8 @ 0xc99a5f8  (thumb)

uint FUN_0c99a5f8(void)

{
  uint uVar1;
  undefined4 in_r3;
  
  if (cRam2011e530 == '\0') {
    return 0;
  }
  if (cRam2011e48a == '\x01') {
    uVar1 = FUN_0c99a400();
    if ((cRam200ec1ca == '\x01') && (cRam2011e444 == '\x01')) {
      if (uVar1 != 0) {
        return uVar1;
      }
      goto LAB_0c99a676;
    }
  }
  else {
    if ((cRam200ec1ca != '\x01') || (cRam2011e444 != '\x01')) goto LAB_0c99a614;
LAB_0c99a676:
    uRam2011e3f8 = 0x1f;
    uVar1 = FUN_0c99e910();
    if (uVar1 != 0) {
      return uVar1;
    }
    FUN_0c99d0f8(uRam2011e408,10000);
    uVar1 = (uint)bRam2011e4c4;
  }
  if (uVar1 != 0) {
    return uVar1;
  }
LAB_0c99a614:
  uRam2011e3f8 = 1;
  uVar1 = FUN_0c99e76c();
  if (uVar1 == 0) {
    FUN_0c99d0f8(uRam2011e40c,10000);
    FUN_0c99d0b4(0x2011e40c);
    FUN_0c99d0b4(0x2011e408);
    FUN_0c99d0b4(0x2011e404);
    FUN_0c99d0b4(0x2011e400);
    FUN_0c99d0b4(0x2011e3fc);
    FUN_0c99d844();
    cRam2011e530 = 0;
    uRam2011e525 = 0;
    uRam2011e4c3 = 0;
    uRam2011e4c2 = 0;
    uRam2011e4c0 = 0;
    cRam2011e444 = 0;
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2ccf3168,uVar1,in_r3);
  return uVar1;
}


