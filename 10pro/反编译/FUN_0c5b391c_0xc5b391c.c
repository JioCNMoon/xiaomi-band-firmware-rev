// FUN_0c5b391c @ 0xc5b391c  (thumb)

void FUN_0c5b391c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2cb3b368;
  }
  else {
    if (cRam20120040 == '\0') {
      FUN_0c130d20(4,0x2cbec988,0x2cbe9948,0x2cd3f8d0);
      if (iRam20120028 != 0) {
        aod_alarm_cb();
        iRam20120028 = 0;
      }
      iRam20120028 = func_0x0c4c8310(param_1);
      cRam20120040 = '\x01';
    }
    else {
      FUN_0c130d20(4,0x2cbec9b0,0x2cbe9948,0x2cd3f8d0);
    }
    if (iRam20120028 != 0) {
      uVar1 = FUN_0c1306b4();
      FUN_0c5b7764(uVar1,1);
      return;
    }
    uVar1 = 0x2cbec9dc;
    iRam20120028 = 0;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f8d0,uVar1);
  return;
}


