// FUN_0c1285e0 @ 0xc1285e0  (thumb)

undefined4 FUN_0c1285e0(int *param_1)

{
  FUN_0c1285ac();
  if ((short)param_1[0xf] != 3) {
    if (*param_1 != 0) {
      aod_alarm_cb();
    }
    if (param_1[1] == 0) goto LAB_0c1285f8;
  }
  aod_alarm_cb();
LAB_0c1285f8:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return 0;
}


