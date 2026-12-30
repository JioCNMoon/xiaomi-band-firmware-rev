// FUN_0c1285ac @ 0xc1285ac  (thumb)

undefined4 FUN_0c1285ac(int param_1)

{
  if (*(int *)(param_1 + 100) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 100) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined2 *)(param_1 + 0x90) = 0;
  }
  return 0;
}


