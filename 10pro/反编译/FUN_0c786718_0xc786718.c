// FUN_0c786718 @ 0xc786718  (thumb)

void FUN_0c786718(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 != 0) {
    piVar1 = param_1;
    do {
      if (*piVar1 != 0) {
        aod_alarm_cb();
      }
      if (piVar1[1] != 0) {
        aod_alarm_cb();
      }
      if (piVar1[3] != 0) {
        aod_alarm_cb();
      }
      if (piVar1[5] != 0) {
        aod_alarm_cb();
      }
      piVar1 = piVar1 + 6;
    } while (piVar1 != param_1 + param_2 * 6);
  }
  if (param_1 != (int *)0x0) {
    aod_alarm_cb(param_1);
  }
  return;
}


