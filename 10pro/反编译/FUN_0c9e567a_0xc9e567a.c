// FUN_0c9e567a @ 0xc9e567a  (thumb)

undefined4 FUN_0c9e567a(int param_1)

{
  if ((*(char *)(param_1 + 8) == '\x03') && (*(int *)(param_1 + 0x10) != 0)) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return 0;
}


