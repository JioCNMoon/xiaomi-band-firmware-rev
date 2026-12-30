// getlocal @ 0xc7befb0  (thumb)

void getlocal(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  FUN_0c7bed78(1,0x2cc8cb98,0x2cc8f2e4,0xa9,0x2cc8f224,0x2cc8f2e4);
  piVar1 = (int *)charger_abnormal_publish(param_2);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c226168();
    }
    if (piVar1[1] != 0) {
      aod_alarm_cb();
    }
  }
  aod_alarm_cb(piVar1);
  return;
}


