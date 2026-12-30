// FUN_0c710c68 @ 0xc710c68  (thumb)

void FUN_0c710c68(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0c5f9cf0();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    FUN_0c5f9cf0();
    param_1[1] = 0;
  }
  aod_alarm_cb(param_1);
  return;
}


