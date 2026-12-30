// OUT_TOP_MID @ 0xc3f6662  (thumb)

undefined4 OUT_TOP_MID(int param_1)

{
  aod_alarm_cb(*(undefined4 *)(param_1 + 8));
  aod_alarm_cb(param_1);
  return 0;
}


