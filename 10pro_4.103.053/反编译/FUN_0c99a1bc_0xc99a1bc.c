// FUN_0c99a1bc @ 0xc99a1bc  (thumb)

uint FUN_0c99a1bc(void)

{
  uint uVar1;
  
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if ((cRam2011e51e != '\0') &&
     (((sRam2011e4c8 == 0x410 ||
       ((cRam2011e51e != '\x01' &&
        ((sRam2011e4ca == 0x410 || ((cRam2011e51e != '\x02' && (sRam2011e4cc == 0x410)))))))) &&
      (cRam2011e48a == '\x01')))) {
    uRam2011e3f8 = 0x2e;
    uVar1 = FUN_0c9a6718();
    if (uVar1 != 0) {
      return uVar1;
    }
    FUN_0c99d0f8(uRam2011e408,10000);
    return (uint)bRam2011e4c4;
  }
  return 3;
}


