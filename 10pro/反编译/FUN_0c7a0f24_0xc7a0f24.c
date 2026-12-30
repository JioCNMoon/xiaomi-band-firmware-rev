// FUN_0c7a0f24 @ 0xc7a0f24  (thumb)

void FUN_0c7a0f24(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c7a18f0();
    if ((code *)param_1[1] != (code *)0x0) {
      (*(code *)param_1[1])(*param_1);
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


