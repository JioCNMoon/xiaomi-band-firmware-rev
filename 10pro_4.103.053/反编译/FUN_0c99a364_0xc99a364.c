// FUN_0c99a364 @ 0xc99a364  (thumb)

uint FUN_0c99a364(void)

{
  undefined4 in_r3;
  uint uVar1;
  
  if (cRam2011e530 != '\0') {
    if ((cRam2011e51e == '\0') ||
       (((sRam2011e4c8 != 0x410 &&
         ((cRam2011e51e == '\x01' ||
          ((sRam2011e4ca != 0x410 && ((cRam2011e51e == '\x02' || (sRam2011e4cc != 0x410)))))))) ||
        (cRam2011e48a != '\x01')))) {
      uVar1 = 3;
    }
    else {
      uRam2011e3f8 = 0x12;
      uVar1 = FUN_0c9a67b0();
      if (uVar1 == 0) {
        FUN_0c99d0f8(uRam2011e408,10000);
        uVar1 = (uint)bRam2011e4c4;
        if (uVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2ccf3100,uVar1,in_r3);
        }
      }
    }
    return uVar1;
  }
  return 4;
}


