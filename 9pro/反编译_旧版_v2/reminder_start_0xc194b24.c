// reminder_start @ 0xc194b24  (thumb)

void reminder_start(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x544);
  func_0x0c06b0e8(6,0x2c6737ad,0x2c670e35,0x2c674d59,*(undefined4 *)(param_1 + 0x544));
  uVar1 = widget_day22_enable();
  **(undefined4 **)(param_1 + 0x108) = uVar1;
  *(char *)(*(int *)(param_1 + 0x108) + 5) = (char)uRam200be260;
  get_sun_h(*(undefined4 *)(param_1 + 0x108));
  find_phone_screen_hold(param_1,param_1 + 0x10c);
  on_create(param_1,param_1 + 0x20c);
  if (*(char *)(*(int *)(param_1 + 0x108) + 8) != '\0') {
    screen_state_cb(param_1,param_1 + 0x30c);
    func_0x0c06b0e8(6,0x2c6737c5,0x2c670e35,0x2c674d59);
  }
  lv_event_cb_btn_confirm(param_1);
  return;
}


