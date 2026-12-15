// FUN_0c999360 @ 0xc999360  (thumb)

undefined1 FUN_0c999360(undefined1 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 auStack_22 [4];
  undefined1 auStack_1e [10];
  
  if (cRam200ec1ca != '\x01') {
    return 1;
  }
  if (cRam2011e530 == '\0') {
    return 4;
  }
  if (cRam2011e478 == '\0') {
    FUN_0ca4ef40(3,0,0x2ccf2c8c,0x2ce11ff4);
LAB_0c9993e0:
    uVar1 = 9;
  }
  else {
    if (cRam2011e478 == '\x04') {
      if (param_2 == 0) goto LAB_0c99941e;
      if (param_3 == 0) {
        uStack_24 = 0x61;
      }
      else {
        uStack_24 = 0x60;
      }
      uVar3 = 0x2011e479;
    }
    else {
      if ((cRam2011e478 != '\a') || (param_2 == 0)) {
LAB_0c99941e:
        FUN_0ca4ef40(3,0,0x2ccf2cbc,0x2ce11ff4);
        goto LAB_0c9993e0;
      }
      if (param_3 == 0) {
        uStack_24 = 0x61;
      }
      else {
        uStack_24 = 0x60;
      }
      uVar3 = 0x2011e47c;
    }
    uStack_23 = param_1;
    FUN_0c9917f4(auStack_22,uVar3,4);
    FUN_0c9917f4(auStack_1e,param_2,6);
    if ((cRam200ec1ca == '\x01') && (cRam2011e530 != '\0')) {
      pbRam2011e3f0 = &bStack_25;
      uRam2011e3ec = 1;
      uRam2011e3f8 = 9;
      FUN_0c99e898(&uStack_24,0xc,0x2ee);
      iVar2 = FUN_0c99d0f8(uRam2011e408,200);
      if (iVar2 == 0) {
        if (bStack_25 == 0 && cRam2011e4c4 == '\0') {
          return 0;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf2a0c);
        uRam2011e3f8 = 0xff;
      }
    }
    uVar1 = 3;
  }
  return uVar1;
}


