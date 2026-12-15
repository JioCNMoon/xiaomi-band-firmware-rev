// FUN_0c99a24c @ 0xc99a24c  (thumb)

uint FUN_0c99a24c(int param_1,uint param_2,ushort *param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 == 0) || (param_3 == (ushort *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccf30d0);
    return 9;
  }
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if (cRam200ec1ca == '\x01') {
    if ((cRam2011e51e == '\0') ||
       (((sRam2011e4c8 != 0x410 &&
         ((cRam2011e51e == '\x01' ||
          ((sRam2011e4ca != 0x410 && ((cRam2011e51e == '\x02' || (sRam2011e4cc != 0x410)))))))) ||
        (cRam2011e48a != '\x01')))) {
      return 3;
    }
    uRam2011e3f8 = 0x2c;
    uVar2 = FUN_0c9a673c();
    if (uVar2 == 0) {
      FUN_0c99d0f8(uRam2011e408,10000);
      uVar2 = (uint)bRam2011e4c4;
      if (uVar2 == 0) {
        uVar1 = (uint)uRam2011e48c;
        *param_3 = uRam2011e48c;
        if (param_2 < uVar1) {
          uVar2 = 0xe0;
        }
        else {
          FUN_0c9917f4(param_1,iRam2011e490,uVar1);
        }
        if (iRam2011e490 != 0) {
          FUN_0c9917bc();
          iRam2011e490 = 0;
          uRam2011e48c = 0;
        }
      }
      else {
        *param_3 = 0;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


