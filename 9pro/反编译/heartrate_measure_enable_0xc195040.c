// heartrate_measure_enable @ 0xc195040  (thumb)

void heartrate_measure_enable(undefined4 param_1)

{
  int unaff_r4;
  
  pillar_refresh(param_1,0x1a);
  if (*(int *)(unaff_r4 + 0x5fe) == 0) {
    pillar_refresh();
  }
  alarm_cb();
  return;
}


