// factory_sync @ 0xc7107ec  (thumb)

void factory_sync(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  aod_alarm_cb(param_1);
  return;
}


