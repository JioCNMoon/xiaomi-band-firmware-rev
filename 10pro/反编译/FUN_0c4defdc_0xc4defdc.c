// FUN_0c4defdc @ 0xc4defdc  (thumb)

undefined4 FUN_0c4defdc(void)

{
  if (iRam20114be4 != 0) {
    FUN_0c130d20(3,0x2cbba020,0x2cb7aa24,0x2cd2a6f4);
    aod_alarm_cb(iRam20114be4);
    iRam20114be4 = 0;
  }
  iRam20114be4 = screen_init(0x4c);
  if (iRam20114be4 != 0) {
    FUN_0c130d20(6,0x2cbba074,0x2cb7aa24,0x2cd2a6f4);
    func_0x0c4c8980(iRam20114be4,0,0x4c);
    uRam200d55c6 = 0xff;
    FUN_0c4d5adc();
    return 1;
  }
  FUN_0c130d20(3,0x2cbba048,0x2cb7aa24,0x2cd2a6f4);
  return 0;
}


