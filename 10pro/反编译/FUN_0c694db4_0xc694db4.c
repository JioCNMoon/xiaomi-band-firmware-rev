// FUN_0c694db4 @ 0xc694db4  (thumb)

void FUN_0c694db4(int param_1)

{
  if (param_1 != 0) {
    bthci_register(*(undefined4 *)(param_1 + 4));
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


