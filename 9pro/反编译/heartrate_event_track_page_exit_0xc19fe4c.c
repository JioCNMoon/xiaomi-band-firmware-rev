// heartrate_event_track_page_exit @ 0xc19fe4c  (thumb)

void heartrate_event_track_page_exit(int param_1)

{
  if (cRam200be422 == '\0') {
    if (*(char *)(param_1 + 0x43) != '\0') {
      heartrate_health_reminder(*(undefined4 *)(param_1 + 4),0x2c646fbc,3);
      *(undefined1 *)(param_1 + 0x43) = 0;
      func_0x0c06b0e8(4,0x2c676554,0x2c6764e7);
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c676564,0x2c6764e7);
    FUN_0c19f5e8(*(undefined4 *)(param_1 + 4),0x2c6784a0,0);
  }
  return;
}


