// FUN_0c4b9750 @ 0xc4b9750  (thumb)

void FUN_0c4b9750(void)

{
  if (piRam20113ac4 != (int *)0x0) {
    if (*piRam20113ac4 != 0) {
      FUN_0c4b95d8(*piRam20113ac4);
      *piRam20113ac4 = 0;
    }
    aod_alarm_cb();
    piRam20113ac4 = (int *)0x0;
  }
  return;
}


