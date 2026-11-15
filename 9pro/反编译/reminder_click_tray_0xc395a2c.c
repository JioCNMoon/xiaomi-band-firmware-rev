// reminder_click_tray @ 0xc395a2c  (thumb)

undefined4 reminder_click_tray(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  uStack_18 = 0x200;
  uStack_14 = 0;
  iStack_10 = param_1 + 0xc;
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),&uStack_18);
  return 0;
}


