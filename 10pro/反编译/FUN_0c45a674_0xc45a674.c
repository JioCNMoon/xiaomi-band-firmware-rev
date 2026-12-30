// FUN_0c45a674 @ 0xc45a674  (thumb)

void FUN_0c45a674(void)

{
  undefined4 in_r3;
  
  if (iRam201108ec != 0) {
    aod_alarm_cb();
    iRam201108ec = 0;
    return;
  }
  FUN_0c130d20(3,0x2cb9aca8,0x2cb9886c,0x2cd2060c,in_r3);
  return;
}


