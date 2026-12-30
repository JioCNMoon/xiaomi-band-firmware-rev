// FUN_0c710a7c @ 0xc710a7c  (thumb)

void FUN_0c710a7c(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  aod_alarm_cb(param_1);
  return;
}


