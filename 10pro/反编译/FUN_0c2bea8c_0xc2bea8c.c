// FUN_0c2bea8c @ 0xc2bea8c  (thumb)

void FUN_0c2bea8c(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(code **)(param_1 + 0x290) != (code *)0x0) {
      (**(code **)(param_1 + 0x290))();
      return;
    }
    aod_alarm_cb(param_2);
    return;
  }
  return;
}


