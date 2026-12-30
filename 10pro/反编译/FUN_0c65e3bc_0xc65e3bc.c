// FUN_0c65e3bc @ 0xc65e3bc  (thumb)

int FUN_0c65e3bc(void)

{
  int iVar1;
  undefined4 uStack_24;
  uint auStack_20 [4];
  
  uStack_24 = 0x10920;
  auStack_20[0] = 0;
  auStack_20[1] = 0;
  auStack_20[2] = 0;
  auStack_20[3] = 0;
  if (cRam201279c5 == '\0') {
    if (cRam200e09a6 == '\x01') {
      iVar1 = 4;
    }
    else {
      iVar1 = 1;
    }
  }
  else if (cRam200e09a6 == '\x01') {
    puRam2012792c = auStack_20;
    sRam20127928 = 0x10;
    iVar1 = FUN_0c662580(4,&uStack_24,&UNK_0c71c589);
    if (iVar1 == 0) {
      FUN_0c660d00(uRam201278c0,10000);
      if (sRam20127928 == 4) {
        if (auStack_20[0] >> 0x18 == 0) {
          return 0;
        }
        FUN_0c130d20(3,0x2cc18488,auStack_20[0] >> 0x18);
      }
      else {
        FUN_0c130d20(3,0x2cc18458);
      }
      return 3;
    }
  }
  else {
    iVar1 = 1;
  }
  FUN_0c130d20(3,0x2cc184b0);
  return iVar1;
}


