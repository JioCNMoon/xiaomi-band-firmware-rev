// FUN_0c999538 @ 0xc999538  (thumb)

char FUN_0c999538(undefined1 param_1,int param_2)

{
  int iVar1;
  char acStack_25 [3];
  undefined1 auStack_22 [18];
  
  if (cRam200ec1ca == '\x01') {
    if (cRam2011e530 == '\0') {
      return '\x04';
    }
    if (param_2 == 0) {
      return '\t';
    }
    acStack_25[1] = 0xa0;
    acStack_25[2] = param_1;
    FUN_0c9917f4(auStack_22,param_2,0x10);
    if (cRam200ec1ca == '\x01') {
      if (cRam2011e530 == '\0') {
        return '\t';
      }
      pcRam2011e3f0 = acStack_25;
      uRam2011e3ec = 1;
      uRam2011e3f8 = 9;
      FUN_0c99e898(acStack_25 + 1,0x12,0x2ee);
      iVar1 = FUN_0c99d0f8(uRam2011e408,200);
      if (iVar1 == 0) {
        if (cRam2011e4c4 != '\0') {
          return cRam2011e4c4;
        }
        if (acStack_25[0] == '\0') {
          return '\0';
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf2a0c);
        uRam2011e3f8 = 0xff;
      }
      return '\x03';
    }
  }
  return '\x01';
}


