// FUN_0c999ad8 @ 0xc999ad8  (thumb)

undefined4 FUN_0c999ad8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf3004,0x2ce11f2c);
    return 9;
  }
  if (param_2 == 1) {
    if (cRam2011e444 == '\x01') {
      uRam2011e3f8 = 0x1f;
      iVar1 = FUN_0c99e910();
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2ccf24f4,iVar1);
        uRam2011e3f8 = 1;
        FUN_0c99e878();
        FUN_0c99d0f8(uRam2011e408,10000);
LAB_0c999bda:
        FUN_0ca4ef40(3,0,0x2ccf3020,0x2ce11f2c,3);
        return 3;
      }
      FUN_0c99d0f8(uRam2011e408,10000);
      if (cRam2011e4c4 != '\0') {
        FUN_0ca4ef40(3,0,0x2ccf24cc);
        uRam2011e3f8 = 1;
        FUN_0c99e878();
        FUN_0c99d0f8(uRam2011e408,10000);
        goto LAB_0c999bda;
      }
      cRam2011e444 = cRam2011e4c4;
      uRam2011e3f8 = 1;
      FUN_0c99e878();
      FUN_0c99d0f8(uRam2011e408,10000);
      iVar1 = FUN_0c9b0b48(param_1);
    }
    else {
      iVar1 = FUN_0c9b0b48();
    }
    uRam2011e3f8 = 0x1e;
    iVar2 = FUN_0c99e8f0();
    if (iVar2 == 0) {
      FUN_0c99d0f8(uRam2011e408,10000);
      if (cRam2011e4c4 == '\0') {
        cRam2011e444 = '\x01';
        goto LAB_0c999b26;
      }
      FUN_0ca4ef40(3,0,0x2ccf25e4);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccf260c,iVar2);
    }
    FUN_0ca4ef40(3,0,0x2ccf3048,0x2ce11f2c);
  }
  else {
    iVar1 = FUN_0c9b0b48();
  }
LAB_0c999b26:
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccf3064,0x2ce11f2c);
    return 3;
  }
  return 0;
}


