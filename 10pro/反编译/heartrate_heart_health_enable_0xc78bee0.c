// heartrate_heart_health_enable @ 0xc78bee0  (thumb)

void heartrate_heart_health_enable(int param_1)

{
  if (param_1 != 0) {
    fast_idle_timeout();
    return;
  }
  FUN_0c130d20(4,0x2cc86b5c,0x2cc86c54,0x2cc86c50);
  return;
}


