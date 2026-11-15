// on_notification_ota_destroy @ 0xc12d100  (thumb)

void on_notification_ota_destroy(undefined4 *param_1)

{
  if ((param_1[1] != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


