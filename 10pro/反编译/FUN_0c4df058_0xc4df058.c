// FUN_0c4df058 @ 0xc4df058  (thumb)

undefined4 FUN_0c4df058(void)

{
  if (iRam20114be4 == 0) {
    FUN_0c130d20(3,0x2cbba09c,0x2cb7aa24,0x2cd2a6d4);
  }
  func_0x0c4c88c8(iRam20114be4,&UNK_0c59ed45);
  if (iRam20114be4 != 0) {
    aod_alarm_cb();
    iRam20114be4 = 0;
    FUN_0c130d20(3,0x2cbba0c8,0x2cb7aa24,0x2cd2a6d4);
  }
  uRam200d55c6 = 0xff;
  FUN_0c4d5b60();
  return 1;
}


