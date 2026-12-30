// FUN_0c4e0bee @ 0xc4e0bee  (thumb)

undefined4 FUN_0c4e0bee(int param_1)

{
  if (*(int *)(param_1 + 0xb00) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0xb00) = 0;
  }
  return 0;
}


