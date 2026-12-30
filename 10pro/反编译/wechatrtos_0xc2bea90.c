// wechatrtos @ 0xc2bea90  (thumb)

void wechatrtos(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x290) != (code *)0x0) {
    (**(code **)(param_1 + 0x290))();
    return;
  }
  aod_alarm_cb(param_2);
  return;
}


