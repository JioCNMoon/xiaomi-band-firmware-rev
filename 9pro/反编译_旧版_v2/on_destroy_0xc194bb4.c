// on_destroy @ 0xc194bb4  (thumb)

void on_destroy(int param_1,int *param_2,int param_3)

{
  param_2[0x34] = (uint)*(ushort *)(param_3 + 8);
  *(undefined4 *)param_2[0x42] = **(undefined4 **)(param_1 + 0x108);
  *(undefined1 *)(param_2[0x42] + 5) = *(undefined1 *)(*(int *)(param_1 + 0x108) + 5);
  get_sun_h(param_2[0x42]);
  find_phone_screen_hold(param_2,param_2 + 0x43);
  on_create(param_2,param_2 + 0x83);
  if (*(char *)(param_2[0x42] + 8) != '\0') {
    screen_state_cb(param_2,param_2 + 0xc3);
  }
  lv_event_cb_btn_confirm(param_2);
  (**(code **)(*param_2 + 8))(param_2,param_3);
  param_2[0x155] = *(int *)(param_1 + 0x554);
  return;
}


