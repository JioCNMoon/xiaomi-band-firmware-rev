// FUN_0c59a9ac @ 0xc59a9ac  (thumb)

void FUN_0c59a9ac(undefined4 param_1)

{
  FUN_0c130d20(6,0x2cbe42ec,0x2cbe3f14,0x2cd3c9d4);
  FUN_0c2239dc(param_1);
  if (cRam2011eea0 != '\0') {
    cRam2011eea0 = '\0';
  }
  FUN_0c130d20(6,0x2cbe4130,0x2cbe3f14,0x2cd3c9e8,0);
  if (cRam2011eea0 == '\0') {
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
    FUN_0c223b84(0x2011eeb0,&UNK_0c65a9ad,30000,0,0,0);
    if (iRam2011ee20 == 0) {
      iRam2011ee20 = FUN_0c9b2a54(0x2cbe3f14);
      FUN_0c9b2cbc(iRam2011ee20,2);
      FUN_0c9b2d10(iRam2011ee20,2);
      FUN_0c9b2d64(iRam2011ee20,1);
      FUN_0c9b2b6c(iRam2011ee20,0);
    }
    if (cRam2011ee24 == '\0') {
      FUN_0c982f18(&UNK_0c659e71);
      cRam2011ee24 = 1;
      return;
    }
  }
  return;
}


