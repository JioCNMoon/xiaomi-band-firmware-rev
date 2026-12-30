// FUN_0c227e8c @ 0xc227e8c  (thumb)

void FUN_0c227e8c(undefined4 *param_1)

{
  param_1 = (undefined4 *)*param_1;
  if (*(char *)(param_1 + 2) == '\0') {
    if (param_1[3] != 0) {
      aod_alarm_cb();
    }
    FUN_0c227dc0(*param_1);
  }
  return;
}


