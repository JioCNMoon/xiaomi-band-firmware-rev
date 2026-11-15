// _img_list_info_get @ 0xc1e453c  (thumb)

void _img_list_info_get(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x2c) = param_4;
  *(undefined4 *)(param_2 + 0x34) = param_4;
  *(undefined4 *)(param_2 + 0x40) = 0xffff;
  *(undefined4 *)(param_2 + 0x44) = 0xffff;
  *(byte *)(param_2 + 0x50) = *(byte *)(param_2 + 0x50) & 0xa0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  func_0x0c1bbaba(param_2,2);
  get_connect_state(param_2,0);
  vibrate_custom_timer_cb(param_2,0x2c684620);
  return;
}


