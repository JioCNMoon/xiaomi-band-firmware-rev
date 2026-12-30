// FUN_0c6aad64 @ 0xc6aad64  (thumb)

void FUN_0c6aad64(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      bthci_register();
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    *(undefined4 *)(param_1 + 4) = 0;
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


