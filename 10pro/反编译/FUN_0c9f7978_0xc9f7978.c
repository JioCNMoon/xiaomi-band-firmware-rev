// FUN_0c9f7978 @ 0xc9f7978  (thumb)

void FUN_0c9f7978(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


