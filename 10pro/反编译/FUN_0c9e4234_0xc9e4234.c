// FUN_0c9e4234 @ 0xc9e4234  (thumb)

void FUN_0c9e4234(void)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c9e1fa0();
  uStack_30 = 0x2ccb8da0;
  uStack_2c = 0x2ccb8db4;
  uStack_28 = 0x2ccb8dc0;
  uStack_24 = 0x1000;
  uStack_20 = 0x20000;
  uStack_1c = 0x10014;
  iVar1 = FUN_0c9e1770(&uStack_30);
  iRam20140a38 = iVar1;
  if (iVar1 != 0) {
    iRam20140a3c = report_screen_on_count_power_event(0x160);
    if (iRam20140a3c == 0) {
      FUN_0c130d20(3,0x2ccb8dcc,0x2ccb8a5c,0x2cdc0ab4);
    }
    else {
      uRam20140a40 = 0x20140a40;
      uRam20140a44 = 0x20140a40;
      cRam20140a49 = '\x01';
      FUN_0c9e1f0c(iVar1,5);
      FUN_0c9e2024();
    }
    if (cRam20140a49 == '\0') {
      if (iRam20140a3c != 0) {
        aod_alarm_cb();
        iRam20140a3c = 0;
      }
      FUN_0c9e1aac(iRam20140a38);
    }
  }
  return;
}


