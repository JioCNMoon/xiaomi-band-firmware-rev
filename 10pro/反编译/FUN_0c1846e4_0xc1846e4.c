// FUN_0c1846e4 @ 0xc1846e4  (thumb)

void FUN_0c1846e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[2] != 0) {
      FUN_0c1996f0(param_1[2],param_1[1] << 2,param_3,param_4,param_4);
      aod_alarm_cb(param_1[2]);
    }
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  return;
}


