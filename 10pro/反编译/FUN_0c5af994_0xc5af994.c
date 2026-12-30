// FUN_0c5af994 @ 0xc5af994  (thumb)

void FUN_0c5af994(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam2011ff5c;
  if (cRam2011ff5c == '\0') {
    if (param_1 == 3) {
      FUN_0c63d9b4(1);
      FUN_0c130d20(6,0x2cbe8e0c,0x2cbe6f9c,0x2cd3ecdc);
      cRam2011ff5c = cVar1;
      iRam2011ff60 = FUN_0c5aeb78();
      if (iRam2011ff60 == 0) {
        FUN_0c130d20(3,0x2cbe8e74,0x2cbe6f9c,0x2cd3ecc8);
        cRam2011ff5c = 1;
        cRam2011ff64 = 0;
        return;
      }
      cRam2011ff64 = '\x01';
      FUN_0c130d20(6,0x2cbe8e40,0x2cbe6f9c,0x2cd3ecc8);
      if (cRam2011ff64 == '\0') {
        return;
      }
    }
    else {
      if (param_1 != 4) {
        if (param_1 != 2) {
          FUN_0c130d20(3,0x2cbe8fc8,0x2cbe6f9c,0x2cd3ecdc,param_1);
          return;
        }
        goto LAB_0c5af9a6;
      }
      cRam2011ff4c = cRam2011ff5c;
      FUN_0c130d20(6,0x2cbe8ec0,0x2cbe6f9c,0x2cd3ecdc);
      if (cRam2011ff64 == '\0') {
        FUN_0c130d20(3,0x2cbe8ef0,0x2cbe6f9c,0x2cd3ecdc);
        return;
      }
      iVar2 = FUN_0c9ae690();
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cbe8f2c,0x2cbe6f9c,0x2cd3ecdc);
        cRam2011ff5c = 1;
        return;
      }
    }
    FUN_0c5ae9e4(param_1);
  }
  else {
    if (param_1 != 2) {
      FUN_0c130d20(3,0x2cbe8ddc,0x2cbe6f9c,0x2cd3ecdc,param_1);
      return;
    }
LAB_0c5af9a6:
    cRam2011ff4c = '\x01';
    FUN_0c130d20(6,0x2cbe8f64,0x2cbe6f9c,0x2cd3ecdc);
    if (cRam2011ff64 == '\0') {
      FUN_0c130d20(6,0x2cbe8f94,0x2cbe6f9c,0x2cd3ecdc);
      FUN_0c5adf60(1);
    }
    else if (iRam2011ff60 != 0) {
      FUN_0c5ae948();
      cRam2011ff64 = 0;
      iRam2011ff60 = 0;
      cRam2011ff5c = 0;
      FUN_0c9aeae8(0x2cbe87fc);
      return;
    }
  }
  return;
}


