// FUN_0c99a524 @ 0xc99a524  (thumb)

uint FUN_0c99a524(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 - 1U < 0x15c) && (param_2 != 0)) {
    if (cRam2011e530 == '\0') {
      return 4;
    }
    if (cRam200ec1ca != '\x01') {
      return 1;
    }
    if ((cRam2011e51e == '\0') ||
       (((sRam2011e4c8 != 0x410 &&
         ((cRam2011e51e == '\x01' ||
          ((sRam2011e4ca != 0x410 && ((cRam2011e51e == '\x02' || (sRam2011e4cc != 0x410)))))))) ||
        (cRam2011e48a != '\x01')))) {
      return 3;
    }
    iVar1 = FUN_0c99d92c();
    if ((iVar1 == 1) && (uVar2 = FUN_0c99a364(0), uVar2 != 0)) {
      FUN_0ca4ef40(3,0,0x2ccf3134,uVar2,param_4);
    }
    else {
      uRam2011e3f8 = 0x2d;
      uVar2 = FUN_0c9a6760(param_2,param_1);
      if (uVar2 == 0) {
        FUN_0c99d0f8(uRam2011e408,10000);
        uVar2 = (uint)bRam2011e4c4;
      }
    }
  }
  else {
    uVar2 = 9;
  }
  return uVar2;
}


