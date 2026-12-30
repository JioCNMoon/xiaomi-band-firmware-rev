// FUN_0c5b01ee @ 0xc5b01ee  (thumb)

void FUN_0c5b01ee(void)

{
  char *in_r3;
  uint uVar1;
  
  if (*in_r3 == '\0') {
    uVar1 = (byte)in_r3[4] & 2;
    if ((in_r3[4] & 2U) == 0) {
      FUN_0c130d20(6,0x2cbe9620,0x2cbe6f9c,0x2cd3ed08);
      if (cRam2011ff64 != '\0') {
        FUN_0c130d20(3,0x2cbe9648,0x2cbe6f9c,0x2cd3ed08);
        cRam2011ff5c = '\x01';
        uRam2011ff4c = 1;
        FUN_0c130d20(6,0x2cbe8f64,0x2cbe6f9c,0x2cd3ecdc);
        if (cRam2011ff64 == '\0') {
          FUN_0c130d20(6,0x2cbe8f94,0x2cbe6f9c,0x2cd3ecdc);
          FUN_0c5adf60(1);
        }
        else if (uRam2011ff60 != 0) {
          FUN_0c5ae948();
          cRam2011ff5c = (char)uVar1;
          uRam2011ff60 = uVar1;
          cRam2011ff64 = cRam2011ff5c;
          FUN_0c9aeae8(0x2cbe87fc);
        }
      }
      uRam200dcb64 = 0;
      if (iRam2011ff58 == 0) {
        iRam2011ff58 = func_0x0c4c7ed0(&UNK_0c66fc71,10000,0);
      }
      else {
        func_0x0c4c80f0();
        func_0x0c4c82c0(iRam2011ff58);
      }
    }
    else {
      FUN_0c130d20(6,0x2cbe95f8,0x2cbe6f9c,0x2cd3ed08);
      uRam200dcb64 = 1;
      if (iRam2011ff58 != 0) {
        func_0x0c4c8c08();
        iRam2011ff58 = 0;
      }
      FUN_0c5a9fc8(0xffffffff);
    }
  }
  return;
}


