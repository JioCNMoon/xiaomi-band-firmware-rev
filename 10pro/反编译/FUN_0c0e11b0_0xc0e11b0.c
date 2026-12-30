// FUN_0c0e11b0 @ 0xc0e11b0  (thumb)

undefined4
FUN_0c0e11b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb23f1c,0x38,0,param_4,param_4);
  }
  else if (*(char *)(param_1 + 8) == '\0') {
    FUN_0c0e1474();
    FUN_0c0f01f4(*param_1);
    if (param_1[9] != 0) {
      aod_alarm_cb();
    }
    lv_cache_create(param_1 + 4);
    aod_alarm_cb(param_1);
    return 0;
  }
  return 0xfffffff0;
}


