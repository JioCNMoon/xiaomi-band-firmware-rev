// binary_parse_get_slot @ 0xc9fead8  (thumb)

void binary_parse_get_slot(void)

{
  if (iRam201411ac != 0) {
    aod_alarm_cb();
    iRam201411ac = 0;
  }
  return;
}


