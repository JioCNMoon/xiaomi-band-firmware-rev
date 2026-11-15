// on_notification_hr_destroy @ 0xc8fa160  (FUN_0c3a2658)

undefined4 on_notification_hr_destroy(int param_1)

{
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  
  puStack_18 = &uStack_2c;
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  uStack_28 = *(undefined4 *)(param_1 + 0x10);
  uStack_24 = *(undefined4 *)(param_1 + 0x14);
  uStack_20 = 0x10000;
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),&uStack_20);
  return 0;
}


