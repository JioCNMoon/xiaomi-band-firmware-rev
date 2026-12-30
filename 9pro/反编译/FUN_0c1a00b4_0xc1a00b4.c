// FUN_0c1a00b4 @ 0xc1a00b4  (thumb)

void FUN_0c1a00b4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x42) != '\0') {
    if (*(char *)(param_1 + 0x44) != '\0') {
      heartrate_health_reminder(*(undefined4 *)(param_1 + 4),0x2c646fbc,2);
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
    on_notification_oxygen_create(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x42) = 0;
    uVar1 = 0x2c65c016;
    if (param_2 != 0) {
      uVar1 = 0x2c6765f9;
    }
    FUN_0c06b0e8(6,0x2c6765fd,0x2c6764e7,uVar1);
  }
  return;
}


