// FUN_0c999478 @ 0xc999478  (thumb)

undefined1 FUN_0c999478(undefined1 param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 auStack_28 [20];
  
  if (cRam200ec1ca == '\x01') {
    if (cRam2011e530 == '\0') {
      return 4;
    }
    if (param_2 != 0) {
      uRam2011e3ec = 0x10;
      uStack_2c = 0x30;
      uRam2011e3f8 = 9;
      puRam2011e3f0 = auStack_28;
      uStack_2b = param_1;
      FUN_0c99e898(&uStack_2c,2,0x2ee);
      iVar1 = FUN_0c99d0f8(uRam2011e408,200);
      if (iVar1 == 0) {
        if ((cRam2011e4c4 == '\0') && (sRam2011e3ea == 0x10)) {
          FUN_0c9917f4(param_2,auStack_28);
          return 0;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf2a0c);
        uRam2011e3f8 = 0xff;
      }
      return 3;
    }
    uVar2 = 9;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


