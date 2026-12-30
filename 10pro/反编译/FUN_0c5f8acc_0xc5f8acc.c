// FUN_0c5f8acc @ 0xc5f8acc  (thumb)

void FUN_0c5f8acc(void)

{
  FUN_0c130d20(6,0x2cc00aa0);
  if (cRam20125448 != '\0') {
    FUN_0c5f8268();
    if (2 < iRam201253f0) {
      FUN_0c0f9e48();
    }
    if (pcRam201253c8 != (code *)0x0) {
      (*pcRam201253c8)(uRam20125455,uRam20125454,1);
    }
    func_0x0c4c8980(0x201253f0,0,0x70);
    if (iRam20125460 != 0) {
      aod_alarm_cb();
      iRam20125460 = 0;
    }
  }
  if (-1 < iRam201253d0) {
    if (2 < iRam201253d0) {
      FUN_0c0f9e48();
    }
    iRam201253d0 = -1;
    if (iRam20125460 != 0) {
      aod_alarm_cb();
      iRam20125460 = 0;
    }
  }
  FUN_0c5f8268();
  return;
}


