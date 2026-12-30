// FUN_0c694f10 @ 0xc694f10  (thumb)

void FUN_0c694f10(int param_1)

{
  if (param_1 != 0) {
    bthci_register(*(undefined4 *)(param_1 + 8));
    bthci_register(*(undefined4 *)(param_1 + 0xc));
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


