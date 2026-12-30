// FUN_0c7bf934 @ 0xc7bf934  (thumb)

void FUN_0c7bf934(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7)

{
  if (param_1 == 0) {
    FUN_0c7a20a0(param_2,param_3,param_6,param_4,param_4);
  }
  else {
    FUN_0c7a20a0(param_2,param_4,param_6,param_1,param_4);
  }
  FUN_0c7a20a0(param_2,param_5,0x2cc0b188);
  charger_chg_proc_algostop(param_2,param_3);
  charger_chg_proc_algostop(param_2,param_4);
  charger_chg_proc_algostop(param_2,param_5);
  if (param_7 != (int *)0x0) {
    if (*param_7 != 0) {
      FUN_0c7a28f4();
    }
    if (param_7[5] != 0) {
      aod_alarm_cb();
    }
    if (param_7[6] != 0) {
      aod_alarm_cb();
    }
    if (param_7[7] != 0) {
      aod_alarm_cb();
    }
    if (param_7[8] != 0) {
      aod_alarm_cb();
    }
    if (param_7[9] != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_7);
  }
  return;
}


