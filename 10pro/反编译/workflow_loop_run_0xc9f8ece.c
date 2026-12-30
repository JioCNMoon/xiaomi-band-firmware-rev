// workflow_loop_run @ 0xc9f8ece  (thumb)

void workflow_loop_run(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    aod_alarm_cb();
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


