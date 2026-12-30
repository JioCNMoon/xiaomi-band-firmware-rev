// FUN_0c59a2b8 @ 0xc59a2b8  (thumb)

int FUN_0c59a2b8(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    if (param_1 != bRam2011eea0) {
      return 0;
    }
    bRam2011eea0 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = param_1;
    if (param_1 == bRam2011eea0) {
      param_2 = 0;
    }
    else {
      bRam2011eea0 = (byte)param_1;
    }
  }
  FUN_0c130d20(6,0x2cbe4130,0x2cbe3f14,0x2cd3c9e8,uVar1);
  if (bRam2011eea0 == 0) {
    (*pcRam200eb6f0)(0);
    (*pcRam200eb6f8)(0x2cbe3f14,0);
    FUN_0c9d9c64(6);
    FUN_0c2239dc(0x2011eeb0);
    if (cRam2011ee24 != '\0') {
      FUN_0c982f50(&UNK_0c659e71);
    }
    cRam2011ee24 = '\0';
    if (iRam2011ee20 != 0) {
      FUN_0c9b2acc();
      iRam2011ee20 = 0;
    }
  }
  else {
    FUN_0c223b84(0x2011eeb0,&UNK_0c65a9ad,30000,0,0);
    if ((iRam2011ee20 == 0) && (param_1 != 5)) {
      iRam2011ee20 = FUN_0c9b2a54(0x2cbe3f14);
      FUN_0c9b2cbc(iRam2011ee20,2);
      FUN_0c9b2d10(iRam2011ee20,2);
      FUN_0c9b2d64(iRam2011ee20,1);
      FUN_0c9b2b6c(iRam2011ee20,0);
    }
    if (cRam2011ee24 == '\0') {
      FUN_0c982f18(&UNK_0c659e71);
      cRam2011ee24 = '\x01';
    }
  }
  return param_2;
}


