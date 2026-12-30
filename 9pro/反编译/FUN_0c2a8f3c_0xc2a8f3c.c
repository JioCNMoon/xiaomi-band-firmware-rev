// FUN_0c2a8f3c @ 0xc2a8f3c  (thumb)

void FUN_0c2a8f3c(void)

{
  FUN_0c1c303a();
  FUN_0c0645e0(0x2c6d0091);
  vibrate_custom_timer_cb();
  FUN_0c1c2efa();
  uRam200cf144 = 1;
  if ((iRam200cf19c == 0) || (*(int *)(iRam200cf19c + 0x50) != 0)) {
    watch_sport_swim_outdoor();
    FUN_0c2a8e38();
  }
  else {
    FUN_0c06b0e8(3,0x2c6d109a,0x2c6d0b82,0x2c6d1dfa);
  }
  return;
}


