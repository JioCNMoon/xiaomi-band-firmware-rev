// FUN_0c9f91a4 @ 0xc9f91a4  (thumb)

void FUN_0c9f91a4(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] != 0) {
      aod_alarm_cb();
      *param_1 = 0;
      param_1[1] = 0;
    }
    return;
  }
  return;
}


