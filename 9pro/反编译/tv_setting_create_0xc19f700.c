// tv_setting_create @ 0xc19f700  (thumb)

void tv_setting_create(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    on_notification_oxygen_create(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (*(char *)(param_1 + 0x44) != '\0') {
      heartrate_health_reminder
                (*(undefined4 *)(param_1 + 4),0x2c646fbc,2,*(char *)(param_1 + 0x44),param_4);
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x40) = 0;
    }
  }
  return;
}


