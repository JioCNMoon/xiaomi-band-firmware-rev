// heartrate_off_body_enable @ 0xc1a02dc  (thumb)

void heartrate_off_body_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    heartrate_health_reminder
              (*(undefined4 *)(param_1 + 4),0x2c6763d0,0,*(char *)(param_1 + 0x14),param_4);
    if (*(int *)(param_1 + 0x18) != 0) {
      on_notification_oxygen_create(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    FUN_0c06b0e8(6,0x2c6766da,0x2c676671);
  }
  return;
}


