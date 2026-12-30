// hr_algo_hr_enable @ 0xc78c050  (thumb)

undefined4 * hr_algo_hr_enable(undefined4 *param_1,int param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 != 0) {
    heartrate_event_track_single_measure_stop(param_2);
    return param_1;
  }
  FUN_0c130d20(3,0x2cc86b5c,0x2cc86c78,0x2cc86c74);
  return param_1;
}


